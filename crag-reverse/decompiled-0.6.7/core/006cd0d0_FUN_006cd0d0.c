// FUN_006cd0d0

void FUN_006cd0d0(undefined8 param_1)

{
  long lVar1;
  undefined *puVar2;
  long lVar3;
  long local_48 [2];
  long local_38;
  
  puVar2 = PTR_free_00713af8;
  while( true ) {
    FUN_006c8d20(local_48,param_1);
    lVar3 = local_38;
    lVar1 = local_48[0];
    if (local_48[0] == 0) break;
    if (*(long *)(local_48[0] + 8 + local_38 * 0x18) != 0) {
      (*(code *)puVar2)(*(undefined8 *)(local_48[0] + local_38 * 0x18 + 0x10));
    }
    lVar1 = lVar1 + lVar3 * 0x18;
    if (*(long *)(lVar1 + 0x110) != 0) {
      (*(code *)puVar2)(*(undefined8 *)(lVar1 + 0x118));
    }
  }
  return;
}

