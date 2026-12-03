// FUN_00212630

void FUN_00212630(long *param_1,long param_2,long param_3)

{
  ulong uVar1;
  char *pcVar2;
  byte *pbVar3;
  char *pcVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  uint uVar12;
  char local_98 [16];
  ulong local_88;
  undefined1 local_80;
  byte bStack_7f;
  char cStack_7e;
  undefined5 uStack_7d;
  ulong local_78;
  ulong local_68;
  long local_60;
  ulong local_58;
  long local_50;
  ulong local_48;
  long local_40;
  ulong local_38;
  
  FUN_0065bc80(local_98);
  if (local_98[0] != '\0') {
    if (local_60 == -1) {
      uVar10 = local_68 - local_38;
      if (uVar10 < local_48) {
        lVar8 = CONCAT53(uStack_7d,CONCAT12(cStack_7e,CONCAT11(bStack_7f,local_80)));
        if (local_88 - 1 < local_38) {
LAB_0021284c:
          uVar9 = uVar10;
          if ((local_78 >> ((ulong)*(byte *)(local_50 + uVar9) & 0x3f) & 1) != 0) {
            uVar10 = local_88;
            do {
              if (uVar10 == 0) {
                uVar10 = local_88;
                goto LAB_00212890;
              }
              uVar11 = uVar10 - 1;
              pcVar2 = (char *)(local_40 + -1 + uVar10);
              pcVar4 = (char *)(local_50 + -1 + uVar9 + uVar10);
              uVar10 = uVar11;
            } while (*pcVar2 == *pcVar4);
            uVar9 = (local_68 - local_88) + uVar11;
          }
          goto LAB_00212841;
        }
        if (local_88 != 0) {
          if ((local_78 >> ((ulong)*(byte *)(local_50 + uVar10) & 0x3f) & 1) == 0) {
            local_68 = local_68 + local_38 * -2;
            do {
              if (local_48 <= local_68) goto LAB_00212804;
              pbVar3 = (byte *)(local_50 + local_68);
              local_68 = local_68 - local_38;
            } while ((local_78 >> ((ulong)*pbVar3 & 0x3f) & 1) == 0);
          }
                    /* WARNING: Subroutine does not return */
          FUN_006599f3(local_88 - 1,local_38,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710220);
        }
        do {
          while (uVar9 = uVar10, (local_78 >> ((ulong)*(byte *)(local_50 + uVar9) & 0x3f) & 1) == 0)
          {
            uVar10 = uVar9 - local_38;
            local_68 = uVar9;
            if (local_48 <= uVar9 - local_38) goto LAB_00212804;
          }
          uVar10 = 0;
          do {
            if (local_38 == uVar10) goto LAB_00212a03;
            pcVar2 = (char *)(local_40 + uVar10);
            pcVar4 = (char *)(local_50 + uVar9 + uVar10);
            uVar10 = uVar10 + 1;
          } while (*pcVar2 == *pcVar4);
          local_68 = local_68 - lVar8;
          uVar10 = local_68 - local_38;
        } while (uVar10 < local_48);
      }
    }
    else {
      uVar9 = local_68 - local_38;
      if (uVar9 < local_48) {
        uVar10 = CONCAT53(uStack_7d,CONCAT12(cStack_7e,CONCAT11(bStack_7f,local_80)));
LAB_00212702:
        if ((local_78 >> ((ulong)*(byte *)(local_50 + uVar9) & 0x3f) & 1) != 0) {
          uVar11 = local_88;
          if (local_58 < local_88) {
            uVar11 = local_58;
          }
          do {
            if (uVar11 == 0) {
              uVar11 = local_88;
              goto LAB_00212770;
            }
            uVar1 = uVar11 - 1;
            if (local_38 <= uVar1) {
                    /* WARNING: Subroutine does not return */
              FUN_006599f3(uVar1,local_38,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710220);
            }
            pcVar4 = (char *)(local_40 + -1 + uVar11);
            pcVar2 = (char *)(local_50 + -1 + uVar9 + uVar11);
            uVar11 = uVar1;
          } while (*pcVar4 == *pcVar2);
          local_68 = (local_68 - local_88) + uVar1;
          local_58 = local_38;
          goto LAB_00212798;
        }
        uVar11 = uVar9 - local_38;
        local_68 = uVar9;
        local_58 = local_38;
        goto joined_r0x002126fc;
      }
    }
LAB_00212804:
    *param_1 = 0;
    return;
  }
  if (cStack_7e != '\0') goto LAB_00212804;
  if (local_88 == 0) {
    if ((bStack_7f & 1) == 0) goto LAB_00212804;
  }
  else {
    if (local_88 < local_48) {
      if (*(char *)(local_50 + local_88) < -0x40) goto LAB_002129de;
    }
    else if (local_88 != local_48) goto LAB_002129de;
    bVar5 = *(byte *)(local_50 + -1 + local_88);
    uVar12 = (uint)bVar5;
    if ((char)bVar5 < '\0') {
      bVar6 = *(byte *)(local_50 + -2 + local_88);
      if ((char)bVar6 < -0x40) {
        bVar7 = *(byte *)(local_50 + -3 + local_88);
        if ((char)bVar7 < -0x40) {
          uVar12 = bVar7 & 0x3f | (*(byte *)(local_50 + -4 + local_88) & 7) << 6;
        }
        else {
          uVar12 = bVar7 & 0xf;
        }
        uVar12 = bVar6 & 0x3f | uVar12 << 6;
      }
      else {
        uVar12 = bVar6 & 0x1f;
      }
      uVar12 = bVar5 & 0x3f | uVar12 << 6;
    }
    if ((bStack_7f & 1) != 0) {
      uVar9 = local_88;
      local_68 = local_88;
      goto LAB_00212a03;
    }
    uVar9 = 0xffffffffffffffff;
    if ((0x7f < uVar12) && (uVar9 = 0xfffffffffffffffe, 0x7ff < uVar12)) {
      uVar9 = (ulong)(uVar12 < 0x10000) | 0xfffffffffffffffc;
    }
    uVar9 = uVar9 + local_88;
    if (uVar9 != 0) {
      if (uVar9 < local_48) {
        if (-0x41 < *(char *)(local_50 + uVar9)) goto LAB_00212a00;
      }
      else if (uVar9 == local_48) {
LAB_00212a00:
        local_68 = uVar9;
        goto LAB_00212a03;
      }
      local_88 = uVar9;
LAB_002129de:
                    /* WARNING: Subroutine does not return */
      FUN_0065c2e0(local_50,local_48,0,local_88,&PTR_s__rustc_48a229ceaefd4985c50990b14_007104b8);
    }
  }
  uVar9 = 0;
  local_68 = 0;
LAB_00212a03:
  *param_1 = param_2;
  param_1[1] = uVar9;
  param_1[2] = local_68 + param_2;
  param_1[3] = param_3 - local_68;
  return;
  while (pcVar2 = (char *)(local_40 + uVar10), pcVar4 = (char *)(local_50 + uVar9 + uVar10),
        uVar10 = uVar10 + 1, *pcVar2 == *pcVar4) {
LAB_00212890:
    if (local_38 == uVar10) goto LAB_00212a03;
  }
  uVar9 = local_68 - lVar8;
LAB_00212841:
  uVar10 = uVar9 - local_38;
  local_68 = uVar9;
  if (local_48 <= uVar9 - local_38) goto LAB_00212804;
  goto LAB_0021284c;
  while( true ) {
    if (local_38 <= uVar11) {
                    /* WARNING: Subroutine does not return */
      FUN_006599f3(uVar11,local_38,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710208);
    }
    pcVar2 = (char *)(local_40 + uVar11);
    pcVar4 = (char *)(local_50 + uVar9 + uVar11);
    uVar11 = uVar11 + 1;
    if (*pcVar2 != *pcVar4) break;
LAB_00212770:
    if (local_58 <= uVar11) {
      goto LAB_00212a03;
    }
  }
  local_68 = local_68 - uVar10;
  local_58 = uVar10;
LAB_00212798:
  uVar11 = local_68 - local_38;
joined_r0x002126fc:
  uVar9 = uVar11;
  if (local_48 <= uVar9) goto LAB_00212804;
  goto LAB_00212702;
}

