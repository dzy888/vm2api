// FUN_00215160

bool FUN_00215160(byte *param_1,long param_2)

{
  if (param_1 != (byte *)0x0) {
    if (param_2 == 4) {
      if ((((byte)(((byte)(*param_1 + 0xbf) < 0x1a) << 5 | *param_1) == 0x74) &&
          ((byte)(((byte)(param_1[1] + 0xbf) < 0x1a) << 5 | param_1[1]) == 0x72)) &&
         ((byte)(((byte)(param_1[2] + 0xbf) < 0x1a) << 5 | param_1[2]) == 0x75)) {
        return (byte)(((byte)(param_1[3] + 0xbf) < 0x1a) << 5 | param_1[3]) == 0x65;
      }
    }
    else if (param_2 == 1) {
      return *param_1 == 0x31;
    }
  }
  return false;
}

