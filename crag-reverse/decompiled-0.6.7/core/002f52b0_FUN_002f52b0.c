// FUN_002f52b0

undefined8 FUN_002f52b0(long *param_1)

{
  long *plVar1;
  undefined8 uVar2;
  
  plVar1 = (long *)*param_1;
  if (plVar1 != (long *)param_1[1]) {
                    /* WARNING: Could not recover jumptable at 0x002f5307. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*(code *)(&DAT_00157a94 + *(int *)(&DAT_00157a94 + *plVar1 * 4)))
                      (param_1,0xcccccccccccccccd,(ulong)(param_1[1] - (long)plVar1) / 0x50,0,
                       plVar1 + 9,&DAT_00157a94 + *(int *)(&DAT_00157a94 + *plVar1 * 4));
    return uVar2;
  }
  plVar1 = (long *)param_1[2];
  if (plVar1 == (long *)param_1[3]) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x002f53b7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*(code *)(&DAT_00157aa8 + *(int *)(&DAT_00157aa8 + *plVar1 * 4)))
                    (param_1,&DAT_00157aa8 + *(int *)(&DAT_00157aa8 + *plVar1 * 4),
                     (ulong)(param_1[3] - (long)plVar1) / 0x50);
  return uVar2;
}

