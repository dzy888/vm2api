// FUN_0025d530

void FUN_0025d530(long param_1,long param_2)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  
  puVar5 = (undefined8 *)(param_1 + 0x18);
  for (param_2 = param_2 + 1; param_2 != 1; param_2 = param_2 + -1) {
    uVar4 = *puVar5;
    plVar1 = puVar5 + -3;
    puVar2 = puVar5 + -2;
    puVar3 = puVar5 + -1;
    puVar5 = puVar5 + 4;
                    /* try { // try from 0025d56c to 0025d56e has its CatchHandler @ 0025d57d */
    (**(code **)(*plVar1 + 0x20))(uVar4,*puVar2,*puVar3);
  }
  return;
}

