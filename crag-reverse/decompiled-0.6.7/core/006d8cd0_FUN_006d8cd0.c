// FUN_006d8cd0

void FUN_006d8cd0(long param_1,long param_2)

{
  long *plVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *puVar4;
  
  puVar4 = (undefined8 *)(param_1 + 8);
  for (lVar3 = (param_2 - param_1 >> 4) + 1; lVar3 != 1; lVar3 = lVar3 + -1) {
    plVar1 = puVar4 + -1;
    uVar2 = *puVar4;
    puVar4 = puVar4 + 2;
                    /* try { // try from 006d8d04 to 006d8d06 has its CatchHandler @ 006d8d15 */
    (**(code **)(*plVar1 + 0x18))(uVar2);
  }
  return;
}

