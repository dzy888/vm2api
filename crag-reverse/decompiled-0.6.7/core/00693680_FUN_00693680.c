// FUN_00693680

void FUN_00693680(long param_1)

{
  long lVar1;
  long lVar2;
  undefined *puVar3;
  long lVar4;
  long lVar5;
  
  lVar1 = *(long *)(param_1 + 0x10);
  lVar2 = *(long *)(lVar1 + 0x18);
  lVar5 = lVar2 + 8;
  for (lVar4 = *(long *)(lVar1 + 0x20) + 1; lVar4 != 1; lVar4 = lVar4 + -1) {
                    /* try { // try from 006936c0 to 006936c4 has its CatchHandler @ 006936fe */
    FUN_00693270(lVar5);
    lVar5 = lVar5 + 0xc0;
  }
  if (*(long *)(lVar1 + 0x10) != 0) {
    (*(code *)PTR_free_00713af8)(lVar2);
  }
  puVar3 = PTR_free_00713af8;
  (*(code *)PTR_free_00713af8)(lVar1);
  (*(code *)puVar3)(*(undefined8 *)(param_1 + 0x38));
  return;
}

