// FUN_006935d0

void FUN_006935d0(long param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  lVar1 = *(long *)(param_1 + 0x10);
  lVar2 = *(long *)(lVar1 + 0x18);
  lVar3 = lVar2 + 8;
  for (lVar4 = *(long *)(lVar1 + 0x20) + 1; lVar4 != 1; lVar4 = lVar4 + -1) {
                    /* try { // try from 00693600 to 00693604 has its CatchHandler @ 00693631 */
    FUN_00693270(lVar3);
    lVar3 = lVar3 + 0xc0;
  }
  if (*(long *)(lVar1 + 0x10) != 0) {
    (*(code *)PTR_free_00713af8)(lVar2);
  }
  (*(code *)PTR_free_00713af8)(lVar1);
  return;
}

