import os
import pty
import select
import sys
import time

hostfile = os.path.join(os.path.dirname(os.path.abspath(__file__)), 'known_hosts')
args = sys.argv[1:]
if args[0] == '--scp':
    command = ['scp', '-o', 'StrictHostKeyChecking=yes', '-o', 'UserKnownHostsFile=' + hostfile] + args[1:]
else:
    command = ['ssh', '-o', 'StrictHostKeyChecking=yes', '-o', 'UserKnownHostsFile=' + hostfile, '-o', 'ConnectTimeout=10', 'root@23.80.83.27', args[0]]
pid, fd = pty.fork()
if pid == 0:
    os.execvp(command[0], command)
buffer = b''
sent = False
deadline = time.monotonic() + int(os.environ.get('SSH_TEST_TIMEOUT', '120'))
while time.monotonic() < deadline:
    if not select.select([fd], [], [], 1)[0]:
        continue
    try:
        data = os.read(fd, 65536)
    except OSError:
        break
    if not data:
        break
    if not sent:
        buffer += data
        if b'password:' in buffer.lower():
            os.write(fd, (os.environ['SSH_TEST_PASSWORD'] + '\n').encode())
            sent = True
            buffer = b''
    else:
        sys.stdout.write(data.decode(errors='replace'))
        sys.stdout.flush()
else:
    os.kill(pid, 15)
    print('SSH operation timed out')
    sys.exit(4)
if buffer:
    sys.stdout.write(buffer.decode(errors='replace'))
    sys.stdout.flush()
_, status = os.waitpid(pid, 0)
sys.exit(os.waitstatus_to_exitcode(status))
