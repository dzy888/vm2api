// FUN_006ce0d0

long FUN_006ce0d0(long param_1,long param_2,ulong param_3)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  bool bVar4;
  undefined1 auVar5 [16];
  
  if (*(long *)(param_1 + 0x10) != 0) {
    FUN_0065c900(&PTR_s__rustc_48a229ceaefd4985c50990b14_007119a8);
LAB_006ce243:
                    /* try { // try from 006ce243 to 006ce28d has its CatchHandler @ 006ce290 */
                    /* WARNING: Subroutine does not return */
    FUN_00658950(&DAT_0018cda4,0x13,&PTR_s__rustc_48a229ceaefd4985c50990b14_007117a8);
  }
  *(undefined8 *)(param_1 + 0x10) = 0xffffffffffffffff;
                    /* try { // try from 006ce0fa to 006ce103 has its CatchHandler @ 006ce290 */
  auVar5 = FUN_0065cbd0(10);
  if (auVar5._0_8_ == 1) {
    uVar3 = auVar5._8_8_ + 1;
    bVar4 = param_3 < uVar3;
    param_3 = param_3 - uVar3;
    if (bVar4) goto LAB_006ce243;
    lVar1 = *(long *)(param_1 + 0x28);
    if (lVar1 == 0) {
                    /* try { // try from 006ce1c9 to 006ce1d3 has its CatchHandler @ 006ce290 */
      lVar1 = FUN_006c4150(param_2,uVar3);
      if ((lVar1 != 0) &&
         (((uVar2 = (uint)lVar1 & 3, uVar2 < 2 || (uVar2 != 2)) ||
          ((int)((ulong)lVar1 >> 0x20) != 9)))) goto LAB_006ce224;
    }
    else {
      if (uVar3 < (ulong)(*(long *)(param_1 + 0x18) - lVar1)) {
        (*(code *)PTR_memcpy_00713ae8)(*(long *)(param_1 + 0x20) + lVar1,param_2,uVar3);
        *(ulong *)(param_1 + 0x28) = lVar1 + uVar3;
      }
      else {
        lVar1 = FUN_006c40b0(param_1 + 0x18,param_2,uVar3);
        if (lVar1 != 0) goto LAB_006ce224;
      }
                    /* try { // try from 006ce15b to 006ce18a has its CatchHandler @ 006ce290 */
      lVar1 = FUN_006c33d0(param_1 + 0x18);
      if (lVar1 != 0) goto LAB_006ce224;
    }
    param_2 = param_2 + uVar3;
    lVar1 = *(long *)(param_1 + 0x28);
    if ((ulong)(*(long *)(param_1 + 0x18) - lVar1) <= param_3) {
LAB_006ce280:
      lVar1 = FUN_006c40b0(param_1 + 0x18,param_2,param_3);
      goto LAB_006ce224;
    }
    (*(code *)PTR_memcpy_00713ae8)(*(long *)(param_1 + 0x20) + lVar1,param_2,param_3);
    *(ulong *)(param_1 + 0x28) = lVar1 + param_3;
  }
  else {
    lVar1 = *(long *)(param_1 + 0x28);
    if (lVar1 == 0) {
      lVar1 = 0;
    }
    else if (*(char *)(*(long *)(param_1 + 0x20) + -1 + lVar1) == '\n') {
      lVar1 = FUN_006c33d0((long *)(param_1 + 0x18));
      if (lVar1 != 0) goto LAB_006ce224;
      lVar1 = *(long *)(param_1 + 0x28);
    }
    if ((ulong)(*(long *)(param_1 + 0x18) - lVar1) <= param_3) goto LAB_006ce280;
    (*(code *)PTR_memcpy_00713ae8)(*(long *)(param_1 + 0x20) + lVar1,param_2,param_3);
    *(ulong *)(param_1 + 0x28) = lVar1 + param_3;
  }
  lVar1 = 0;
LAB_006ce224:
  *(long *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + 1;
  return lVar1;
}

