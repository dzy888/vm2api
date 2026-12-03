// FUN_003285d0

void FUN_003285d0(long *param_1,undefined1 *param_2)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined1 local_51;
  long local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  switch(*param_2) {
  case 0xc:
    param_1[2] = *(long *)(param_2 + 0x18);
    lVar2 = *(long *)(param_2 + 0x10);
    *param_1 = *(long *)(param_2 + 8);
    param_1[1] = lVar2;
    return;
  case 0xd:
    lVar2 = *(long *)(param_2 + 0x10);
    if (-1 < lVar2) {
      if (lVar2 == 0) {
LAB_003286d6:
        lVar1 = 1;
      }
      else {
        lVar4 = *(long *)(param_2 + 8);
LAB_003286b0:
        lVar1 = (*(code *)PTR_malloc_00713ae0)(lVar2);
        if (lVar1 == 0) {
          uVar3 = 1;
          goto LAB_003286a0;
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar1,lVar4,lVar2);
      }
      *param_1 = lVar2;
      param_1[1] = lVar1;
      param_1[2] = lVar2;
LAB_003286e7:
      FUN_00283980(param_2);
      return;
    }
    break;
  case 0xe:
    lVar2 = *(long *)(param_2 + 8);
    lVar4 = *(long *)(param_2 + 0x10);
    lVar1 = *(long *)(param_2 + 0x18);
    FUN_0065a6a0(&local_50,lVar4,lVar1);
    lVar5 = lVar1;
    if ((char)local_50 != '\0') {
      if (lVar2 != -1) {
        local_38 = (undefined4)local_48;
        uStack_34 = local_48._4_4_;
        uStack_30 = (undefined4)uStack_40;
        uStack_2c = uStack_40._4_4_;
        local_50 = lVar2;
        local_48 = lVar4;
        uStack_40 = lVar1;
        lVar2 = FUN_00347140(&local_51,&local_50);
        goto LAB_00328725;
      }
      lVar2 = lVar4;
      lVar5 = local_48;
      lVar4 = lVar1;
    }
    *param_1 = lVar2;
    param_1[1] = lVar4;
    param_1[2] = lVar5;
    return;
  case 0xf:
    lVar2 = *(long *)(param_2 + 8);
    lVar4 = *(long *)(param_2 + 0x10);
    FUN_0065a6a0(&local_50,lVar2,lVar4);
    if ((int)local_50 == 1) {
      local_50 = CONCAT71(local_50._1_7_,6);
                    /* try { // try from 00328757 to 0032876c has its CatchHandler @ 00328787 */
      local_48 = lVar2;
      uStack_40 = lVar4;
      lVar2 = FUN_00688280(&local_50,&local_51,&DAT_007057b8);
      param_1[1] = lVar2;
      *param_1 = -1;
      goto LAB_003286e7;
    }
    lVar2 = uStack_40;
    if (-1 < uStack_40) {
      if (uStack_40 == 0) goto LAB_003286d6;
      lVar4 = local_48;
      goto LAB_003286b0;
    }
    break;
  default:
    lVar2 = FUN_004cc4b0(param_2,&local_51,&DAT_007057b8);
LAB_00328725:
    param_1[1] = lVar2;
    *param_1 = -1;
    return;
  }
  uVar3 = 0;
LAB_003286a0:
                    /* try { // try from 003286a0 to 003286a7 has its CatchHandler @ 00328787 */
                    /* WARNING: Subroutine does not return */
  FUN_006516ab(uVar3,lVar2);
}

