// FUN_006105f0

void FUN_006105f0(undefined8 *param_1,long param_2,ulong param_3)

{
  char *pcVar1;
  long *plVar2;
  char cVar3;
  long lVar4;
  ulong uVar5;
  char *pcVar6;
  long lVar7;
  bool bVar8;
  ulong uVar9;
  bool bVar10;
  char local_88;
  undefined7 uStack_87;
  long *plStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  long local_68;
  char *local_60;
  long local_58;
  undefined8 local_50;
  long lStack_48;
  char *local_40;
  long local_38;
  
  uVar9 = 0;
LAB_00610623:
  do {
    if (uVar9 != 0) {
      if (uVar9 < param_3) {
        if (*(char *)(param_2 + uVar9) < -0x40) {
LAB_00610895:
                    /* WARNING: Subroutine does not return */
          FUN_0065c2e0(param_2,param_3,uVar9,param_3,&PTR_s_src_protocol_rs_0070d9f0);
        }
      }
      else if (param_3 != uVar9) goto LAB_00610895;
    }
    local_58 = param_3 - uVar9;
    local_60 = (char *)(param_2 + uVar9);
    local_50 = 0;
    local_38 = CONCAT71(local_38._1_7_,1);
    local_40 = (char *)0x7b0000007b;
    lStack_48 = local_58;
    FUN_006367b0();
    if (local_88 == '\0') {
      *(undefined1 *)param_1 = 0xff;
      return;
    }
    uVar9 = uVar9 + (long)plStack_80;
    if (param_3 < uVar9) {
                    /* WARNING: Subroutine does not return */
      FUN_0065a8a0(uVar9,param_3,param_3,&PTR_s_src_protocol_rs_0070da20);
    }
    if (uVar9 != param_3) {
      pcVar1 = (char *)(param_2 + uVar9);
      bVar8 = false;
      bVar10 = false;
      lVar4 = 0;
      pcVar6 = pcVar1;
      lVar7 = 0;
      do {
        cVar3 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        if (bVar10) {
          bVar10 = true;
          if (!bVar8) {
            if (cVar3 == '\"') {
              bVar10 = false;
            }
            else if (cVar3 == '\\') {
              bVar10 = true;
              bVar8 = true;
              goto LAB_006106c2;
            }
          }
          bVar8 = false;
        }
        else if (cVar3 == '\"') {
          bVar10 = true;
        }
        else {
          if (cVar3 == '{') {
            lVar4 = lVar4 + 1;
          }
          else if ((cVar3 == '}') && (bVar10 = lVar4 == 0, lVar4 = lVar4 + -1, bVar10 || lVar4 == 0)
                  ) {
            uVar5 = lVar7 + uVar9;
            if (uVar5 < param_3) {
              uVar5 = uVar5 + 1;
              if (((uVar9 <= uVar5) && ((param_3 <= uVar9 || uVar9 == 0 || (-0x41 < *pcVar1)))) &&
                 ((param_3 <= uVar5 || (-0x41 < *(char *)(param_2 + uVar5))))) {
                local_68 = uVar5 - uVar9;
                cVar3 = FUN_0064c760("\"error\"",7,pcVar1,uVar5 - uVar9);
                if (cVar3 != '\0') {
                  local_58 = local_68;
                  local_50 = 0;
                  lStack_48 = 0;
                  local_38 = local_68;
                  local_60 = pcVar1;
                  local_40 = pcVar1;
                  FUN_00235020(&local_88,&local_60);
                  plVar2 = plStack_80;
                  if (local_88 == -1) {
                    if (*plStack_80 == 1) {
                      uVar5 = plStack_80[1];
                      if ((1 < ((uint)uVar5 & 3) - 2) && ((uVar5 & 3) != 0)) {
                    /* try { // try from 00610828 to 0061082a has its CatchHandler @ 006108ad */
                        (**(code **)(uVar5 + 0x17))(uVar5 - 1);
                      }
                    }
                    else if ((*plStack_80 == 0) && (plStack_80[2] != 0)) {
                      (*(code *)PTR_free_00713af8)(plStack_80[1]);
                    }
                    (*(code *)PTR_free_00713af8)(plVar2);
                    uVar9 = uVar9 + 1;
                  }
                  else {
                    if (local_88 == '\x05') {
                      param_1[2] = local_78;
                      param_1[3] = uStack_70;
                      *param_1 = CONCAT71(uStack_87,5);
                      param_1[1] = plStack_80;
                      return;
                    }
                    FUN_00281130(&local_88);
                    uVar9 = uVar9 + 1;
                  }
                  goto LAB_00610623;
                }
                break;
              }
            }
                    /* WARNING: Subroutine does not return */
            FUN_0065c2e0(param_2,param_3,uVar9,uVar5,&PTR_s_src_protocol_rs_0070da08);
          }
          bVar10 = false;
        }
LAB_006106c2:
        lVar7 = lVar7 + 1;
      } while (pcVar6 != (char *)(param_2 + param_3));
    }
    uVar9 = uVar9 + 1;
  } while( true );
}

