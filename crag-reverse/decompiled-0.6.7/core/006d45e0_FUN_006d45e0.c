// FUN_006d45e0

void FUN_006d45e0(long param_1)

{
  undefined8 uVar1;
  long unaff_RBX;
  
  if (*(long *)(param_1 + 0x10) != 0) {
    uVar1 = FUN_0065c900(&PTR_s__rustc_48a229ceaefd4985c50990b14_00711978);
                    /* catch() { ... } // from try @ 006d45fc with catch @ 006d4618 */
    *(long *)(unaff_RBX + 0x10) = *(long *)(unaff_RBX + 0x10) + 1;
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar1);
  }
  *(undefined8 *)(param_1 + 0x10) = 0xffffffffffffffff;
                    /* try { // try from 006d45fc to 006d4600 has its CatchHandler @ 006d4618 */
  FUN_006c33d0(param_1 + 0x18);
  *(long *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + 1;
  return;
}

