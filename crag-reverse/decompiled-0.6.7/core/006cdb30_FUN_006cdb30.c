// FUN_006cdb30

undefined8 FUN_006cdb30(undefined8 *param_1)

{
  long lVar1;
  ulong uVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  long unaff_RBX;
  undefined8 unaff_R14;
  
  lVar1 = *(long *)*param_1;
  if (*(long *)(lVar1 + 0x10) != 0) {
    uVar5 = FUN_0065c900(&PTR_s__rustc_48a229ceaefd4985c50990b14_00711a20);
                    /* catch() { ... } // from try @ 006cdba7 with catch @ 006cdbc7 */
    *(undefined8 *)(unaff_RBX + 8) = unaff_R14;
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar5);
  }
  *(undefined8 *)(lVar1 + 0x10) = 0xffffffffffffffff;
                    /* try { // try from 006cdb52 to 006cdb56 has its CatchHandler @ 006cdbd3 */
  lVar4 = FUN_006bb540();
  if ((lVar4 == 0) ||
     (((uVar3 = (uint)lVar4 & 3, 1 < uVar3 && (uVar3 == 2)) && ((int)((ulong)lVar4 >> 0x20) == 9))))
  {
    *(long *)(lVar1 + 0x10) = *(long *)(lVar1 + 0x10) + 1;
    uVar5 = 0;
  }
  else {
    *(long *)(lVar1 + 0x10) = *(long *)(lVar1 + 0x10) + 1;
    uVar2 = param_1[1];
    if (uVar2 != 0) {
      if ((1 < ((uint)uVar2 & 3) - 2) && ((uVar2 & 3) != 0)) {
                    /* try { // try from 006cdba7 to 006cdba9 has its CatchHandler @ 006cdbc7 */
        (**(code **)(uVar2 + 0x17))(uVar2 - 1);
      }
    }
    param_1[1] = lVar4;
    uVar5 = 1;
  }
  return uVar5;
}

