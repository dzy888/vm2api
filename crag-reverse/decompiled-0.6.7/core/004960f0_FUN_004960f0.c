// FUN_004960f0

bool FUN_004960f0(byte *param_1,long param_2)

{
  if ((((param_2 == 7) && ((byte)(((byte)(*param_1 + 0xbf) < 0x1a) << 5 | *param_1) == 99)) &&
      ((byte)(((byte)(param_1[1] + 0xbf) < 0x1a) << 5 | param_1[1]) == 0x6f)) &&
     ((((byte)(((byte)(param_1[2] + 0xbf) < 0x1a) << 5 | param_1[2]) == 0x6e &&
       ((byte)(((byte)(param_1[3] + 0xbf) < 0x1a) << 5 | param_1[3]) == 0x6e)) &&
      (((byte)(((byte)(param_1[4] + 0xbf) < 0x1a) << 5 | param_1[4]) == 0x65 &&
       ((byte)(((byte)(param_1[5] + 0xbf) < 0x1a) << 5 | param_1[5]) == 99)))))) {
    return (byte)(((byte)(param_1[6] + 0xbf) < 0x1a) << 5 | param_1[6]) == 0x74;
  }
  return false;
}

