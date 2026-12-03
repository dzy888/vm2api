// FUN_00280170

void FUN_00280170(long *param_1)

{
  long lVar1;
  undefined1 *puVar2;
  ulong uVar3;
  undefined1 *puVar4;
  ulong uVar5;
  
  lVar1 = param_1[9];
  puVar2 = (undefined1 *)param_1[10];
  uVar3 = param_1[0xb];
  (*(code *)PTR_memset_00713b30)(puVar2 + uVar3,0,lVar1 - uVar3);
  if (uVar3 != 0) {
    uVar5 = uVar3 & 7;
    puVar4 = puVar2;
    if (uVar5 != 0) {
      do {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
    if (7 < uVar3) {
      do {
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4[2] = 0;
        puVar4[3] = 0;
        puVar4[4] = 0;
        puVar4[5] = 0;
        puVar4[6] = 0;
        puVar4[7] = 0;
        puVar4 = puVar4 + 8;
      } while (puVar4 != puVar2 + uVar3);
    }
  }
  param_1[0xb] = 0;
  if (*param_1 != 0) {
    (*(code *)PTR_free_00713af8)(param_1[1]);
  }
  if (param_1[3] != 0) {
    (*(code *)PTR_free_00713af8)(param_1[4]);
  }
  if (param_1[6] != 0) {
    (*(code *)PTR_free_00713af8)(param_1[7]);
  }
  if (lVar1 != 0) {
    (*(code *)PTR_free_00713af8)(puVar2);
  }
  if (param_1[0xc] == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(param_1[0xd]);
  return;
}

