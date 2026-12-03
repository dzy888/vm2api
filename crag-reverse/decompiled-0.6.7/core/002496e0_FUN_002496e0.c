// FUN_002496e0

void FUN_002496e0(long *param_1)

{
  char *pcVar1;
  long lVar2;
  char *pcVar3;
  long lVar4;
  bool bVar5;
  
  pcVar1 = (char *)param_1[1];
  lVar2 = param_1[2];
  if (lVar2 != 0) {
    pcVar3 = pcVar1;
    lVar4 = 1;
    do {
      if (*pcVar3 != -1) {
                    /* try { // try from 0024972b to 00249732 has its CatchHandler @ 0024976a */
        FUN_00283980(pcVar3);
                    /* try { // try from 00249737 to 0024973b has its CatchHandler @ 00249780 */
        FUN_00283980(pcVar3 + 0x20);
      }
      pcVar3 = pcVar3 + 0x40;
      bVar5 = lVar4 != lVar2;
      lVar4 = lVar4 + 1;
    } while (bVar5);
  }
  if (*param_1 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(pcVar1);
  return;
}

