// FUN_006a0600

void FUN_006a0600(undefined8 *param_1,long *param_2,undefined8 param_3,long *param_4)

{
  long lVar1;
  long lVar2;
  code *pcVar3;
  long **pplVar4;
  char cVar5;
  ulong uVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  undefined1 uVar10;
  ulong uVar11;
  short sVar12;
  long *local_118;
  long *plStack_110;
  long *local_108;
  long *plStack_100;
  long *local_f8;
  long *plStack_f0;
  long *local_e8;
  long *plStack_e0;
  long *local_d8;
  long *plStack_d0;
  undefined8 local_c0;
  long *local_b8;
  long *local_b0;
  undefined8 local_a8;
  long *local_a0;
  undefined8 local_98;
  long *plStack_90;
  long *local_88;
  undefined8 uStack_80;
  long **local_78;
  undefined8 *local_58;
  long *local_50;
  undefined8 local_48;
  long *local_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  cVar5 = (char)param_2[0x43];
  if (cVar5 == -2) {
    if ((int)param_2[10] == 1) {
      lVar2 = param_2[0x31];
      if (lVar2 != 0) {
        local_b8 = (long *)param_2[0x32];
      }
      plVar9 = (long *)param_2[0xb];
      plStack_100 = (long *)(param_2[0x2e] + 0x10);
      local_118 = (long *)param_2[5];
      plStack_110 = (long *)param_2[6];
      local_f8 = (long *)0x0;
      local_c0 = 0;
      uVar10 = SUB81(&local_118,0);
      plVar8 = param_4;
      local_108 = param_2;
      local_58 = param_1;
      FUN_006b1d30(&local_98);
      if ((char)local_98 == -1) {
        local_b0 = plVar9;
        if (local_f8 == (long *)0x0) {
          local_98._0_1_ = 'E';
          uVar6 = 0;
          local_40 = plVar8;
          local_48._1_1_ = uVar10;
          goto LAB_006a06ea;
        }
        sVar12 = 0x76;
        if (*(ushort *)((long)param_2 + 0x4a) < 5) {
          sVar12 = 0x2130;
        }
        local_a8 = param_3;
        local_a0 = param_4;
        if ((int)*local_e8 == 1) {
          local_88 = (long *)local_e8[2];
          uStack_80 = local_e8[3];
        }
        else {
          uStack_80 = local_e8[1];
          if (5 < uStack_80) {
                    /* WARNING: Subroutine does not return */
            FUN_0065a8a0(0,uStack_80,5,&PTR_s__rust_deps_gimli_0_32_3_src_read_0070ed38);
          }
          local_88 = local_e8 + 2;
        }
        local_78 = &local_f8;
        local_98 = local_f8;
        plStack_90 = plStack_f0;
        plVar9 = plStack_f0;
        do {
          pplVar4 = local_78;
          plVar8 = local_88;
          uVar11 = uStack_80 - 1;
          if (uVar11 == 0xffffffffffffffff) {
            if (*(char *)(local_78 + 5) == '\0') {
              plVar9 = (long *)((long)local_98 - (long)*local_78);
              local_78[5] = (long *)0x1;
              pplVar4[6] = plVar9;
            }
            plVar8 = (long *)*local_a0;
            plVar7 = (long *)0x0;
            local_48 = local_a0;
            param_3 = local_a8;
            goto LAB_006a08fb;
          }
          FUN_006aa050(&local_50,&local_98,(int)local_78[3][9],local_88);
          uVar6 = (ulong)local_48 >> 0x10;
          if (local_50 == (long *)0xffffffffffffffff) {
            param_4 = local_a0;
            param_3 = local_a8;
            local_98._0_1_ = (char)local_48;
            goto LAB_006a06ea;
          }
          local_88 = plVar8 + 2;
          plVar9 = (long *)((ulong)local_48 >> 0x30);
          uStack_80 = uVar11;
        } while (sVar12 != (short)uStack_38);
        local_98 = local_50;
        local_88 = local_40;
        uStack_80 = CONCAT44(uStack_34,uStack_38);
        FUN_006ac710(&local_50,&local_98);
        param_4 = local_a0;
        param_3 = local_a8;
        uVar6 = (ulong)local_48 >> 0x10;
        if (local_50 == (long *)0xfffffffffffffffe) {
          local_98._0_1_ = (char)local_48;
          goto LAB_006a06ea;
        }
        local_98 = local_50;
        plStack_90 = local_48;
        local_88 = local_40;
        plVar8 = (long *)*local_a0;
        local_48 = param_4;
        if (local_50 == (long *)0xffffffffffffffff) {
          plVar7 = (long *)0x0;
          plVar9 = local_40;
LAB_006a08fb:
          LOCK();
          lVar1 = *plVar8;
          *plVar8 = *plVar8 + 1;
          UNLOCK();
          if (*plVar8 == 0 || SCARRY8(lVar1,1) != *plVar8 < 0) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)invalidInstructionException();
            (*pcVar3)();
          }
          plStack_110 = local_b0;
          plStack_100 = local_b8;
          param_1 = local_58;
          local_118 = plVar8;
          local_108 = (long *)lVar2;
          local_f8 = plVar7;
          plStack_f0 = plVar9;
          local_e8 = param_2;
          plStack_e0 = local_48;
          local_d8 = param_2;
          plStack_d0 = param_2;
          local_40 = (long *)param_3;
          if (plVar8 != (long *)0x0) {
            local_58[2] = lVar2;
            local_58[3] = local_b8;
            *local_58 = plVar8;
            local_58[1] = local_b0;
            local_58[4] = plVar7;
            local_58[5] = plVar9;
            local_58[6] = param_2;
            local_58[7] = local_48;
            local_58[8] = param_2;
            local_58[9] = param_2;
            local_58[10] = param_2;
            local_58[0xb] = local_48;
            local_58[0xc] = param_3;
            return;
          }
          goto LAB_006a0a93;
        }
        FUN_006a75f0(&local_118,plVar8 + 2,*(undefined1 *)((long)param_2 + 0x49),param_2[0x34],
                     &local_98);
        plVar7 = plStack_110;
        plVar9 = local_108;
        local_40 = local_108;
        if ((int)local_118 != 1) goto LAB_006a08fb;
      }
      else {
        uVar6 = (ulong)local_98 >> 0x10;
        local_40 = plStack_90;
        local_48._1_1_ = local_98._1_1_;
LAB_006a06ea:
        plVar7 = (long *)(uVar6 << 0x10 | (ulong)CONCAT11(local_48._1_1_,(char)local_98));
      }
      param_1 = local_58;
      cVar5 = (char)param_2[0x43];
      local_98 = plVar7;
      plStack_90 = local_40;
      if (cVar5 != -2) goto LAB_006a071d;
      FUN_006b3bc0(param_2 + 0x43,&local_98);
      cVar5 = (char)param_2[0x43];
    }
    else {
      FUN_006b3b80(param_2 + 0x43);
      cVar5 = (char)param_2[0x43];
    }
    if (cVar5 == -1) goto LAB_006a0a40;
LAB_006a0725:
    local_108 = (long *)param_2[0x43];
    uVar10 = 0xff;
    plStack_100 = (long *)param_2[0x44];
  }
  else {
LAB_006a071d:
    if (cVar5 != -1) goto LAB_006a0725;
LAB_006a0a40:
    plStack_100 = (long *)param_2[0x44];
    if (plStack_100 == (long *)0x0) {
      local_108 = (long *)(*param_4 + 0x10);
      uVar10 = 0;
      plStack_100 = param_2;
    }
    else {
      local_108 = (long *)(plStack_100[0x38] + 0x10);
      uVar10 = 2;
    }
  }
  plStack_110 = (long *)CONCAT71(plStack_110._1_7_,uVar10);
  local_118 = (long *)0x0;
  local_48 = param_4;
  local_40 = (long *)param_3;
LAB_006a0a93:
  local_50 = param_2;
  FUN_006a41e0(param_1 + 1,&local_50,&plStack_110);
  *param_1 = 0;
  return;
}

