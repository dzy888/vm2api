// FUN_0022dbe0

void FUN_0022dbe0(undefined8 *param_1,long *param_2,undefined1 *param_3)

{
  undefined4 *puVar1;
  ushort uVar2;
  long lVar3;
  undefined *puVar4;
  char cVar5;
  ushort uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long local_e8;
  long local_e0;
  ulong local_d8;
  long local_d0;
  long local_c8;
  long local_c0;
  long local_b8;
  long local_b0;
  long local_a8;
  long local_a0;
  undefined1 *local_98;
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
  
  puVar4 = PTR_memmove_00713b20;
  lVar8 = *param_2;
  uVar7 = param_2[2];
  uVar2 = *(ushort *)(lVar8 + 0x272);
  puVar1 = (undefined4 *)(lVar8 + 0x168 + uVar7 * 0x18);
  local_48 = *puVar1;
  uStack_44 = puVar1[1];
  uStack_40 = puVar1[2];
  uStack_3c = puVar1[3];
  local_88 = *(undefined8 *)(lVar8 + 0x178 + uVar7 * 0x18);
  local_98 = param_3;
  local_90 = param_1;
  (*(code *)PTR_memmove_00713b20)
            (lVar8 + 0x168 + uVar7 * 0x18,uVar7 * 0x18 + 0x180 + lVar8,
             (~uVar7 + (ulong)uVar2) * 0x18);
  lVar10 = uVar7 * 0x20;
  puVar1 = (undefined4 *)(lVar8 + lVar10);
  local_68 = *puVar1;
  uStack_64 = puVar1[1];
  uStack_60 = puVar1[2];
  uStack_5c = puVar1[3];
  puVar1 = (undefined4 *)(lVar8 + 0x10 + lVar10);
  local_58 = *puVar1;
  uStack_54 = puVar1[1];
  uStack_50 = puVar1[2];
  uStack_4c = puVar1[3];
  (*(code *)puVar4)(lVar10 + lVar8,lVar10 + lVar8 + 0x20,(~uVar7 + (ulong)uVar2) * 0x20);
  uVar6 = uVar2 - 1;
  *(ushort *)(lVar8 + 0x272) = uVar6;
  lVar10 = param_2[1];
  local_80 = local_48;
  uStack_7c = uStack_44;
  uStack_78 = uStack_40;
  uStack_74 = uStack_3c;
  local_70 = local_88;
  if (4 < uVar6) goto LAB_0022de42;
  lVar3 = *(long *)(lVar8 + 0x160);
  if (lVar3 == 0) {
LAB_0022de0c:
    local_e8 = lVar8;
    local_e0 = lVar10;
    local_d8 = uVar7;
  }
  else {
    local_c8 = lVar10 + 1;
    uVar9 = (ulong)*(ushort *)(lVar8 + 0x270);
    local_d0 = lVar3;
    local_b0 = lVar10;
    local_a0 = lVar10;
    if (uVar9 == 0) {
      if (*(short *)(lVar3 + 0x272) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00658950(&DAT_0018d2d7,0x7b,&PTR_s__rustc_48a229ceaefd4985c50990b14_00711198);
      }
      local_a8 = *(long *)(lVar3 + 0x280);
      local_c0 = 0;
      local_b8 = lVar8;
      if (0xb < (uint)uVar2 + (uint)*(ushort *)(local_a8 + 0x272)) {
        FUN_004ba220(&local_d0,1);
        goto LAB_0022de0c;
      }
      FUN_0021c3a0(&local_e8,&local_d0,0,uVar7);
    }
    else {
      local_b8 = *(long *)(lVar3 + 0x270 + uVar9 * 8);
      local_c0 = uVar9 - 1;
      local_a8 = lVar8;
      if (0xb < (uint)uVar6 + (uint)*(ushort *)(local_b8 + 0x272) + 1) {
        FUN_004b9e70(&local_d0,1);
        uVar7 = uVar7 + 1;
        goto LAB_0022de0c;
      }
                    /* try { // try from 0022dd37 to 0022deb4 has its CatchHandler @ 0022deb7 */
      FUN_0021c3a0(&local_e8,&local_d0,1,uVar7);
    }
  }
  uVar7 = local_d8;
  lVar10 = local_e0;
  lVar8 = local_e8;
  if ((*(long *)(local_e8 + 0x160) != 0) &&
     (cVar5 = FUN_0022d310(*(long *)(local_e8 + 0x160),local_e0 + 1), cVar5 == '\0')) {
    *local_98 = 1;
  }
LAB_0022de42:
  local_90[6] = CONCAT44(uStack_4c,uStack_50);
  local_90[4] = CONCAT44(uStack_5c,uStack_60);
  local_90[5] = CONCAT44(uStack_54,local_58);
  local_90[2] = local_70;
  local_90[3] = CONCAT44(uStack_64,local_68);
  *local_90 = CONCAT44(uStack_7c,local_80);
  local_90[1] = CONCAT44(uStack_74,uStack_78);
  local_90[7] = lVar8;
  local_90[8] = lVar10;
  local_90[9] = uVar7;
  return;
}

