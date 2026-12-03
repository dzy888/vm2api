// FUN_005c8460

void FUN_005c8460(long *param_1,long param_2,long param_3)

{
  long *plVar1;
  undefined8 uVar2;
  long lVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  long extraout_RDX;
  long extraout_RDX_00;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  undefined4 *puVar14;
  long local_158;
  long local_150;
  long local_148;
  long local_140;
  long local_138;
  long *local_130;
  long local_128;
  long local_120;
  undefined8 *local_118;
  undefined8 local_110;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  local_130 = param_1;
  if (param_3 == 0) {
    local_150 = 0;
    local_148 = 8;
    local_140 = 0;
  }
  else {
    lVar9 = param_3 * 0x90;
    lVar6 = (*(code *)PTR_malloc_00713ae0)(lVar9);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(8,lVar9);
    }
    local_140 = 0;
    local_128 = lVar9 + param_2;
    local_158 = 0;
    local_150 = param_3;
    local_148 = lVar6;
    do {
      while( true ) {
        plVar1 = *(long **)(param_2 + 8);
        if (*(long *)(param_2 + 0x10) != 5) break;
        if (*(char *)((long)plVar1 + 4) == 'l' && (int)*plVar1 == 0x65646f6d) goto LAB_005c85f8;
LAB_005c8555:
        bVar4 = false;
LAB_005c8557:
                    /* try { // try from 005c8557 to 005c8563 has its CatchHandler @ 005c8c31 */
        FUN_00649230(&local_120,param_2);
        if (bVar4) {
          puVar7 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(9);
          if (puVar7 == (undefined8 *)0x0) {
                    /* try { // try from 005c8b34 to 005c8b42 has its CatchHandler @ 005c8bd2 */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,9);
          }
          *puVar7 = 0x6e61747369737361;
          *(undefined1 *)(puVar7 + 1) = 0x74;
          if (local_120 != 0) {
            (*(code *)PTR_free_00713af8)(local_118);
          }
          local_120 = 9;
          local_110 = 9;
          local_118 = puVar7;
        }
        if (local_158 == local_150) {
                    /* try { // try from 005c85cf to 005c85d8 has its CatchHandler @ 005c8bbe */
          FUN_004ea630(&local_150);
          lVar6 = local_148;
        }
        (*(code *)PTR_memmove_00713b20)(local_158 * 0x90 + lVar6,&local_120,0x90);
        local_158 = local_158 + 1;
        param_2 = param_2 + 0x90;
        local_140 = local_158;
        if (param_2 == local_128) goto LAB_005c8b03;
      }
      if ((*(long *)(param_2 + 0x10) != 9) ||
         ((char)plVar1[1] != 't' || *plVar1 != 0x6e61747369737361)) goto LAB_005c8555;
LAB_005c85f8:
      bVar4 = true;
      if (local_158 == 0) goto LAB_005c8557;
      lVar13 = local_158 * 0x90;
      plVar1 = *(long **)(lVar6 + -0x88 + lVar13);
      lVar9 = *(long *)(lVar6 + -0x80 + lVar13);
      if (lVar9 != 5) {
        if ((lVar9 == 9) && ((char)plVar1[1] == 't' && *plVar1 == 0x6e61747369737361))
        goto LAB_005c866d;
        goto LAB_005c8557;
      }
      if (*(char *)((long)plVar1 + 4) != 'l' || (int)*plVar1 != 0x65646f6d) goto LAB_005c8557;
LAB_005c866d:
      lVar13 = lVar13 + lVar6;
      if ((*(long *)(lVar13 + -0x38) != 0) || (*(long *)(param_2 + 0x58) != 0)) goto LAB_005c8557;
      uVar2 = *(undefined8 *)(param_2 + 0x20);
      uVar11 = *(ulong *)(param_2 + 0x28);
      FUN_00212ad0(uVar2,uVar11);
      if (extraout_RDX != 0) {
        plVar1 = (long *)(lVar13 + -0x78);
        lVar9 = *(long *)(lVar13 + -0x70);
        lVar10 = *(long *)(lVar13 + -0x68);
        FUN_00212ad0(lVar9,lVar10);
        if (extraout_RDX_00 != 0) {
          if (*plVar1 == lVar10) {
            FUN_002ca600(plVar1,lVar10,1,1,1);
            lVar9 = *(long *)(lVar13 + -0x70);
          }
          *(undefined1 *)(lVar9 + lVar10) = 10;
          lVar10 = lVar10 + 1;
          *(long *)(lVar13 + -0x68) = lVar10;
        }
        if ((ulong)(*plVar1 - lVar10) < uVar11) {
          FUN_002ca600(plVar1,lVar10,uVar11,1,1);
          lVar10 = *(long *)(lVar13 + -0x68);
LAB_005c8700:
          (*(code *)PTR_memcpy_00713ae8)(*(long *)(lVar13 + -0x70) + lVar10,uVar2,uVar11);
        }
        else if (uVar11 != 0) goto LAB_005c8700;
        *(ulong *)(lVar13 + -0x68) = lVar10 + uVar11;
      }
      lVar9 = *(long *)(param_2 + 0x38);
      uVar11 = *(ulong *)(param_2 + 0x40);
      lVar10 = *(long *)(lVar13 + -0x50);
      if ((ulong)(*(long *)(lVar13 + -0x60) - lVar10) < uVar11) {
                    /* try { // try from 005c8a43 to 005c8ada has its CatchHandler @ 005c8c31 */
        FUN_002ca600(lVar13 + -0x60,lVar10,uVar11,8,0x60);
        lVar10 = *(long *)(lVar13 + -0x50);
LAB_005c873f:
        puVar14 = (undefined4 *)(lVar10 * 0x60 + *(long *)(lVar13 + -0x58));
        do {
                    /* try { // try from 005c8760 to 005c876f has its CatchHandler @ 005c8bb1 */
          FUN_0062edc0(&local_90,lVar9);
          *(undefined8 *)(puVar14 + 0x14) = local_40;
          *(undefined8 *)(puVar14 + 0x16) = uStack_38;
          *(undefined8 *)(puVar14 + 0x10) = local_50;
          *(undefined8 *)(puVar14 + 0x12) = uStack_48;
          *(undefined8 *)(puVar14 + 0xc) = local_60;
          *(undefined8 *)(puVar14 + 0xe) = uStack_58;
          *(undefined8 *)(puVar14 + 8) = local_70;
          *(undefined8 *)(puVar14 + 10) = uStack_68;
          *(undefined8 *)(puVar14 + 4) = local_80;
          *(undefined8 *)(puVar14 + 6) = uStack_78;
          *puVar14 = local_90;
          puVar14[1] = uStack_8c;
          puVar14[2] = uStack_88;
          puVar14[3] = uStack_84;
          lVar10 = lVar10 + 1;
          puVar14 = puVar14 + 0x18;
          lVar9 = lVar9 + 0x60;
          uVar11 = uVar11 - 1;
        } while (uVar11 != 0);
      }
      else if (uVar11 != 0) goto LAB_005c873f;
      *(long *)(lVar13 + -0x50) = lVar10;
      lVar9 = *(long *)(param_2 + 0x68);
      uVar11 = *(ulong *)(param_2 + 0x70);
      lVar10 = *(long *)(lVar13 + -0x20);
      if ((ulong)(*(long *)(lVar13 + -0x30) - lVar10) < uVar11) {
        FUN_002ca600(lVar13 + -0x30,lVar10,uVar11,8,0x18);
        lVar10 = *(long *)(lVar13 + -0x20);
LAB_005c8804:
        local_138 = lVar10 * 0x18 + *(long *)(lVar13 + -0x28);
        lVar12 = 0x10;
        do {
          lVar3 = *(long *)(lVar9 + lVar12);
          if (lVar3 == 0) {
            lVar8 = 1;
          }
          else {
            uVar2 = *(undefined8 *)(lVar9 + -8 + lVar12);
            lVar8 = (*(code *)PTR_malloc_00713ae0)(lVar3);
            if (lVar8 == 0) {
                    /* try { // try from 005c8b45 to 005c8b51 has its CatchHandler @ 005c8b9c */
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,lVar3);
            }
            (*(code *)PTR_memcpy_00713ae8)(lVar8,uVar2,lVar3);
          }
          *(long *)(local_138 + -0x10 + lVar12) = lVar3;
          *(long *)(local_138 + -8 + lVar12) = lVar8;
          *(long *)(local_138 + lVar12) = lVar3;
          lVar10 = lVar10 + 1;
          lVar12 = lVar12 + 0x18;
          uVar11 = uVar11 - 1;
        } while (uVar11 != 0);
      }
      else if (uVar11 != 0) goto LAB_005c8804;
      *(long *)(lVar13 + -0x20) = lVar10;
      if (*(long *)(param_2 + 0x88) != 0) {
        lVar9 = *(long *)(param_2 + 0x80);
        local_138 = lVar9 + *(long *)(param_2 + 0x88) * 0x18;
        do {
          lVar10 = *(long *)(lVar9 + 0x10);
          if (lVar10 != 0) {
            lVar12 = *(long *)(lVar13 + -8);
            uVar2 = *(undefined8 *)(lVar9 + 8);
            if (lVar12 != 0) {
              lVar3 = *(long *)(lVar13 + -0x10);
              lVar8 = 0;
              do {
                if ((*(long *)(lVar3 + 0x10 + lVar8) == lVar10) &&
                   (iVar5 = (*(code *)PTR_bcmp_00713b08)
                                      (*(undefined8 *)(lVar3 + 8 + lVar8),uVar2,lVar10), iVar5 == 0)
                   ) goto LAB_005c88ff;
                lVar8 = lVar8 + 0x18;
              } while (lVar12 * 0x18 != lVar8);
            }
            lVar12 = (*(code *)PTR_malloc_00713ae0)(lVar10);
            if (lVar12 == 0) {
                    /* try { // try from 005c8b54 to 005c8b60 has its CatchHandler @ 005c8b97 */
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,lVar10);
            }
            (*(code *)PTR_memcpy_00713ae8)(lVar12,uVar2,lVar10);
            lVar3 = *(long *)(lVar13 + -8);
            if (lVar3 == *(long *)(lVar13 + -0x18)) {
                    /* try { // try from 005c89b8 to 005c89c1 has its CatchHandler @ 005c8b86 */
              FUN_006b2570(lVar13 + -0x18);
            }
            lVar8 = *(long *)(lVar13 + -0x10);
            *(long *)(lVar8 + lVar3 * 0x18) = lVar10;
            *(long *)(lVar8 + 8 + lVar3 * 0x18) = lVar12;
            *(long *)(lVar8 + 0x10 + lVar3 * 0x18) = lVar10;
            *(long *)(lVar13 + -8) = lVar3 + 1;
          }
LAB_005c88ff:
          lVar9 = lVar9 + 0x18;
        } while (lVar9 != local_138);
      }
      puVar7 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(9);
      if (puVar7 == (undefined8 *)0x0) {
                    /* try { // try from 005c8b70 to 005c8b7e has its CatchHandler @ 005c8b81 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,9);
      }
      *puVar7 = 0x6e61747369737361;
      *(undefined1 *)(puVar7 + 1) = 0x74;
      if (*(long *)(lVar13 + -0x90) != 0) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar13 + -0x88));
      }
      *(undefined8 *)(lVar13 + -0x90) = 9;
      *(undefined8 **)(lVar13 + -0x88) = puVar7;
      *(undefined8 *)(lVar13 + -0x80) = 9;
      param_2 = param_2 + 0x90;
    } while (param_2 != local_128);
  }
LAB_005c8b03:
  local_130[2] = local_140;
  *local_130 = local_150;
  local_130[1] = local_148;
  return;
}

