// FUN_0025c660

void FUN_0025c660(ulong *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  if (*param_1 < 3) {
    lVar2 = 0x18;
    lVar3 = 0x10;
    lVar1 = 0x20;
    lVar4 = 8;
  }
  else {
    if ((int)*param_1 == 3) {
      return;
    }
    lVar2 = 0x28;
    lVar3 = 0x20;
    lVar1 = 0x30;
    lVar4 = 0x18;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(*(long *)((long)param_1 + lVar4) + 0x20);
                    /* WARNING: Could not recover jumptable at 0x0025c6b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(undefined8 *)((long)param_1 + lVar1),*(undefined8 *)((long)param_1 + lVar3),
             *(undefined8 *)((long)param_1 + lVar2),lVar2,UNRECOVERED_JUMPTABLE);
  return;
}

