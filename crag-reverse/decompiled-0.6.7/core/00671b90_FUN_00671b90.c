// FUN_00671b90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_00671b90(long *param_1,long *param_2,long *param_3)

{
  ulong *puVar1;
  undefined4 *puVar2;
  long *plVar3;
  undefined8 *puVar4;
  ushort uVar5;
  ushort uVar6;
  undefined4 *puVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  char cVar17;
  ushort uVar18;
  uint uVar19;
  int iVar20;
  undefined4 *puVar21;
  long lVar22;
  ulong uVar23;
  long lVar24;
  long lVar25;
  ulong uVar26;
  ulong uVar27;
  long lVar28;
  int *unaff_RBP;
  int *piVar29;
  ulong uVar30;
  ulong uVar31;
  long lVar32;
  long lVar33;
  undefined8 uVar34;
  long lVar35;
  ulong uVar36;
  long lVar37;
  undefined8 uVar38;
  long in_FS_OFFSET;
  undefined1 auVar39 [16];
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined6 uStack_3e;
  
  puVar1 = (ulong *)(param_1 + 3);
  lVar22 = param_1[5];
  uVar30 = param_1[10];
  if ((int)*param_1 == 1) {
    if ((ulong)(lVar22 * 5) < uVar30) {
      if (*(char *)(in_FS_OFFSET + -8) == '\x01') {
        auVar39 = *(undefined1 (*) [16])(in_FS_OFFSET + -0x18);
      }
      else {
                    /* try { // try from 006724b1 to 006724e0 has its CatchHandler @ 0067261c */
        auVar39 = FUN_006d1ac0();
        *(long *)(in_FS_OFFSET + -0x10) = auVar39._8_8_;
        *(undefined1 *)(in_FS_OFFSET + -8) = 1;
      }
      *(long *)(in_FS_OFFSET + -0x18) = auVar39._0_8_ + 1;
      *param_1 = 2;
      *(undefined1 (*) [16])(param_1 + 1) = auVar39;
      uVar16 = _UNK_00152d1c;
      uVar15 = _UNK_00152d18;
      uVar14 = _UNK_00152d14;
      uVar13 = _DAT_00152d10;
      puVar7 = (undefined4 *)param_1[9];
      uVar26 = uVar30 * 4 - 4;
      puVar21 = puVar7;
      if (uVar26 < 0x1c) {
LAB_00671c67:
        do {
          *puVar21 = 0xffff;
          puVar21 = puVar21 + 1;
        } while (puVar21 != puVar7 + uVar30);
      }
      else {
        uVar26 = (uVar26 >> 2) + 1;
        uVar27 = uVar26 & 0xfffffffffffffff8;
        puVar21 = puVar7 + uVar27;
        uVar31 = 0;
        do {
          puVar2 = puVar7 + uVar31;
          *puVar2 = uVar13;
          puVar2[1] = uVar14;
          puVar2[2] = uVar15;
          puVar2[3] = uVar16;
          puVar2 = puVar7 + uVar31 + 4;
          *puVar2 = uVar13;
          puVar2[1] = uVar14;
          puVar2[2] = uVar15;
          puVar2[3] = uVar16;
          uVar31 = uVar31 + 8;
        } while (uVar27 != uVar31);
        if (uVar26 != uVar27) goto LAB_00671c67;
      }
      if (lVar22 != 0) {
        lVar33 = param_1[4];
        uVar5 = *(ushort *)(param_1 + 0xb);
        piVar29 = (int *)0x0;
        lVar32 = lVar33;
        do {
          lVar37 = lVar32 + 0x68;
          unaff_RBP = (int *)((long)piVar29 + 1);
          uVar19 = FUN_00652a70(param_1,lVar32 + 0x40);
          *(short *)(lVar32 + 0x60) = (short)uVar19;
          uVar27 = 0;
          uVar26 = (ulong)(uVar19 & uVar5);
          while( true ) {
            do {
              uVar31 = uVar26;
              uVar26 = 0;
            } while (uVar30 <= uVar31);
            if (*(short *)(puVar7 + uVar31) == -1) {
              *(short *)(puVar7 + uVar31) = (short)piVar29;
              goto LAB_00671cb4;
            }
            uVar26 = uVar31;
            if (((int)uVar31 - (uint)(*(ushort *)((long)puVar7 + uVar31 * 4 + 2) & uVar5) &
                (uint)uVar5) < uVar27) break;
            uVar27 = uVar27 + 1;
            uVar26 = uVar31 + 1;
          }
          while( true ) {
            do {
              uVar31 = uVar26;
              uVar26 = 0;
            } while (uVar30 <= uVar31);
            uVar18 = *(ushort *)(puVar7 + uVar31);
            if (uVar18 == 0xffff) break;
            uVar6 = *(ushort *)((long)puVar7 + uVar31 * 4 + 2);
            *(short *)(puVar7 + uVar31) = (short)piVar29;
            *(short *)((long)puVar7 + uVar31 * 4 + 2) = (short)uVar19;
            uVar26 = uVar31 + 1;
            piVar29 = (int *)(ulong)uVar18;
            uVar19 = (uint)uVar6;
          }
          *(short *)(puVar7 + uVar31) = (short)piVar29;
LAB_00671cb4:
          *(short *)((long)puVar7 + uVar31 * 4 + 2) = (short)uVar19;
          piVar29 = unaff_RBP;
          lVar32 = lVar37;
        } while (lVar37 != lVar22 * 0x68 + lVar33);
      }
      goto LAB_00671e9d;
    }
    *param_1 = 0;
    cVar17 = FUN_00672670(param_1,uVar30 * 2);
  }
  else {
    if (lVar22 != uVar30 - (uVar30 >> 2)) goto LAB_00671e9d;
    if (lVar22 == 0) {
      *(undefined2 *)(param_1 + 0xb) = 7;
      uVar38 = 0x20;
      puVar21 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(0x20);
      uVar16 = _UNK_00152d1c;
      uVar15 = _UNK_00152d18;
      uVar14 = _UNK_00152d14;
      uVar13 = _DAT_00152d10;
      if (puVar21 == (undefined4 *)0x0) {
        uVar34 = 2;
      }
      else {
        *puVar21 = _DAT_00152d10;
        puVar21[1] = uVar14;
        puVar21[2] = uVar15;
        puVar21[3] = uVar16;
        puVar21[4] = uVar13;
        puVar21[5] = uVar14;
        puVar21[6] = uVar15;
        puVar21[7] = uVar16;
        if (uVar30 != 0) {
          (*(code *)PTR_free_00713af8)(param_1[9]);
        }
        param_1[9] = (long)puVar21;
        param_1[10] = 8;
        uVar38 = 0x270;
        lVar22 = (*(code *)PTR_malloc_00713ae0)(0x270);
        if (lVar22 != 0) {
          lVar33 = param_1[4];
                    /* try { // try from 00671e6b to 00671e74 has its CatchHandler @ 00672593 */
          FUN_002848e0(lVar33,0);
          if (*puVar1 != 0) {
            (*(code *)PTR_free_00713af8)(lVar33);
          }
          param_1[3] = 6;
          param_1[4] = lVar22;
          param_1[5] = 0;
          goto LAB_00671e9d;
        }
        uVar34 = 8;
      }
                    /* try { // try from 00672501 to 00672508 has its CatchHandler @ 0067261c */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(uVar34,uVar38);
    }
                    /* try { // try from 00671d91 to 00671db4 has its CatchHandler @ 0067261c */
    cVar17 = FUN_00672670(param_1,uVar30 * 2);
  }
  if (cVar17 != '\0') {
                    /* try { // try from 00671dd1 to 00671dd3 has its CatchHandler @ 00672617 */
    (**(code **)(*param_3 + 0x20))(param_3[3],param_3[1],param_3[2]);
    lVar22 = *param_2;
    uVar30 = CONCAT71((int7)((ulong)unaff_RBP >> 8),2);
    if (lVar22 != 0) {
      lVar33 = param_2[3];
      lVar32 = param_2[1];
      lVar37 = param_2[2];
LAB_00672167:
      (**(code **)(lVar22 + 0x20))(lVar33,lVar32,lVar37);
    }
LAB_0067249d:
    return uVar30 & 0xffffffff;
  }
LAB_00671e9d:
  uVar18 = FUN_00652a70(param_1,param_2);
  uVar5 = *(ushort *)(param_1 + 0xb);
  uVar27 = (ulong)(uVar18 & uVar5);
  uVar30 = param_1[10];
  lVar28 = param_1[9];
  lVar35 = param_1[4];
  uVar26 = param_1[5];
  lVar22 = *param_2;
  lVar32 = param_2[1];
  lVar33 = param_2[1];
  lVar37 = param_2[2];
  uVar31 = 0;
  do {
    do {
      uVar23 = uVar27;
      uVar27 = 0;
    } while (uVar30 <= uVar23);
    uVar27 = (ulong)*(ushort *)(lVar28 + uVar23 * 4);
    if (uVar27 == 0xffff) {
      lVar33 = param_2[3];
      lVar28 = *param_3;
      lVar8 = param_3[1];
      lVar9 = param_3[2];
      lVar10 = param_3[3];
      if (uVar26 < 0x8000) {
        lVar12 = param_3[4];
        if (uVar26 == *puVar1) {
                    /* try { // try from 006721f1 to 006721f5 has its CatchHandler @ 0067257c */
          FUN_0066fe90();
          lVar35 = param_1[4];
          uVar30 = param_1[10];
        }
        lVar24 = uVar26 * 0x68;
        *(ulong *)(lVar35 + 0x60 + lVar24) = CONCAT62(uStack_3e,uVar18);
        plVar3 = (long *)(lVar35 + 0x50 + lVar24);
        *plVar3 = lVar37;
        plVar3[1] = lVar33;
        plVar3 = (long *)(lVar35 + 0x40 + lVar24);
        *plVar3 = lVar22;
        plVar3[1] = lVar32;
        uStack_88 = (undefined4)lVar28;
        uStack_84 = (undefined4)((ulong)lVar28 >> 0x20);
        local_80 = (undefined4)lVar8;
        uStack_7c = (undefined4)((ulong)lVar8 >> 0x20);
        uStack_78 = (undefined4)lVar9;
        uStack_74 = (undefined4)((ulong)lVar9 >> 0x20);
        local_70 = (undefined4)lVar10;
        uStack_6c = (undefined4)((ulong)lVar10 >> 0x20);
        uStack_68 = (undefined4)lVar12;
        uStack_64 = (undefined4)((ulong)lVar12 >> 0x20);
        puVar21 = (undefined4 *)(lVar35 + 0x30 + lVar24);
        *puVar21 = local_70;
        puVar21[1] = uStack_6c;
        puVar21[2] = uStack_68;
        puVar21[3] = uStack_64;
        puVar21 = (undefined4 *)(lVar35 + 0x20 + lVar24);
        *puVar21 = local_80;
        puVar21[1] = uStack_7c;
        puVar21[2] = uStack_78;
        puVar21[3] = uStack_74;
        puVar21 = (undefined4 *)(lVar35 + 0x10 + lVar24);
        *puVar21 = local_90;
        puVar21[1] = uStack_8c;
        puVar21[2] = uStack_88;
        puVar21[3] = uStack_84;
        puVar21 = (undefined4 *)(lVar35 + lVar24);
        *puVar21 = 0;
        puVar21[1] = 0;
        puVar21[2] = uStack_98;
        puVar21[3] = uStack_94;
        param_1[5] = uVar26 + 1;
        if (uVar30 <= uVar23) {
                    /* WARNING: Subroutine does not return */
          FUN_006599f3(uVar23,uVar30,&PTR_s__work_vendor_http_1_5_0_src_head_0070ef50);
        }
        lVar22 = param_1[9];
        *(short *)(lVar22 + uVar23 * 4) = (short)uVar26;
        *(ushort *)(lVar22 + 2 + uVar23 * 4) = uVar18;
        uVar30 = 0;
      }
      else {
                    /* try { // try from 006720f8 to 006720fa has its CatchHandler @ 006725f0 */
        (**(code **)(lVar28 + 0x20))();
LAB_00672149:
        uVar30 = CONCAT71((int7)((ulong)unaff_RBP >> 8),2);
        if (lVar22 != 0) goto LAB_00672167;
      }
      goto LAB_0067249d;
    }
    uVar6 = *(ushort *)(lVar28 + 2 + uVar23 * 4);
    if (((int)uVar23 - (uint)(uVar6 & uVar5) & (uint)uVar5) < uVar31) {
      lVar8 = *param_1;
      unaff_RBP = (int *)CONCAT71((int7)((ulong)unaff_RBP >> 8),lVar8 != 2);
      lVar33 = param_2[3];
      lVar9 = *param_3;
      lVar10 = param_3[1];
      lVar12 = param_3[2];
      lVar24 = param_3[3];
      if (uVar26 < 0x8000) {
        lVar11 = param_3[4];
        if (uVar26 == *puVar1) {
                    /* try { // try from 00672302 to 00672306 has its CatchHandler @ 00672565 */
          FUN_0066fe90();
          lVar35 = param_1[4];
          lVar28 = param_1[9];
          uVar30 = param_1[10];
        }
        lVar25 = uVar26 * 0x68;
        *(ulong *)(lVar35 + 0x60 + lVar25) = CONCAT62(uStack_3e,uVar18);
        plVar3 = (long *)(lVar35 + 0x50 + lVar25);
        *plVar3 = lVar37;
        plVar3[1] = lVar33;
        plVar3 = (long *)(lVar35 + 0x40 + lVar25);
        *plVar3 = lVar22;
        plVar3[1] = lVar32;
        plVar3 = (long *)(lVar35 + 0x30 + lVar25);
        *plVar3 = lVar24;
        plVar3[1] = lVar11;
        plVar3 = (long *)(lVar35 + 0x20 + lVar25);
        *plVar3 = lVar10;
        plVar3[1] = lVar12;
        puVar4 = (undefined8 *)(lVar35 + 0x10 + lVar25);
        *puVar4 = CONCAT44(uStack_8c,local_90);
        puVar4[1] = lVar9;
        *(undefined8 *)(lVar35 + lVar25) = 0;
        ((undefined8 *)(lVar35 + lVar25))[1] = CONCAT44(uStack_94,uStack_98);
        param_1[5] = uVar26 + 1;
        uVar27 = 0;
        while( true ) {
          do {
            uVar36 = uVar23;
            uVar23 = 0;
          } while (uVar30 <= uVar36);
          uVar5 = *(ushort *)(lVar28 + uVar36 * 4);
          if (uVar5 == 0xffff) break;
          uVar27 = uVar27 + 1;
          uVar6 = *(ushort *)(lVar28 + 2 + uVar36 * 4);
          *(short *)(lVar28 + uVar36 * 4) = (short)uVar26;
          *(ushort *)(lVar28 + 2 + uVar36 * 4) = uVar18;
          uVar26 = (ulong)uVar5;
          uVar23 = uVar36 + 1;
          uVar18 = uVar6;
        }
        *(short *)(lVar28 + uVar36 * 4) = (short)uVar26;
        *(ushort *)(lVar28 + 2 + uVar36 * 4) = uVar18;
        uVar30 = 0;
        if ((0x1ff < uVar31 && lVar8 != 2 || 0x7f < uVar27) && (*param_1 == 0)) {
          *param_1 = 1;
          uVar30 = 0;
        }
        goto LAB_0067249d;
      }
                    /* try { // try from 00672146 to 00672148 has its CatchHandler @ 006725c5 */
      (**(code **)(lVar9 + 0x20))();
      goto LAB_00672149;
    }
    if (uVar6 == uVar18) {
      if (uVar26 <= uVar27) {
                    /* WARNING: Subroutine does not return */
        FUN_006599f3(uVar27,uVar26,&PTR_s__work_vendor_http_1_5_0_src_head_0070ef38);
      }
      unaff_RBP = (int *)(uVar27 * 0x68);
      lVar8 = *(long *)(lVar35 + 0x40 + (long)unaff_RBP);
      if ((lVar8 != 0) != (lVar22 == 0)) {
        unaff_RBP = (int *)((long)unaff_RBP + lVar35);
        if (lVar8 == 0) {
          if ((char)unaff_RBP[0x12] == (char)lVar33) break;
        }
        else if ((*(long *)(unaff_RBP + 0x14) == lVar37) &&
                (iVar20 = (*(code *)PTR_bcmp_00713b08)
                                    (*(undefined8 *)(unaff_RBP + 0x12),lVar32,lVar37), iVar20 == 0))
        break;
      }
    }
    uVar31 = uVar31 + 1;
    uVar27 = uVar23 + 1;
  } while( true );
  lVar33 = *param_3;
  lVar28 = param_3[1];
  lVar35 = param_3[2];
  lVar8 = param_3[3];
  lVar9 = param_3[4];
  if (*unaff_RBP == 1) {
    uVar30 = *(ulong *)(unaff_RBP + 4);
    uVar26 = param_1[8];
    if (uVar26 == param_1[6]) {
                    /* try { // try from 00672043 to 00672047 has its CatchHandler @ 0067253e */
      FUN_0066fc70(param_1 + 6);
    }
    lVar10 = param_1[7];
    *(undefined8 *)(lVar10 + uVar26 * 0x48) = 1;
    *(ulong *)(lVar10 + 8 + uVar26 * 0x48) = uVar30;
    *(undefined8 *)(lVar10 + 0x10 + uVar26 * 0x48) = 0;
    *(ulong *)(lVar10 + 0x18 + uVar26 * 0x48) = uVar27;
    *(long *)(lVar10 + 0x20 + uVar26 * 0x48) = lVar33;
    *(long *)(lVar10 + 0x28 + uVar26 * 0x48) = lVar28;
    *(long *)(lVar10 + 0x30 + uVar26 * 0x48) = lVar35;
    *(long *)(lVar10 + 0x38 + uVar26 * 0x48) = lVar8;
    *(long *)(lVar10 + 0x40 + uVar26 * 0x48) = lVar9;
    param_1[8] = uVar26 + 1;
    if (uVar26 < uVar30) {
                    /* try { // try from 0067250b to 00672519 has its CatchHandler @ 00672560 */
                    /* WARNING: Subroutine does not return */
      FUN_006599f3(uVar30,uVar26 + 1,&PTR_s__work_vendor_http_1_5_0_src_head_0070efe0);
    }
    *(undefined8 *)(lVar10 + 0x10 + uVar30 * 0x48) = 1;
    *(ulong *)(lVar10 + 0x18 + uVar30 * 0x48) = uVar26;
    unaff_RBP[0] = 1;
    unaff_RBP[1] = 0;
    *(ulong *)(unaff_RBP + 4) = uVar26;
  }
  else {
    lVar10 = param_1[8];
    if (lVar10 == param_1[6]) {
                    /* try { // try from 0067240b to 0067240f has its CatchHandler @ 0067251c */
      FUN_0066fc70(param_1 + 6);
    }
    lVar12 = param_1[7];
    *(undefined8 *)(lVar12 + lVar10 * 0x48) = 0;
    *(ulong *)(lVar12 + 8 + lVar10 * 0x48) = uVar27;
    *(undefined8 *)(lVar12 + 0x10 + lVar10 * 0x48) = 0;
    *(ulong *)(lVar12 + 0x18 + lVar10 * 0x48) = uVar27;
    *(long *)(lVar12 + 0x20 + lVar10 * 0x48) = lVar33;
    *(long *)(lVar12 + 0x28 + lVar10 * 0x48) = lVar28;
    *(long *)(lVar12 + 0x30 + lVar10 * 0x48) = lVar35;
    *(long *)(lVar12 + 0x38 + lVar10 * 0x48) = lVar8;
    *(long *)(lVar12 + 0x40 + lVar10 * 0x48) = lVar9;
    param_1[8] = lVar10 + 1;
    unaff_RBP[0] = 1;
    unaff_RBP[1] = 0;
    *(long *)(unaff_RBP + 2) = lVar10;
    *(long *)(unaff_RBP + 4) = lVar10;
  }
  uVar30 = CONCAT71((int7)((ulong)unaff_RBP >> 8),1);
  if (lVar22 != 0) {
    (**(code **)(lVar22 + 0x20))(param_2[3],lVar32,lVar37);
  }
  goto LAB_0067249d;
}

