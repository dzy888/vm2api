// FUN_00688320

void FUN_00688320(char *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  undefined4 uStack_1f;
  undefined4 uStack_1b;
  undefined4 uStack_17;
  undefined4 uStack_13;
  
  lVar1 = *param_2;
  if (lVar1 != -2) {
    lVar2 = param_2[5];
    lVar5 = param_2[3];
    lVar6 = param_2[4];
    uStack_1b._3_1_ = (undefined1)lVar5;
    uStack_17 = (undefined4)((ulong)lVar5 >> 8);
    uStack_13._0_3_ = (undefined3)((ulong)lVar5 >> 0x28);
    uStack_13._3_1_ = (undefined1)lVar6;
    *param_1 = '\x05';
    *(undefined4 *)(param_1 + 1) = uStack_1f;
    *(undefined4 *)(param_1 + 5) = uStack_1b;
    *(undefined4 *)(param_1 + 9) = uStack_17;
    *(undefined4 *)(param_1 + 0xd) = uStack_13;
    *(long *)(param_1 + 0x10) = lVar6;
    *(long *)(param_1 + 0x18) = lVar2;
    if (lVar1 < 1) {
      return;
    }
    (*(code *)PTR_free_00713af8)(param_2[1]);
    return;
  }
  lVar1 = param_2[1];
  if ((char)lVar1 == -1) {
                    /* WARNING: Subroutine does not return */
    FUN_0065c9a0(&DAT_0018c43d,0x19,&PTR_s__work_vendor_serde_json_1_0_154__00710398);
  }
  uVar3 = *(undefined8 *)((long)param_2 + 9);
  uVar4 = *(undefined8 *)((long)param_2 + 0x11);
  lVar2 = param_2[4];
  *(long *)(param_1 + 0x10) = param_2[3];
  *(long *)(param_1 + 0x18) = lVar2;
  *(undefined8 *)(param_1 + 1) = uVar3;
  *(undefined8 *)(param_1 + 9) = uVar4;
  *param_1 = (char)lVar1;
  return;
}

