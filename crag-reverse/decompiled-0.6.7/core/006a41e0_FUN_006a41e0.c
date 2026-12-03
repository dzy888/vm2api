// FUN_006a41e0

void FUN_006a41e0(undefined8 *param_1,long *param_2,char *param_3)

{
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  long lVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [12];
  undefined1 auVar12 [16];
  undefined1 auVar13 [12];
  long *plVar14;
  long *plVar15;
  long *plVar16;
  long *plVar17;
  undefined8 uVar18;
  undefined8 *puVar19;
  long *plVar20;
  long lVar21;
  uint uVar22;
  uint uVar23;
  undefined8 *puVar24;
  undefined8 *puVar25;
  undefined8 *puVar26;
  undefined8 *puVar27;
  ulong uVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  long **local_88;
  char *local_80;
  long *local_78;
  long *local_70;
  long local_68;
  undefined8 local_60;
  long local_58;
  long *local_50;
  undefined4 uStack_48;
  undefined3 uStack_44;
  undefined8 *local_40;
  char local_31;
  
  cVar1 = *param_3;
  lVar21 = *(long *)(param_3 + 8);
  uVar18 = *(undefined8 *)(param_3 + 0x10);
  if (cVar1 == -1) {
    param_1[2] = lVar21;
    param_1[3] = uVar18;
    goto LAB_006a4586;
  }
  puVar27 = (undefined8 *)*param_2;
  if (*(int *)(puVar27 + 0x3e) == 1) {
    plVar14 = puVar27 + 0x3f;
    plVar15 = plVar14;
    if (*plVar14 == 0) goto LAB_006a4396;
LAB_006a4227:
    uVar28 = param_2[2];
    puVar19 = (undefined8 *)plVar15[3];
    if (puVar19 == (undefined8 *)0x0) goto LAB_006a43cf;
LAB_006a4238:
    lVar4 = plVar15[2];
    auVar30._8_8_ = lVar4;
    auVar30._0_8_ = (ulong)plVar15;
    auVar6._8_8_ = lVar4;
    auVar6._0_8_ = plVar15;
    puVar24 = (undefined8 *)0x0;
    if (puVar19 != (undefined8 *)0x1) {
      puVar25 = (undefined8 *)0x0;
      puVar26 = puVar19;
      do {
        puVar24 = (undefined8 *)((long)puVar25 + ((ulong)puVar26 >> 1));
        if (uVar28 < *(ulong *)(lVar4 + (long)puVar24 * 0x18)) {
          puVar24 = puVar25;
        }
        puVar26 = (undefined8 *)((long)puVar26 - ((ulong)puVar26 >> 1));
        puVar25 = puVar24;
      } while ((undefined8 *)0x1 < puVar26);
    }
    plVar14 = (long *)0x0;
    local_40 = puVar27;
    if (*(ulong *)(lVar4 + (long)puVar24 * 0x18) <= uVar28) {
      auVar30 = auVar6;
      if (uVar28 < *(ulong *)(lVar4 + (long)puVar24 * 0x18 + 8)) {
        if (puVar19 <= puVar24) {
                    /* WARNING: Subroutine does not return */
          FUN_006599f3(puVar24,puVar19,&PTR_s__rust_deps_addr2line_0_25_1_src__00710ae0);
        }
        uVar5 = *(ulong *)(lVar4 + (long)puVar24 * 0x18 + 0x10);
        if ((ulong)plVar15[1] <= uVar5) {
                    /* WARNING: Subroutine does not return */
          FUN_006599f3(uVar5,plVar15[1],&PTR_s__rust_deps_addr2line_0_25_1_src__00710af8);
        }
        lVar4 = *plVar15;
        puVar19 = (undefined8 *)(uVar5 * 9);
        local_50 = (long *)(lVar4 + uVar5 * 0x48);
        local_58 = param_2[1];
        local_88 = &local_50;
        local_80 = &local_31;
        local_78 = &local_68;
        local_70 = &local_58;
        auVar30._8_8_ = local_70;
        auVar30._0_8_ = lVar4;
        local_68 = lVar21;
        local_60 = uVar18;
        local_31 = cVar1;
        if (*(int *)(lVar4 + uVar5 * 0x48) == 1) {
          plVar14 = local_50 + 1;
          auVar12._8_8_ = local_70;
          auVar12._0_8_ = plVar14;
          lVar21 = *plVar14;
        }
        else {
          auVar30 = FUN_006a9870(local_50,&local_88);
          plVar14 = auVar30._0_8_;
          lVar21 = *plVar14;
          puVar27 = local_40;
          auVar12 = auVar30;
        }
        local_40 = puVar27;
        if (lVar21 == 0) {
          lVar21 = auVar12._0_8_;
          bVar2 = *(byte *)(lVar21 + 8);
          auVar30._1_7_ = 0;
          auVar30[0] = bVar2;
          auVar30._8_8_ = auVar12._8_8_;
          uStack_44 = (undefined3)((uint)*(undefined4 *)(lVar21 + 0xc) >> 8);
          uVar23 = *(uint *)(lVar21 + 9);
          puVar19 = (undefined8 *)(ulong)uVar23;
          plVar14 = *(long **)(lVar21 + 0x10);
          uStack_48 = uVar23;
          if (bVar2 != 0xff) {
            uStack_48._3_1_ = (undefined1)(uVar23 >> 0x18);
            *(uint *)((long)param_1 + 0x14) = CONCAT31(uStack_44,uStack_48._3_1_);
            *(uint *)((long)param_1 + 0x11) = uVar23;
            *(byte *)(param_1 + 2) = bVar2;
            param_1[3] = plVar14;
            goto LAB_006a4586;
          }
        }
      }
    }
  }
  else {
    local_40 = param_1;
    auVar30 = FUN_006a88f0(puVar27 + 0x3e,lVar21,uVar18);
    param_3 = auVar30._8_8_;
    plVar14 = auVar30._0_8_;
    plVar15 = plVar14;
    param_1 = local_40;
    if (*plVar14 != 0) goto LAB_006a4227;
LAB_006a4396:
    lVar4 = plVar14[1];
    plVar15 = (long *)plVar14[2];
    if ((char)lVar4 != -1) {
      uVar3 = *(undefined4 *)((long)plVar14 + 9);
      *(undefined4 *)((long)param_1 + 0x14) = *(undefined4 *)((long)plVar14 + 0xc);
      *(undefined4 *)((long)param_1 + 0x11) = uVar3;
      *(char *)(param_1 + 2) = (char)lVar4;
      param_1[3] = plVar15;
      goto LAB_006a4586;
    }
    uVar28 = param_2[2];
    puVar19 = (undefined8 *)plVar15[3];
    param_3 = (char *)0xff;
    if (puVar19 != (undefined8 *)0x0) goto LAB_006a4238;
LAB_006a43cf:
    auVar30._8_8_ = param_3;
    auVar30._0_8_ = (ulong)plVar15;
    plVar14 = (long *)0x0;
  }
  auVar11 = auVar30._0_12_;
  uVar23 = 2;
  if (*(int *)(puVar27 + 0xc) == -2) {
    uVar22 = 0;
    goto LAB_006a45a1;
  }
  if (*(int *)(puVar27 + 0x39) == 1) {
    plVar15 = puVar27 + 0x3a;
    auVar29._8_8_ = auVar30._8_8_;
    auVar29._0_8_ = plVar15;
    if (*plVar15 == 0) goto LAB_006a4552;
LAB_006a4405:
    param_2 = (long *)plVar15[3];
  }
  else {
    puVar19 = puVar27 + 0xc;
    auVar29 = FUN_006a4640(puVar27 + 0x39,*(long *)param_2[1] + 0x10,puVar27);
    auVar11 = auVar29._0_12_;
    plVar15 = auVar29._0_8_;
    if (*plVar15 != 0) goto LAB_006a4405;
LAB_006a4552:
    lVar21 = auVar29._0_8_;
    bVar2 = *(byte *)(lVar21 + 8);
    puVar19 = (undefined8 *)(ulong)bVar2;
    plVar15 = *(long **)(lVar21 + 0x10);
    auVar7._8_8_ = auVar29._8_8_;
    auVar7._0_8_ = plVar15;
    auVar11 = auVar7._0_12_;
    if (bVar2 != 0xff) {
      uVar3 = *(undefined4 *)(lVar21 + 0xc);
      *(uint *)(param_1 + 2) =
           (uint)*(byte *)(lVar21 + 0xb) << 0x18 | (uint)*(ushort *)(lVar21 + 9) << 8 | (uint)bVar2;
      *(undefined4 *)((long)param_1 + 0x14) = uVar3;
      param_1[3] = plVar15;
LAB_006a4586:
      *(undefined4 *)(param_1 + 1) = 0xffffffff;
      return;
    }
    param_2 = (long *)plVar15[3];
  }
  uVar22 = 0;
  if (param_2 != (long *)0x0) {
    uVar22 = 0;
    puVar19 = (undefined8 *)plVar15[2];
    plVar16 = (long *)0x0;
    if (param_2 != (long *)0x1) {
      plVar17 = plVar16;
      plVar20 = param_2;
      do {
        plVar16 = (long *)((long)plVar17 + ((ulong)plVar20 >> 1));
        if (uVar28 < (ulong)puVar19[(long)plVar16 * 4 + 2]) {
          plVar16 = plVar17;
        }
        plVar20 = (long *)((long)plVar20 - ((ulong)plVar20 >> 1));
        plVar17 = plVar16;
      } while ((long *)0x1 < plVar20);
    }
    lVar21 = (long)plVar16 * 0x20;
    auVar10._8_8_ = lVar21;
    auVar10._0_8_ = plVar16;
    auVar9._8_8_ = lVar21;
    auVar9._0_8_ = plVar16;
    auVar8._8_8_ = lVar21;
    auVar8._0_8_ = plVar16;
    auVar11 = auVar8._0_12_;
    if ((ulong)(puVar19 + 2)[(long)plVar16 * 4] <= uVar28) {
      auVar11 = auVar9._0_12_;
      if (uVar28 < (ulong)(puVar19 + 3)[(long)plVar16 * 4]) {
        if (param_2 <= plVar16) {
                    /* WARNING: Subroutine does not return */
          FUN_006599f3(plVar16,param_2,&PTR_s__rust_deps_addr2line_0_25_1_src__0070e268);
        }
        puVar19 = puVar19 + (long)plVar16 * 4;
        param_2 = (long *)puVar19[1];
        uVar22 = 0;
        auVar11 = auVar10._0_12_;
        if (param_2 != (long *)0x0) {
          puVar27 = (undefined8 *)*puVar19;
          plVar16 = (long *)0x0;
          if (param_2 != (long *)0x1) {
            plVar17 = plVar16;
            plVar20 = param_2;
            do {
              plVar16 = (long *)((long)plVar17 + ((ulong)plVar20 >> 1));
              if (uVar28 < (ulong)puVar27[(long)plVar16 * 3]) {
                plVar16 = plVar17;
              }
              plVar20 = (long *)((long)plVar20 - ((ulong)plVar20 >> 1));
              plVar17 = plVar16;
            } while ((long *)0x1 < plVar20);
          }
          puVar19 = puVar27;
          if (puVar27[(long)plVar16 * 3] != uVar28) {
            lVar21 = (long)plVar16 + (ulong)((ulong)puVar27[(long)plVar16 * 3] < uVar28);
            auVar13._8_4_ = 0;
            auVar13._0_8_ = (long)plVar16 * 3;
            auVar11 = auVar13 << 0x40;
            if (lVar21 == 0) goto LAB_006a45a1;
            plVar16 = (long *)(lVar21 + -1);
          }
          if (param_2 <= plVar16) {
                    /* WARNING: Subroutine does not return */
            FUN_006599f3(plVar16,param_2,&PTR_s__rust_deps_addr2line_0_25_1_src__0070e280);
          }
          uVar28 = puVar27[(long)plVar16 * 3 + 1];
          if (uVar28 < (ulong)plVar15[1]) {
            uVar18 = *(undefined8 *)(*plVar15 + 8 + uVar28 * 0x18);
            puVar19 = *(undefined8 **)(*plVar15 + 0x10 + uVar28 * 0x18);
          }
          else {
            uVar18 = 0;
          }
          uVar23 = *(uint *)(puVar27 + (long)plVar16 * 3 + 2);
          param_2 = (long *)(ulong)uVar23;
          auVar11._8_4_ = *(undefined4 *)((long)puVar27 + (long)plVar16 * 0x18 + 0x14);
          auVar11._0_8_ = uVar18;
          uVar22 = (uint)(uVar23 != 0);
          uVar23 = (uint)(uVar23 != 0);
        }
      }
    }
  }
LAB_006a45a1:
  *(int *)((long)param_1 + 0xc) = (int)param_2;
  *(uint *)(param_1 + 2) = uVar22;
  *(int *)((long)param_1 + 0x14) = auVar11._8_4_;
  param_1[3] = auVar11._0_8_;
  *param_1 = plVar14;
  *(uint *)(param_1 + 1) = uVar23;
  param_1[4] = puVar19;
  return;
}

