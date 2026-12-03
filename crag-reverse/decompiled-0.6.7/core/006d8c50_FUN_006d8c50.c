// FUN_006d8c50

void FUN_006d8c50(long param_1)

{
  long *plVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  long lVar4;
  
  puVar3 = (undefined8 *)(param_1 + 8);
  for (lVar4 = *(long *)(param_1 + 0x200) + 1; lVar4 != 1; lVar4 = lVar4 + -1) {
    plVar1 = puVar3 + -1;
    uVar2 = *puVar3;
    puVar3 = puVar3 + 2;
                    /* try { // try from 006d8c84 to 006d8c86 has its CatchHandler @ 006d8c95 */
    (**(code **)(*plVar1 + 0x18))(uVar2);
  }
  return;
}

