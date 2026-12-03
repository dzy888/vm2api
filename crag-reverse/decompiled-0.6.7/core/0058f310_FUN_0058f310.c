// FUN_0058f310

void FUN_0058f310(undefined8 param_1,undefined8 param_2,long param_3,long param_4)

{
  byte bVar1;
  undefined8 uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  long local_60;
  undefined8 local_58;
  undefined8 local_50;
  long local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (param_4 != 0) {
    FUN_006c1ed0(&local_60,param_1,param_2,"cuts",4);
    lVar5 = param_4 * 0x68 + param_3;
    do {
      uVar4 = *(ulong *)(param_3 + 0x28);
      if ((uVar4 != 0) && (uVar4 < 0x81)) {
        bVar1 = **(byte **)(param_3 + 0x20);
        if (((byte)(bVar1 - 0x30) < 10) || ((byte)((bVar1 & 0xdf) + 0xbf) < 0x1a)) {
          uVar3 = 0;
          do {
            bVar1 = (*(byte **)(param_3 + 0x20))[uVar3];
            if (((9 < (byte)(bVar1 - 0x30)) && (0x19 < (byte)((bVar1 & 0xdf) + 0xbf))) &&
               ((0x32 < bVar1 - 0x2d ||
                ((0x4000000000003U >> ((ulong)(bVar1 - 0x2d) & 0x3f) & 1) == 0))))
            goto LAB_0058f370;
            uVar3 = uVar3 + 1;
          } while (uVar4 != uVar3);
                    /* try { // try from 0058f3e5 to 0058f3f5 has its CatchHandler @ 0058f486 */
          FUN_006c1ed0(&local_48,local_58,local_50);
          uVar2 = local_40;
                    /* try { // try from 0058f400 to 0058f407 has its CatchHandler @ 0058f470 */
          uVar4 = FUN_006ce970(local_40,local_38);
          if (local_48 != 0) {
            (*(code *)PTR_free_00713af8)(uVar2);
          }
          if (((uVar4 != 0) && (1 < ((uint)uVar4 & 3) - 2)) && ((uVar4 & 3) != 0)) {
                    /* try { // try from 0058f446 to 0058f449 has its CatchHandler @ 0058f486 */
            (**(code **)(uVar4 + 0x17))(uVar4 - 1);
          }
        }
      }
LAB_0058f370:
      param_3 = param_3 + 0x68;
    } while (param_3 != lVar5);
    if (local_60 != 0) {
      (*(code *)PTR_free_00713af8)(local_58);
    }
  }
  return;
}

