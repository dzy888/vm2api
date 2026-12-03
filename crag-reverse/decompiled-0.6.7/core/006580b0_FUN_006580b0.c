// FUN_006580b0

void FUN_006580b0(undefined8 *param_1,char *param_2,ulong param_3)

{
  char cVar1;
  char cVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  long lVar8;
  uint local_84;
  byte local_80;
  int local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  int local_54;
  int local_50;
  uint local_4c;
  ulong local_48;
  undefined4 local_3c;
  int local_38;
  
  if (param_3 < 0x13) {
    *(undefined1 *)((long)param_1 + 4) = 4;
LAB_006582fa:
    *(undefined4 *)param_1 = 0;
    return;
  }
  if ((((((9 < (byte)(*param_2 - 0x30U)) || (9 < (byte)(param_2[1] - 0x30U))) ||
        (9 < (byte)(param_2[2] - 0x30U))) ||
       ((9 < (byte)(param_2[3] - 0x30U) || (param_2[4] != '-')))) ||
      (9 < (byte)(param_2[5] - 0x30U))) ||
     (((9 < (byte)(param_2[6] - 0x30U) || (param_2[7] != '-')) ||
      ((9 < (byte)(param_2[8] - 0x30U) || (9 < (byte)(param_2[9] - 0x30U))))))) {
    *(undefined1 *)((long)param_1 + 4) = 3;
    goto LAB_006582fa;
  }
  iVar5 = FUN_00657490((uint)(byte)(param_2[3] - 0x30U) + (uint)(byte)(param_2[2] * '\n' + 0x20) +
                       (uint)(byte)(param_2[1] - 0x30U) * 100 +
                       (uint)(byte)(*param_2 - 0x30U) * 1000,param_2[5] * '\n' + param_2[6] + -0x10,
                       param_2[8] * '\n' + param_2[9] + -0x10);
  if (iVar5 == 0) goto LAB_00658445;
  cVar1 = param_2[10];
  if ((((cVar1 != ' ') && (cVar1 != 'T')) && (cVar1 != 't')) ||
     ((cVar1 = param_2[0xb], 9 < (byte)(cVar1 - 0x30U) ||
      (cVar2 = param_2[0xc], 9 < (byte)(cVar2 - 0x30U))))) {
    *(undefined1 *)((long)param_1 + 4) = 3;
    *(undefined4 *)param_1 = 0;
    return;
  }
  if (((param_2[0xd] != ':') || (cVar3 = param_2[0xe], 9 < (byte)(cVar3 - 0x30U))) ||
     ((local_48 = (ulong)(byte)param_2[0xf], 9 < (byte)(param_2[0xf] - 0x30U) ||
      (((param_2[0x10] != ':' || (9 < (byte)(param_2[0x11] - 0x30U))) ||
       (9 < (byte)(param_2[0x12] - 0x30U))))))) {
    *(undefined1 *)((long)param_1 + 4) = 3;
    goto LAB_0065844a;
  }
  bVar4 = (param_2[0x11] * '\n' + param_2[0x12]) - 0x10;
  uVar7 = 0x3b;
  if (bVar4 != 0x3c) {
    uVar7 = (uint)bVar4;
  }
  local_84 = 1000000000;
  if (bVar4 != 0x3c) {
    local_84 = 0;
  }
  if (param_3 == 0x13) {
LAB_0065832d:
    lVar8 = param_3 - 0x13;
    param_2 = param_2 + 0x13;
LAB_00658335:
    bVar4 = cVar2 + cVar1 * '\n';
    if ((((bVar4 < 0x28) && (bVar6 = (char)local_48 + cVar3 * '\n', bVar6 < 0x4c)) &&
        (local_80 = (byte)uVar7, local_80 < 0x3c)) &&
       ((local_84 < 1000000000 || ((uVar7 == 0x3b && (local_84 < 2000000000)))))) {
      FUN_006584b0(&local_78,param_2,lVar8);
      if (CONCAT44(uStack_74,local_78) == 0) goto LAB_006583c2;
      if (CONCAT44(uStack_6c,uStack_70) != 0) {
        *(undefined1 *)((long)param_1 + 4) = 5;
        goto LAB_0065844a;
      }
      if (iStack_68 + 0x1517fU < 0x2a2ff) {
        local_50 = (uint)(byte)(bVar6 - 0x10) * 0x3c + (uint)(byte)(bVar4 - 0x10) * 0xe10 + uVar7;
        local_4c = local_84;
        local_38 = iStack_68;
        local_3c = 0;
        local_54 = iVar5;
        FUN_006578e0(&local_78,&local_3c,&local_54);
        if (local_78 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0065a970(&DAT_0018dbc2,0x28,&PTR_s__work_vendor_chrono_0_4_45_src_f_0070e928);
        }
        *param_1 = CONCAT44(uStack_70,uStack_74);
        param_1[1] = CONCAT44(iStack_68,uStack_6c);
        return;
      }
    }
LAB_00658445:
    *(undefined1 *)((long)param_1 + 4) = 0;
  }
  else {
    if (param_2[0x13] != '.') {
      if (param_2[0x13] < -0x40) {
                    /* WARNING: Subroutine does not return */
        FUN_0065c2e0(param_2,param_3,0x13,param_3,&PTR_s__work_vendor_chrono_0_4_45_src_f_0070e8f8);
      }
      goto LAB_0065832d;
    }
    if ((0x14 < param_3) && (param_2[0x14] < -0x40)) {
                    /* WARNING: Subroutine does not return */
      FUN_0065c2e0(param_2,param_3,0x14,param_3,&PTR_s__work_vendor_chrono_0_4_45_src_f_0070e910);
    }
    FUN_00657500(&local_78,param_2 + 0x14,param_3 - 0x14);
    param_2 = (char *)CONCAT44(uStack_74,local_78);
    if (param_2 != (char *)0x0) {
      lVar8 = CONCAT44(uStack_6c,uStack_70);
      local_84 = local_84 + iStack_68;
      goto LAB_00658335;
    }
LAB_006583c2:
    *(undefined1 *)((long)param_1 + 4) = (undefined1)uStack_70;
  }
LAB_0065844a:
  *(undefined4 *)param_1 = 0;
  return;
}

