// FUN_0024b190

void FUN_0024b190(long *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  lVar1 = param_1[1];
  lVar2 = param_1[2];
  lVar3 = lVar1;
  for (lVar4 = 0; lVar2 != lVar4; lVar4 = lVar4 + 1) {
                    /* try { // try from 0024b1b8 to 0024b1bf has its CatchHandler @ 0024b201 */
    FUN_00283980(lVar3);
                    /* try { // try from 0024b1c8 to 0024b1cf has its CatchHandler @ 0024b217 */
    FUN_00283980(lVar3 + 0x20);
    lVar3 = lVar3 + 0x40;
  }
  if (*param_1 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(lVar1);
  return;
}

