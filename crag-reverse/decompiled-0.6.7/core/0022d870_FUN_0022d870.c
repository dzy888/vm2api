// FUN_0022d870

void FUN_0022d870(undefined8 *param_1,long *param_2,long *param_3)

{
  undefined4 *puVar1;
  ushort uVar2;
  long lVar3;
  long *plVar4;
  undefined *puVar5;
  char cVar6;
  ushort uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long local_e8;
  long local_e0;
  ulong local_d8;
  long *local_d0;
  long local_c8;
  long local_c0;
  long local_b8;
  long local_b0;
  long local_a8;
  long local_a0;
  long local_98;
  undefined8 *local_90;
  undefined8 local_88;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  puVar5 = PTR_memmove_00713b20;
  lVar9 = *param_2;
  uVar8 = param_2[2];
  uVar2 = *(ushort *)(lVar9 + 0x272);
  puVar1 = (undefined4 *)(lVar9 + 0x168 + uVar8 * 0x18);
  local_48 = *puVar1;
  uStack_44 = puVar1[1];
  uStack_40 = puVar1[2];
  uStack_3c = puVar1[3];
  local_88 = *(undefined8 *)(lVar9 + 0x178 + uVar8 * 0x18);
  local_d0 = param_3;
  local_90 = param_1;
  (*(code *)PTR_memmove_00713b20)
            (lVar9 + 0x168 + uVar8 * 0x18,uVar8 * 0x18 + 0x180 + lVar9,
             (~uVar8 + (ulong)uVar2) * 0x18);
  lVar11 = uVar8 * 0x20;
  puVar1 = (undefined4 *)(lVar9 + lVar11);
  local_68 = *puVar1;
  uStack_64 = puVar1[1];
  uStack_60 = puVar1[2];
  uStack_5c = puVar1[3];
  puVar1 = (undefined4 *)(lVar9 + 0x10 + lVar11);
  local_58 = *puVar1;
  uStack_54 = puVar1[1];
  uStack_50 = puVar1[2];
  uStack_4c = puVar1[3];
  (*(code *)puVar5)(lVar11 + lVar9,lVar11 + lVar9 + 0x20,(~uVar8 + (ulong)uVar2) * 0x20);
  uVar7 = uVar2 - 1;
  *(ushort *)(lVar9 + 0x272) = uVar7;
  lVar11 = param_2[1];
  local_80 = local_48;
  uStack_7c = uStack_44;
  uStack_78 = uStack_40;
  uStack_74 = uStack_3c;
  local_70 = local_88;
  if (4 < uVar7) goto LAB_0022db1c;
  lVar3 = *(long *)(lVar9 + 0x160);
  if (lVar3 == 0) {
LAB_0022da9c:
    local_e8 = lVar9;
    local_e0 = lVar11;
    local_d8 = uVar8;
  }
  else {
    local_c0 = lVar11 + 1;
    uVar10 = (ulong)*(ushort *)(lVar9 + 0x270);
    local_c8 = lVar3;
    local_a8 = lVar11;
    local_98 = lVar11;
    if (uVar10 == 0) {
      if (*(short *)(lVar3 + 0x272) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00658950(&DAT_0018d2d7,0x7b,&PTR_s__rustc_48a229ceaefd4985c50990b14_00711198);
      }
      local_a0 = *(long *)(lVar3 + 0x280);
      local_b8 = 0;
      local_b0 = lVar9;
      if (0xb < (uint)uVar2 + (uint)*(ushort *)(local_a0 + 0x272)) {
        FUN_004ba220(&local_c8,1);
        goto LAB_0022da9c;
      }
      FUN_0021c3a0(&local_e8,&local_c8,0,uVar8);
    }
    else {
      local_b0 = *(long *)(lVar3 + 0x270 + uVar10 * 8);
      local_b8 = uVar10 - 1;
      local_a0 = lVar9;
      if (0xb < (uint)uVar7 + (uint)*(ushort *)(local_b0 + 0x272) + 1) {
        FUN_004b9e70(&local_c8,1);
        uVar8 = uVar8 + 1;
        goto LAB_0022da9c;
      }
                    /* try { // try from 0022d9c7 to 0022dbb6 has its CatchHandler @ 0022dbb9 */
      FUN_0021c3a0(&local_e8,&local_c8,1,uVar8);
    }
  }
  uVar8 = local_d8;
  lVar11 = local_e0;
  lVar9 = local_e8;
  if ((*(long *)(local_e8 + 0x160) != 0) &&
     (cVar6 = FUN_0022d310(*(long *)(local_e8 + 0x160),local_e0 + 1), cVar6 == '\0')) {
    plVar4 = (long *)*local_d0;
    *local_d0 = 0;
    if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_00706540);
    }
    if (plVar4[1] == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0065a970("assertion failed: self.height > 0",0x21,
                   &PTR_s__rustc_48a229ceaefd4985c50990b14_007107c0);
    }
    lVar3 = *(long *)(*plVar4 + 0x278);
    *plVar4 = lVar3;
    plVar4[1] = plVar4[1] + -1;
    *(undefined8 *)(lVar3 + 0x160) = 0;
    (*(code *)PTR_free_00713af8)();
    *local_d0 = (long)plVar4;
  }
LAB_0022db1c:
  local_90[6] = CONCAT44(uStack_4c,uStack_50);
  local_90[4] = CONCAT44(uStack_5c,uStack_60);
  local_90[5] = CONCAT44(uStack_54,local_58);
  local_90[2] = local_70;
  local_90[3] = CONCAT44(uStack_64,local_68);
  *local_90 = CONCAT44(uStack_7c,local_80);
  local_90[1] = CONCAT44(uStack_74,uStack_78);
  local_90[7] = lVar9;
  local_90[8] = lVar11;
  local_90[9] = uVar8;
  return;
}

