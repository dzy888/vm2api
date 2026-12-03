// FUN_006a1250

undefined1  [16] FUN_006a1250(long param_1,undefined8 param_2,int *param_3,ulong param_4)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long *plVar9;
  ulong uVar10;
  long lVar11;
  uint *puVar12;
  long lVar13;
  ulong unaff_R15;
  undefined1 auVar14 [16];
  undefined1 local_29a8 [2424];
  undefined8 local_2030;
  undefined8 local_1030;
  long local_a0;
  char local_98;
  ulong local_90;
  long local_88;
  long local_80;
  long local_78;
  undefined8 local_70;
  ulong local_68;
  ulong local_60;
  long local_58;
  ulong local_50;
  int *local_48;
  uint *local_40;
  long local_38;
  
  local_1030 = 0;
  local_2030 = 0;
  puVar12 = *(uint **)(param_1 + 0x28);
  local_80 = *(long *)(param_1 + 0x30);
  lVar11 = local_80 << 6;
  local_70 = param_2;
  local_50 = param_4;
  local_48 = param_3;
  local_40 = puVar12;
  local_38 = param_1;
  if ((local_80 != 0) && (local_58 = *(long *)(param_1 + 0x38), local_58 != 0)) {
    uVar10 = *(ulong *)(param_1 + 0x48);
    uVar8 = *(ulong *)(param_1 + 0x50);
    local_68 = *(ulong *)(param_1 + 0x40);
    local_88 = local_58 + uVar8;
    lVar13 = lVar11;
    local_78 = lVar11;
    local_60 = uVar10;
    do {
      unaff_R15 = *puVar12 + uVar10;
      uVar7 = uVar8 - unaff_R15;
      if (unaff_R15 <= uVar8 && !CARRY8((ulong)*puVar12,uVar10)) {
        if (uVar8 <= local_68) {
          unaff_R15 = unaff_R15 + local_58;
          auVar14 = (*(code *)PTR_FUN_007153d0)(0,unaff_R15,local_88);
          uVar10 = local_60;
          lVar11 = local_78;
          if ((auVar14._0_8_ == 1) &&
             (uVar6 = auVar14._8_8_ - unaff_R15, uVar6 == local_50 && uVar6 <= uVar7)) {
            iVar3 = (*(code *)PTR_bcmp_00713b08)(unaff_R15,local_48,local_50);
            uVar10 = local_60;
            lVar11 = local_78;
            if (iVar3 == 0) {
              if ((puVar12[1] == 8) || (unaff_R15 = *(ulong *)(puVar12 + 8), unaff_R15 == 0)) {
                piVar4 = (int *)(ulong)((*(byte *)((long)puVar12 + 9) & 8) == 0);
                unaff_R15 = 0;
                goto LAB_006a147d;
              }
              uVar10 = *(ulong *)(puVar12 + 6);
              if (*(ulong *)(local_38 + 0x20) - uVar10 < unaff_R15 ||
                  *(ulong *)(local_38 + 0x20) < uVar10) goto LAB_006a147b;
              piVar4 = (int *)(uVar10 + *(long *)(local_38 + 0x18));
              if ((*(byte *)((long)puVar12 + 9) & 8) == 0) goto LAB_006a147d;
              if ((unaff_R15 < 0x18) || (*piVar4 != 1)) goto LAB_006a147b;
              lVar11 = unaff_R15 - 0x18;
              piVar5 = piVar4 + 6;
              auVar14 = FUN_006b3520(local_70,*(undefined8 *)(piVar4 + 2));
              unaff_R15 = auVar14._8_8_;
              piVar4 = auVar14._0_8_;
              (*(code *)PTR_memset_00713b30)(local_29a8,0,0x2905);
              FUN_0067ad48(&local_a0,local_29a8,piVar5,lVar11,piVar4,unaff_R15);
              if (unaff_R15 != local_90 || lVar11 != local_a0) {
                piVar4 = (int *)0x0;
              }
              if (local_98 != '\0') {
                piVar4 = (int *)0x0;
              }
              goto LAB_006a147d;
            }
          }
        }
      }
      puVar12 = puVar12 + 0x10;
      lVar13 = lVar13 + -0x40;
    } while (lVar13 != 0);
  }
  if (*(int *)((long)local_48 + 3) == 0x5f677562 && *local_48 == 0x6265642e) {
    if (*(char *)((long)local_48 + 7) < -0x40) {
                    /* WARNING: Subroutine does not return */
      FUN_0065c2e0(local_48,local_50,7,local_50,&PTR_s__rustc_48a229ceaefd4985c50990b14_007111f8);
    }
    if ((local_80 != 0) && (local_60 = *(long *)(local_38 + 0x38), local_60 != 0)) {
      local_48 = (int *)((long)local_48 + 7);
      local_68 = *(ulong *)(local_38 + 0x40);
      unaff_R15 = *(ulong *)(local_38 + 0x48);
      uVar10 = *(ulong *)(local_38 + 0x50);
      local_58 = local_60 + uVar10;
      do {
        uVar8 = *local_40 + unaff_R15;
        if ((uVar8 <= uVar10 && !CARRY8((ulong)*local_40,unaff_R15)) && (uVar10 <= local_68)) {
          plVar9 = (long *)(uVar8 + local_60);
          auVar14 = (*(code *)PTR_FUN_007153d0)(0,plVar9,local_58);
          if (((auVar14._0_8_ == 1) &&
              (((uVar7 = auVar14._8_8_ - (long)plVar9, 7 < uVar7 && uVar7 <= uVar10 - uVar8 &&
                (uVar7 - 1 == local_50)) && (*plVar9 == 0x5f67756265647a2e)))) &&
             (iVar3 = (*(code *)PTR_bcmp_00713b08)(plVar9 + 1,local_48,uVar7 - 8), iVar3 == 0)) {
            if (((local_40[1] == 8) || (uVar10 = *(ulong *)(local_40 + 8), uVar10 == 0)) ||
               (uVar8 = *(ulong *)(local_40 + 6),
               *(ulong *)(local_38 + 0x20) - uVar8 < uVar10 || *(ulong *)(local_38 + 0x20) < uVar8))
            goto LAB_006a147b;
            piVar4 = (int *)0x0;
            if (uVar10 < 8) goto LAB_006a147d;
            plVar9 = (long *)(uVar8 + *(long *)(local_38 + 0x18));
            if (uVar10 - 8 < 4 || *plVar9 != 0x42494c5a) goto LAB_006a147b;
            uVar1 = *(uint *)(plVar9 + 1);
            auVar14 = FUN_006b3520(local_70,uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 |
                                            (uVar1 & 0xff00) << 8 | uVar1 << 0x18);
            unaff_R15 = auVar14._8_8_;
            cVar2 = FUN_006b35e0((long)plVar9 + 0xc,uVar10 - 0xc,auVar14._0_8_,unaff_R15);
            piVar4 = (int *)0x0;
            if (cVar2 != '\0') {
              piVar4 = auVar14._0_8_;
            }
            goto LAB_006a147d;
          }
        }
        local_40 = local_40 + 0x10;
        lVar11 = lVar11 + -0x40;
      } while (lVar11 != 0);
      piVar4 = (int *)0x0;
      goto LAB_006a147d;
    }
  }
LAB_006a147b:
  piVar4 = (int *)0x0;
LAB_006a147d:
  auVar14._8_8_ = unaff_R15;
  auVar14._0_8_ = piVar4;
  return auVar14;
}

