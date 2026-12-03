// FUN_0062ceb0

void FUN_0062ceb0(undefined8 *param_1,long *param_2)

{
  char cVar1;
  long lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  
  cVar1 = *(char *)((long)param_2 + 0x109);
  param_1[6] = param_2[5];
  lVar2 = param_2[4];
  param_1[4] = param_2[3];
  param_1[5] = lVar2;
  lVar5 = param_2[0x21];
  lVar2 = param_2[0x20];
  lVar6 = param_2[0x10];
  param_1[7] = param_2[0xf];
  param_1[8] = lVar6;
  param_1[9] = param_2[0x11];
  param_1[0xe] = "device";
  param_1[0xf] = 6;
  *(undefined4 *)(param_1 + 0xd) = 0;
  *(char *)((long)param_1 + 0x81) = (char)lVar5;
  *param_1 = 1;
  uVar3 = *(undefined4 *)((long)param_2 + 0xf4);
  lVar6 = param_2[0x1f];
  uVar4 = *(undefined4 *)((long)param_2 + 0xfc);
  *(int *)(param_1 + 1) = (int)param_2[0x1e];
  *(undefined4 *)((long)param_1 + 0xc) = uVar3;
  *(int *)(param_1 + 2) = (int)lVar6;
  *(undefined4 *)((long)param_1 + 0x14) = uVar4;
  param_1[3] = lVar2;
  param_1[10] = 0xffffffffffffffff;
  *(bool *)(param_1 + 0x10) = cVar1 == '\x02';
  if (*param_2 != 0) {
    (*(code *)PTR_free_00713af8)(param_2[1]);
  }
  if (param_2[6] != 0) {
    (*(code *)PTR_free_00713af8)(param_2[7]);
  }
  if (param_2[9] != 0) {
    (*(code *)PTR_free_00713af8)(param_2[10]);
  }
  if (param_2[0xc] != 0) {
    (*(code *)PTR_free_00713af8)(param_2[0xd]);
  }
  if (param_2[0x12] != 0) {
    (*(code *)PTR_free_00713af8)(param_2[0x13]);
  }
  if (param_2[0x15] != 0) {
    (*(code *)PTR_free_00713af8)(param_2[0x16]);
  }
  if (param_2[0x18] != 0) {
    (*(code *)PTR_free_00713af8)(param_2[0x19]);
  }
  if (param_2[0x1b] == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(param_2[0x1c]);
  return;
}

