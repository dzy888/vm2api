// FUN_002526e0

void FUN_002526e0(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  
  lVar1 = param_1[1];
  lVar2 = param_1[3];
  lVar4 = lVar1;
  for (uVar3 = 0; (ulong)(lVar2 - lVar1) >> 6 != uVar3; uVar3 = uVar3 + 1) {
                    /* try { // try from 00252718 to 0025271f has its CatchHandler @ 00252762 */
    FUN_00283980(lVar4);
                    /* try { // try from 00252728 to 0025272f has its CatchHandler @ 00252778 */
    FUN_00283980(lVar4 + 0x20);
    lVar4 = lVar4 + 0x40;
  }
  if (param_1[2] == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(*param_1);
  return;
}

