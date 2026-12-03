// FUN_00280fe0

void FUN_00280fe0(undefined8 param_1)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  long local_40 [2];
  long local_30;
  
  puVar1 = PTR_free_00713af8;
  while( true ) {
    FUN_00686a90(local_40,param_1);
    lVar3 = local_30;
    lVar2 = local_40[0];
    if (local_40[0] == 0) break;
    if (*(long *)(local_40[0] + 0x168 + local_30 * 0x18) != 0) {
      (*(code *)puVar1)(*(undefined8 *)(local_40[0] + local_30 * 0x18 + 0x170));
    }
                    /* try { // try from 00281000 to 0028100e has its CatchHandler @ 00281064 */
    FUN_00281130(lVar2 + lVar3 * 0x20);
  }
  return;
}

