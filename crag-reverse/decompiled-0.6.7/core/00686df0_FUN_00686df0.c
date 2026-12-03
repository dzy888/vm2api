// FUN_00686df0

void FUN_00686df0(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  long local_40 [2];
  long local_30;
  
  puVar2 = PTR_free_00713af8;
  uVar1 = *param_1;
  while( true ) {
    FUN_00686a90(local_40,uVar1);
    lVar4 = local_30;
    lVar3 = local_40[0];
    if (local_40[0] == 0) break;
    if (*(long *)(local_40[0] + 0x168 + local_30 * 0x18) != 0) {
      (*(code *)puVar2)(*(undefined8 *)(local_40[0] + local_30 * 0x18 + 0x170));
    }
    FUN_006868f0(lVar3 + lVar4 * 0x20);
  }
  return;
}

