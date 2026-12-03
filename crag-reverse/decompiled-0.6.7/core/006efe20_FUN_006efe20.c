// FUN_006efe20

void FUN_006efe20(long param_1)

{
  long *plVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 *puVar5;
  
  lVar2 = *(long *)(param_1 + 0x10);
  puVar5 = (undefined8 *)(lVar2 + 8);
  for (lVar4 = *(long *)(param_1 + 0x18) + 1; lVar4 != 1; lVar4 = lVar4 + -1) {
    plVar1 = puVar5 + -1;
    uVar3 = *puVar5;
    puVar5 = puVar5 + 2;
                    /* try { // try from 006efe55 to 006efe57 has its CatchHandler @ 006efe87 */
    (**(code **)(*plVar1 + 0x18))(uVar3);
  }
  if (*(long *)(param_1 + 8) == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(lVar2);
  return;
}

