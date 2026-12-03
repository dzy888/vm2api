// FUN_006a6b70

void FUN_006a6b70(undefined8 *param_1,undefined8 param_2,long param_3,long *param_4,long param_5)

{
  ulong uVar1;
  long lVar2;
  long local_48;
  undefined8 local_40;
  long local_38;
  
  if (*(long *)(param_3 + 0x188) != 0) {
    FUN_006517f0(&local_48,*(long *)(param_3 + 0x188),*(undefined8 *)(param_3 + 400));
    if (local_48 == -1) {
      if (local_38 != 0) {
        lVar2 = (*(code *)PTR_malloc_00713ae0)(local_38);
        if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,local_38);
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar2,local_40,local_38);
      }
    }
    else if (local_48 == -2) {
      param_1[1] = local_40;
      param_1[2] = local_38;
      *param_1 = 0xffffffffffffffff;
      return;
    }
  }
  uVar1 = param_4[6];
  if (uVar1 != 0) {
    if (*(ushort *)(param_5 + 0x102) < 5) {
      if (uVar1 - 1 < *(ulong *)(param_5 + 0x80)) {
                    /* WARNING: Could not recover jumptable at 0x006a6c86. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)(&DAT_0015fa0c +
                  *(int *)(&DAT_0015fa0c +
                          *(long *)(*(long *)(param_5 + 0x78) + (uVar1 - 1) * 0x18) * 4)))();
        return;
      }
    }
    else if (uVar1 < *(ulong *)(param_5 + 0x80)) {
                    /* WARNING: Could not recover jumptable at 0x006a6cb2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(&DAT_0015f954 +
                *(int *)(&DAT_0015f954 + *(long *)(*(long *)(param_5 + 0x78) + uVar1 * 0x18) * 4)))
                ();
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x006a6ce9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_0015fac4 + *(int *)(&DAT_0015fac4 + *param_4 * 4)))
            (param_4,&DAT_0015fac4 + *(int *)(&DAT_0015fac4 + *param_4 * 4));
  return;
}

