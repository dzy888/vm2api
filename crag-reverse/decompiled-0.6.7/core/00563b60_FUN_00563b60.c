// FUN_00563b60

void FUN_00563b60(ulong *param_1,long param_2,ulong param_3)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 uVar6;
  code *pcVar7;
  ulong unaff_R12;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  undefined1 uVar12;
  ulong local_90;
  ulong local_88;
  ulong uStack_80;
  ulong local_78;
  ulong local_70;
  undefined **local_68;
  long local_60;
  ulong local_58;
  ulong local_50;
  ulong local_48;
  char *local_40;
  ulong *local_38;
  
  if (0xf < param_3) {
    uVar4 = (param_2 + 7U & 0xfffffffffffffff8) - param_2;
    if (uVar4 == 0) {
      uVar4 = 0;
    }
    else {
      uVar5 = 0;
      do {
        if (*(char *)(param_2 + uVar5) == '<') goto LAB_00563c74;
        uVar5 = uVar5 + 1;
      } while (uVar4 != uVar5);
      if (param_3 - 0x10 < uVar4) goto LAB_00563c4a;
    }
    do {
      uVar5 = *(ulong *)(param_2 + 8 + uVar4) ^ 0x3c3c3c3c3c3c3c3c;
      if (((0x101010101010100 - (*(ulong *)(param_2 + uVar4) ^ 0x3c3c3c3c3c3c3c3c) |
           *(ulong *)(param_2 + uVar4)) & 0x8080808080808080 & (0x101010101010100 - uVar5 | uVar5))
          != 0x8080808080808080) break;
      uVar4 = uVar4 + 0x10;
    } while (uVar4 <= param_3 - 0x10);
LAB_00563c4a:
    do {
      if (param_3 == uVar4) goto LAB_00563c4f;
      if (*(char *)(param_2 + uVar4) == '<') goto LAB_00563c74;
      uVar4 = uVar4 + 1;
    } while( true );
  }
  if (param_3 == 0) {
    uVar4 = 1;
LAB_00564187:
    *param_1 = param_3;
    param_1[1] = uVar4;
    param_1[2] = param_3;
    param_1[3] = 0;
    return;
  }
  uVar4 = 0;
  do {
    if (*(char *)(param_2 + uVar4) == '<') goto LAB_00563c74;
    uVar4 = uVar4 + 1;
  } while (param_3 != uVar4);
LAB_00563c4f:
  uVar12 = param_3 == 0;
  if (-1 < (long)param_3) {
    if ((bool)uVar12) {
      local_88 = 0;
      iVar3 = (*(code *)PTR_posix_memalign_00713b28)(&local_88,8,0);
      uVar4 = local_88;
      if (iVar3 != 0) goto LAB_005642ef;
    }
    else {
      uVar4 = (*(code *)PTR_malloc_00713ae0)(param_3);
    }
    if (uVar4 == 0) {
LAB_005642ef:
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,param_3);
    }
    (*(code *)PTR_memcpy_00713ae8)(uVar4,param_2,param_3);
    goto LAB_00564187;
  }
LAB_00563c7d:
  FUN_006517d0();
  goto LAB_00563c82;
LAB_00563c74:
  unaff_R12 = param_3 + 0x20;
  uVar12 = unaff_R12 == 0;
  if ((long)unaff_R12 < 0) goto LAB_00563c7d;
LAB_00563c82:
  if ((bool)uVar12) {
    local_88 = 0;
    uStack_80 = 1;
  }
  else {
    uVar4 = (*(code *)PTR_malloc_00713ae0)(unaff_R12);
    if (uVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,unaff_R12);
    }
    local_78 = 0;
    local_88 = unaff_R12;
    uStack_80 = uVar4;
    if (param_3 == 0) {
      *param_1 = 0;
      param_1[1] = 1;
      param_1[2] = 0;
      param_1[3] = 0;
LAB_00564139:
      (*(code *)PTR_free_00713af8)(uVar4);
      return;
    }
  }
  local_78 = 0;
  uVar5 = 0;
  uVar9 = 0;
  local_90 = 0;
  uVar4 = uStack_80;
  pcVar7 = (code *)PTR_FUN_00713d00;
  uVar10 = 0;
  local_38 = param_1;
LAB_00563d01:
  lVar8 = 0;
  while (*(char *)(param_2 + uVar9 + lVar8) != '<') {
    lVar8 = lVar8 + 1;
    if (param_3 - uVar9 == lVar8) goto joined_r0x005640e6;
  }
  uVar11 = lVar8 + uVar9 + 1;
  local_60 = uVar10;
  if (uVar11 < param_3) {
    uVar9 = lVar8 + uVar9;
    cVar1 = *(char *)(param_2 + 1 + uVar9);
    local_48 = uVar9 + 2;
    if (cVar1 != '/') {
      local_48 = uVar11;
    }
    uVar10 = local_48;
    local_70 = uVar5;
    if (local_48 < param_3) {
      do {
        bVar2 = *(byte *)(param_2 + uVar10);
        if (((bVar2 != 0x5f) && (9 < (byte)(bVar2 - 0x30))) &&
           (0x19 < (byte)((bVar2 & 0xdf) + 0xbf))) {
          uVar5 = uVar10 - local_48;
          if (uVar5 != 0) {
            local_58 = uVar4;
            local_50 = uVar5;
            if (param_3 - uVar10 < 0x10) {
              uVar5 = uVar10;
              goto LAB_00563de1;
            }
            lVar8 = FUN_0065cae0(0x3e,param_2 + uVar10);
            uVar4 = local_58;
            pcVar7 = (code *)PTR_FUN_00713d00;
            if (lVar8 == 1) goto LAB_00563e21;
          }
          break;
        }
        uVar10 = uVar10 + 1;
      } while (param_3 != uVar10);
    }
    goto LAB_00563da2;
  }
  goto joined_r0x005640e6;
  while (uVar5 = uVar5 + 1, param_3 != uVar5) {
LAB_00563de1:
    if (*(char *)(param_2 + uVar5) == '>') goto LAB_00563e21;
  }
LAB_00563da2:
  uVar5 = local_70;
  uVar9 = uVar11;
  goto LAB_00563daa;
LAB_00563e21:
  local_68 = &PTR_s_src_agent_rules_rs_0070c890;
  if (uVar10 < local_48) {
                    /* WARNING: Subroutine does not return */
    FUN_0065a8a0(local_48,uVar10,param_3,&PTR_s_src_agent_rules_rs_0070c8a8);
  }
  local_40 = (char *)(local_48 + param_2);
  iVar3 = (*pcVar7)(local_40,local_50);
  if ((iVar3 == 0) && (iVar3 = (*(code *)PTR_FUN_00713d08)(local_40,local_50), iVar3 == 0)) {
    uVar4 = local_58;
    uVar5 = local_70;
  }
  else {
    uVar4 = uVar9 - local_90;
    if (((uVar9 < local_90) || (param_3 < uVar9)) ||
       ((local_90 != param_3 &&
        (((local_90 != 0 && (*(char *)(param_2 + local_90) < -0x40)) ||
         ((uVar9 != param_3 && (*(char *)(param_2 + uVar9) < -0x40)))))))) {
      local_68 = &PTR_s_src_agent_rules_rs_0070c878;
      goto LAB_005642d5;
    }
    if (local_88 - local_60 < uVar4) {
                    /* try { // try from 00564003 to 005640d5 has its CatchHandler @ 00564314 */
      FUN_002ca600(&local_88,local_60,uVar4,1,1);
      local_58 = uStack_80;
      local_60 = local_78;
LAB_00563ecb:
      uVar5 = local_88;
      (*(code *)PTR_memcpy_00713ae8)(local_58 + local_60,local_90 + param_2);
    }
    else {
      uVar5 = local_88;
      if (uVar9 != local_90) goto LAB_00563ecb;
    }
    uVar4 = local_60 + uVar4;
    uVar9 = local_58;
    if (uVar5 == uVar4) {
      local_78 = uVar4;
      FUN_002ca600(&local_88,uVar5,1,1,1);
      uVar9 = uStack_80;
    }
    local_78 = uVar4 + 1;
    *(undefined1 *)(uVar9 + uVar4) = 0x3c;
    if (cVar1 == '/') {
      if (local_88 == local_78) {
        FUN_002ca600(&local_88,local_78,1,1,1);
      }
      *(undefined1 *)(uStack_80 + 1 + uVar4) = 0x2f;
      local_78 = uVar4 + 2;
    }
    if (local_88 - local_78 < 7) {
      FUN_002ca600(&local_88,local_78,7,1,1);
    }
    *(undefined4 *)(uStack_80 + 3 + local_78) = 0x5f72656c;
    *(undefined4 *)(uStack_80 + local_78) = 0x6c6c6163;
    local_78 = local_78 + 7;
    uVar9 = uVar10;
    if (local_48 == 0) {
      if ((char)bVar2 < -0x40) {
        local_90 = 0;
        goto LAB_005642d5;
      }
    }
    else if ((*local_40 < -0x40) || ((char)bVar2 < -0x40)) {
      local_90 = local_48;
      goto LAB_005642d5;
    }
    if (local_88 - local_78 < local_50) {
      FUN_002ca600(&local_88,local_78,local_50,1,1);
    }
    uVar9 = local_70;
    uVar5 = local_78;
    uVar4 = uStack_80;
    (*(code *)PTR_memcpy_00713ae8)(uStack_80 + local_78,local_40,local_50);
    local_78 = uVar5 + local_50;
    uVar5 = uVar9 + 1;
    local_90 = uVar10;
    uVar11 = uVar10;
    local_60 = local_78;
  }
  pcVar7 = (code *)PTR_FUN_00713d00;
  uVar9 = uVar11;
LAB_00563daa:
  uVar10 = local_60;
  if (param_3 <= uVar9) goto joined_r0x005640e6;
  goto LAB_00563d01;
joined_r0x005640e6:
  if (uVar5 != 0) {
    if (local_90 != 0) {
      if (local_90 < param_3) {
        if (*(char *)(param_2 + local_90) < -0x40) {
LAB_00564109:
          local_68 = &PTR_s_src_agent_rules_rs_0070c8c0;
          uVar9 = param_3;
LAB_005642d5:
                    /* WARNING: Subroutine does not return */
          FUN_0065c2e0(param_2,param_3,local_90,uVar9,local_68);
        }
      }
      else if (param_3 != local_90) goto LAB_00564109;
    }
    uVar9 = param_3 - local_90;
    if (local_88 - uVar10 < uVar9) {
                    /* try { // try from 0056427c to 005642ec has its CatchHandler @ 00564316 */
      FUN_002ca600(&local_88,uVar10,uVar9,1,1);
      uVar4 = uStack_80;
      uVar10 = local_78;
    }
    else if (param_3 == local_90) goto LAB_005641d3;
    (*(code *)PTR_memcpy_00713ae8)(uVar4 + uVar10,param_2 + local_90,uVar9);
LAB_005641d3:
    local_38[2] = uVar10 + uVar9;
    *local_38 = local_88;
    local_38[1] = uStack_80;
    local_38[3] = uVar5;
    return;
  }
  if ((long)param_3 < 0) {
    uVar6 = 0;
LAB_00564217:
                    /* try { // try from 00564217 to 0056421e has its CatchHandler @ 00564316 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(uVar6,param_3);
  }
  uVar5 = FUN_0064f820(param_3,1);
  uVar6 = 1;
  if (uVar5 == 0) goto LAB_00564217;
  (*(code *)PTR_memcpy_00713ae8)(uVar5,param_2,param_3);
  *local_38 = param_3;
  local_38[1] = uVar5;
  local_38[2] = param_3;
  local_38[3] = 0;
  if (local_88 == 0) {
    return;
  }
  goto LAB_00564139;
}

