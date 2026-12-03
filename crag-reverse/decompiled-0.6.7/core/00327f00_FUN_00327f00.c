// FUN_00327f00

void FUN_00327f00(undefined1 *param_1,undefined8 param_2,undefined1 param_3)

{
  undefined4 *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long local_a0;
  long lStack_98;
  long local_90;
  char local_88;
  char cStack_87;
  undefined2 uStack_86;
  undefined1 uStack_84;
  undefined2 uStack_83;
  undefined1 uStack_81;
  undefined7 uStack_80;
  undefined1 uStack_79;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 *local_68;
  undefined8 local_60;
  undefined1 local_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  local_a0 = 0;
  lStack_98 = 8;
  local_90 = 0;
  lVar2 = 8;
  lVar4 = 0;
  local_68 = param_1;
  local_60 = param_2;
  local_58 = param_3;
                    /* try { // try from 00327f81 to 00327fac has its CatchHandler @ 003280f4 */
  while (lVar3 = local_90, FUN_002cd610(&local_88,&local_60), local_88 != '\x01') {
    if (cStack_87 != '\x01') {
      uStack_81 = (undefined1)local_a0;
      uStack_80 = (undefined7)((ulong)local_a0 >> 8);
      uStack_79 = (undefined1)lStack_98;
      *local_68 = 0x14;
      *(ulong *)(local_68 + 1) =
           CONCAT17(uStack_81,
                    CONCAT25(uStack_83,
                             CONCAT14(uStack_84,CONCAT22(uStack_86,CONCAT11(cStack_87,local_88)))));
      *(ulong *)(local_68 + 9) = CONCAT17(uStack_79,uStack_80);
      *(long *)(local_68 + 0x10) = lStack_98;
      *(long *)(local_68 + 0x18) = local_90;
      return;
    }
    FUN_00314710(&local_88,local_60);
    if (local_88 == -1) break;
    uStack_4c = CONCAT31((int3)(CONCAT13(uStack_81,CONCAT21(uStack_83,uStack_84)) >> 8),uStack_84);
    uStack_48 = CONCAT17(uStack_79,uStack_80);
    local_40 = uStack_78;
    uStack_3c = uStack_74;
    uStack_38 = uStack_70;
    uStack_34 = uStack_6c;
    local_50 = CONCAT31(CONCAT21(uStack_86,cStack_87),local_88);
    if (lVar3 == local_a0) {
                    /* try { // try from 00327fe8 to 00327ff1 has its CatchHandler @ 0032809c */
      FUN_004eaa20(&local_a0);
      lVar2 = lStack_98;
    }
    puVar1 = (undefined4 *)(lVar2 + 0x10 + lVar4);
    *puVar1 = local_40;
    puVar1[1] = uStack_3c;
    puVar1[2] = uStack_38;
    puVar1[3] = uStack_34;
    puVar1 = (undefined4 *)(lVar2 + lVar4);
    *puVar1 = local_50;
    puVar1[1] = uStack_4c;
    puVar1[2] = (undefined4)uStack_48;
    puVar1[3] = uStack_48._4_4_;
    local_90 = lVar3 + 1;
    lVar4 = lVar4 + 0x20;
  }
  *(ulong *)(local_68 + 8) = CONCAT17(uStack_79,uStack_80);
  *local_68 = 0xff;
  lVar4 = lVar2;
  for (lVar3 = lVar3 + 1; lVar3 != 1; lVar3 = lVar3 + -1) {
                    /* try { // try from 0032802d to 00328031 has its CatchHandler @ 003280b0 */
    FUN_00283980(lVar4);
    lVar4 = lVar4 + 0x20;
  }
  if (local_a0 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(lVar2);
  return;
}

