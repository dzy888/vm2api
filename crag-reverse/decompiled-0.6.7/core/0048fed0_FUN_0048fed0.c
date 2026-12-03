// FUN_0048fed0

void FUN_0048fed0(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar2 = 0x10000000;
  if (*(char *)(param_2 + 0x100) != '\0') {
    uVar2 = *(undefined8 *)(param_2 + 0x108);
  }
  uVar3 = 0xfa00000;
  if (*(char *)(param_2 + 0x110) != '\0') {
    uVar3 = *(undefined8 *)(param_2 + 0x118);
  }
  uVar1 = *(undefined8 *)(param_2 + 0xf8);
  *param_1 = *(undefined8 *)(param_2 + 0xf0);
  param_1[1] = uVar1;
  param_1[6] = uVar2;
  param_1[7] = uVar3;
  uVar2 = *(undefined8 *)(param_2 + 0x128);
  param_1[2] = *(undefined8 *)(param_2 + 0x120);
  param_1[3] = uVar2;
  uVar2 = *(undefined8 *)(param_2 + 0x138);
  param_1[4] = *(undefined8 *)(param_2 + 0x130);
  param_1[5] = uVar2;
  return;
}

