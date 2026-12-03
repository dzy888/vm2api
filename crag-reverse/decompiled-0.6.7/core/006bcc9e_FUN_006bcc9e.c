// FUN_006bcc9e

void FUN_006bcc9e(void)

{
  byte bVar1;
  char cVar2;
  undefined8 uVar3;
  undefined1 local_19;
  
  cVar2 = DAT_00715f19;
  LOCK();
  DAT_00715f19 = 1;
  UNLOCK();
  if (cVar2 != '\0') {
    uVar3 = FUN_006948c0(&local_19,&DAT_0016641d);
    FUN_00694980(uVar3);
    return;
  }
  uVar3 = FUN_006948c0(&local_19,&DAT_0016133f);
  FUN_00694980(uVar3);
  bVar1 = FUN_00694ed0();
                    /* try { // try from 006bcd26 to 006bcda8 has its CatchHandler @ 006bcdc1 */
  cVar2 = FUN_00694a40();
  if (cVar2 == '\0') {
    uVar3 = FUN_006948c0(&local_19,&DAT_00164205);
  }
  else if (cVar2 == '\x01') {
    uVar3 = FUN_006948c0(&local_19,&DAT_00164205);
  }
  else {
    if (cVar2 != '\x02') goto LAB_006bcda9;
    uVar3 = FUN_006948c0(&local_19,
                         "note: run with `RUST_BACKTRACE=1` environment variable to display a backtrace\n"
                         ,0x9d);
  }
  FUN_00694980(uVar3);
LAB_006bcda9:
  FUN_00695200(&DAT_00715f40,bVar1 & 1);
  return;
}

