// FUN_002849a0

void FUN_002849a0(long *param_1,long param_2)

{
  long *plVar1;
  undefined *puVar2;
  
  puVar2 = PTR_free_00713af8;
  for (param_2 = param_2 + 1; param_2 != 1; param_2 = param_2 + -1) {
    if (*param_1 != 0) {
      (*(code *)puVar2)(param_1[1]);
    }
    if (param_1[3] != 0) {
      (*(code *)puVar2)(param_1[4]);
    }
    if (param_1[6] != 0) {
      (*(code *)puVar2)(param_1[7]);
    }
    plVar1 = param_1 + 9;
    param_1 = param_1 + 0xd;
                    /* try { // try from 002849cb to 002849cf has its CatchHandler @ 00284a0d */
    FUN_00281130(plVar1);
  }
  return;
}

