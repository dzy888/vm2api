// FUN_0027fc70

void FUN_0027fc70(long *param_1)

{
  long lVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  long lVar4;
  
  if (*param_1 != 0) {
    (*(code *)PTR_free_00713af8)(param_1[1]);
  }
  if (param_1[3] != 0) {
    (*(code *)PTR_free_00713af8)(param_1[4]);
  }
  if (param_1[6] != 0) {
    (*(code *)PTR_free_00713af8)(param_1[7]);
  }
  if (param_1[9] != 0) {
    (*(code *)PTR_free_00713af8)(param_1[10]);
  }
  if (0 < param_1[0x15]) {
    (*(code *)PTR_free_00713af8)(param_1[0x16]);
  }
  if (param_1[0xc] != 0) {
    (*(code *)PTR_free_00713af8)(param_1[0xd]);
  }
  if (param_1[0xf] != 0) {
    (*(code *)PTR_free_00713af8)(param_1[0x10]);
  }
  if (0 < param_1[0x18]) {
    (*(code *)PTR_free_00713af8)(param_1[0x19]);
  }
  if (0 < param_1[0x1b]) {
    (*(code *)PTR_free_00713af8)(param_1[0x1c]);
  }
  if (0 < param_1[0x1e]) {
    (*(code *)PTR_free_00713af8)(param_1[0x1f]);
  }
  if (0 < param_1[0x21]) {
    (*(code *)PTR_free_00713af8)(param_1[0x22]);
  }
  puVar2 = PTR_free_00713af8;
  lVar1 = param_1[0x13];
  lVar4 = param_1[0x14];
  if (lVar4 != 0) {
    puVar3 = (undefined8 *)(lVar1 + 8);
    do {
      if (puVar3[-1] != 0) {
        (*(code *)puVar2)(*puVar3);
      }
      puVar3 = puVar3 + 3;
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
  }
  if (param_1[0x12] != 0) {
    (*(code *)PTR_free_00713af8)(lVar1);
  }
  if (0 < param_1[0x24]) {
    (*(code *)PTR_free_00713af8)(param_1[0x25]);
  }
  if (0 < param_1[0x27]) {
    (*(code *)PTR_free_00713af8)(param_1[0x28]);
  }
  if (0 < param_1[0x2a]) {
    (*(code *)PTR_free_00713af8)(param_1[0x2b]);
  }
  if (0 < param_1[0x2d]) {
    (*(code *)PTR_free_00713af8)(param_1[0x2e]);
  }
  if (0 < param_1[0x30]) {
    (*(code *)PTR_free_00713af8)(param_1[0x31]);
  }
  if (0 < param_1[0x33]) {
    (*(code *)PTR_free_00713af8)(param_1[0x34]);
  }
  if (0 < param_1[0x36]) {
    (*(code *)PTR_free_00713af8)(param_1[0x37]);
  }
  if (0 < param_1[0x39]) {
    (*(code *)PTR_free_00713af8)(param_1[0x3a]);
  }
  if (0 < param_1[0x3c]) {
    (*(code *)PTR_free_00713af8)(param_1[0x3d]);
  }
  if (param_1[0x3f] < 1) {
    return;
  }
  (*(code *)PTR_free_00713af8)(param_1[0x40]);
  return;
}

