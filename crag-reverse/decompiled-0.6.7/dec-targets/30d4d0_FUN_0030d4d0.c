// FUN_0030d4d0

void FUN_0030d4d0(undefined1 *param_1,long param_2)

{
  char *pcVar1;
  long lVar2;
  undefined2 uVar3;
  long lVar4;
  undefined1 uVar5;
  ulong uVar6;
  undefined8 uVar7;
  long *plVar8;
  ulong uVar9;
  long *plVar10;
  byte bVar11;
  char cVar12;
  undefined1 *puVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined8 local_78;
  long *plStack_70;
  long *local_68;
  undefined8 local_60;
  long *plStack_58;
  undefined1 local_49;
  undefined1 *local_48;
  long local_40;
  undefined1 local_38;
  
  uVar9 = *(ulong *)(param_2 + 0x20);
  uVar6 = *(ulong *)(param_2 + 0x28);
  if (uVar6 < uVar9) {
    do {
      bVar11 = *(byte *)(*(long *)(param_2 + 0x18) + uVar6);
      if ((0x20 < (ulong)bVar11) || ((0x100002600U >> ((ulong)bVar11 & 0x3f) & 1) == 0)) {
        if (bVar11 == 0x5b) {
          pcVar1 = (char *)(param_2 + 0x48);
          *pcVar1 = *pcVar1 + -1;
          if (*pcVar1 != '\0') {
            *(ulong *)(param_2 + 0x28) = uVar6 + 1;
            plStack_58 = (long *)CONCAT71(plStack_58._1_7_,1);
            local_60 = (char *)param_2;
            plVar10 = (long *)FUN_002cd4f0(&local_78,&local_60);
            uVar3 = (undefined2)local_78;
            uVar5 = (undefined1)uVar9;
            if ((char)local_78 == '\x01') {
LAB_0030d6c4:
              local_78._1_1_ = uVar5;
              uVar5 = 1;
              plVar10 = plStack_70;
            }
            else if (local_78._1_1_ == '\x01') {
              local_78._0_2_ = uVar3;
              plVar10 = (long *)FUN_00312610(&local_78,local_60);
              if ((char)local_78 == '\x01') goto LAB_0030d6c4;
              uVar5 = 0;
            }
            else {
              local_78._1_1_ = 0;
              uVar5 = 0;
            }
            *(char *)(param_2 + 0x48) = *(char *)(param_2 + 0x48) + '\x01';
            local_60._0_2_ = CONCAT11(local_78._1_1_,uVar5);
            plStack_58 = plVar10;
                    /* try { // try from 0030d763 to 0030d76a has its CatchHandler @ 0030d8e0 */
            local_68 = (long *)FUN_004e2620(param_2);
            plVar10 = plStack_58;
            local_78 = local_60;
            plStack_70 = plStack_58;
            if (((ulong)local_60 & 1) != 0) {
              if (local_68 == (long *)0x0) {
                puVar13 = param_1;
              }
              else {
                FUN_00281080(&local_68);
                puVar13 = param_1;
              }
              goto LAB_0030d816;
            }
            plVar10 = local_68;
            puVar13 = param_1;
            if (local_68 != (long *)0x0) goto LAB_0030d816;
            local_78._1_1_ = (byte)((ulong)local_60 >> 8);
            local_48 = param_1;
            bVar11 = local_78._1_1_;
            goto LAB_0030d78f;
          }
        }
        else {
          if (bVar11 != 0x7b) {
            plVar10 = (long *)FUN_004e21c0(param_2,&local_49,&DAT_00705578);
            puVar13 = param_1;
            goto LAB_0030d816;
          }
          pcVar1 = (char *)(param_2 + 0x48);
          *pcVar1 = *pcVar1 + -1;
          if (*pcVar1 != '\0') {
            *(ulong *)(param_2 + 0x28) = uVar6 + 1;
            local_38 = 1;
            bVar11 = 2;
            local_48 = param_1;
            local_40 = param_2;
            goto LAB_0030d591;
          }
        }
        local_78 = (char *)0x18;
        goto LAB_0030d523;
      }
      uVar6 = uVar6 + 1;
      *(ulong *)(param_2 + 0x28) = uVar6;
    } while (uVar9 != uVar6);
  }
  local_78 = (char *)0x5;
LAB_0030d523:
  uVar7 = FUN_004e1800(param_2,&local_78);
  local_48 = param_1;
  goto LAB_0030d821;
  while (plVar8 = (long *)FUN_00328fa0(lVar4), plVar8 == (long *)0x0) {
LAB_0030d591:
    plVar8 = (long *)FUN_002cd730(&local_78,&local_40);
    lVar4 = local_40;
    if ((char)local_78 == '\x01') {
      plVar8 = plStack_70;
      break;
    }
    if (local_78._1_1_ != '\x01') {
      bVar11 = bVar11 & 1;
      cVar12 = '\0';
      goto LAB_0030d70a;
    }
    plVar10 = (long *)(local_40 + 0x18);
    *(long *)(local_40 + 0x28) = *(long *)(local_40 + 0x28) + 1;
    *(undefined8 *)(local_40 + 0x10) = 0;
    FUN_00686fa0(&local_78,plVar10,local_40);
    plVar8 = plStack_70;
    if ((int)local_78 == 2) break;
    if ((local_68 == (long *)0x13) &&
       (auVar14[0] = -((char)*plStack_70 == DAT_00155a00),
       auVar14[1] = -(*(char *)((long)plStack_70 + 1) == UNK_00155a01),
       auVar14[2] = -(*(char *)((long)plStack_70 + 2) == UNK_00155a02),
       auVar14[3] = -(*(char *)((long)plStack_70 + 3) == UNK_00155a03),
       auVar14[4] = -(*(char *)((long)plStack_70 + 4) == UNK_00155a04),
       auVar14[5] = -(*(char *)((long)plStack_70 + 5) == UNK_00155a05),
       auVar14[6] = -(*(char *)((long)plStack_70 + 6) == UNK_00155a06),
       auVar14[7] = -(*(char *)((long)plStack_70 + 7) == UNK_00155a07),
       auVar14[8] = -((char)plStack_70[1] == UNK_00155a08),
       auVar14[9] = -(*(char *)((long)plStack_70 + 9) == UNK_00155a09),
       auVar14[10] = -(*(char *)((long)plStack_70 + 10) == UNK_00155a0a),
       auVar14[0xb] = -(*(char *)((long)plStack_70 + 0xb) == UNK_00155a0b),
       auVar14[0xc] = -(*(char *)((long)plStack_70 + 0xc) == UNK_00155a0c),
       auVar14[0xd] = -(*(char *)((long)plStack_70 + 0xd) == UNK_00155a0d),
       auVar14[0xe] = -(*(char *)((long)plStack_70 + 0xe) == UNK_00155a0e),
       auVar14[0xf] = -(*(char *)((long)plStack_70 + 0xf) == UNK_00155a0f),
       auVar15[0] = -(*(char *)((long)plStack_70 + 3) == DAT_00153cd0),
       auVar15[1] = -(*(char *)((long)plStack_70 + 4) == UNK_00153cd1),
       auVar15[2] = -(*(char *)((long)plStack_70 + 5) == UNK_00153cd2),
       auVar15[3] = -(*(char *)((long)plStack_70 + 6) == UNK_00153cd3),
       auVar15[4] = -(*(char *)((long)plStack_70 + 7) == UNK_00153cd4),
       auVar15[5] = -((char)plStack_70[1] == UNK_00153cd5),
       auVar15[6] = -(*(char *)((long)plStack_70 + 9) == UNK_00153cd6),
       auVar15[7] = -(*(char *)((long)plStack_70 + 10) == UNK_00153cd7),
       auVar15[8] = -(*(char *)((long)plStack_70 + 0xb) == UNK_00153cd8),
       auVar15[9] = -(*(char *)((long)plStack_70 + 0xc) == UNK_00153cd9),
       auVar15[10] = -(*(char *)((long)plStack_70 + 0xd) == UNK_00153cda),
       auVar15[0xb] = -(*(char *)((long)plStack_70 + 0xe) == UNK_00153cdb),
       auVar15[0xc] = -(*(char *)((long)plStack_70 + 0xf) == UNK_00153cdc),
       auVar15[0xd] = -((char)plStack_70[2] == UNK_00153cdd),
       auVar15[0xe] = -(*(char *)((long)plStack_70 + 0x11) == UNK_00153cde),
       auVar15[0xf] = -(*(char *)((long)plStack_70 + 0x12) == UNK_00153cdf),
       auVar15 = auVar15 & auVar14,
       (ushort)((ushort)(SUB161(auVar15 >> 7,0) & 1) | (ushort)(SUB161(auVar15 >> 0xf,0) & 1) << 1 |
                (ushort)(SUB161(auVar15 >> 0x17,0) & 1) << 2 |
                (ushort)(SUB161(auVar15 >> 0x1f,0) & 1) << 3 |
                (ushort)(SUB161(auVar15 >> 0x27,0) & 1) << 4 |
                (ushort)(SUB161(auVar15 >> 0x2f,0) & 1) << 5 |
                (ushort)(SUB161(auVar15 >> 0x37,0) & 1) << 6 |
                (ushort)(SUB161(auVar15 >> 0x3f,0) & 1) << 7 |
                (ushort)(SUB161(auVar15 >> 0x47,0) & 1) << 8 |
                (ushort)(SUB161(auVar15 >> 0x4f,0) & 1) << 9 |
                (ushort)(SUB161(auVar15 >> 0x57,0) & 1) << 10 |
                (ushort)(SUB161(auVar15 >> 0x5f,0) & 1) << 0xb |
                (ushort)(SUB161(auVar15 >> 0x67,0) & 1) << 0xc |
                (ushort)(SUB161(auVar15 >> 0x6f,0) & 1) << 0xd |
                (ushort)(SUB161(auVar15 >> 0x77,0) & 1) << 0xe |
               (ushort)(byte)(auVar15[0xf] >> 7) << 0xf) == 0xffff)) {
      if (bVar11 != 2) {
        local_60 = "escape_slash_in_acp";
        plStack_58 = (long *)0x13;
        local_78 = (char *)&local_60;
        plStack_70 = (long *)&LAB_0062ad60;
        plVar8 = (long *)FUN_00683ec0(&DAT_00161cc1,&local_78);
        break;
      }
      uVar9 = *(ulong *)(lVar4 + 0x28);
      if (uVar9 < *(ulong *)(lVar4 + 0x20)) {
        lVar2 = *plVar10;
        while( true ) {
          uVar6 = (ulong)*(byte *)(lVar2 + uVar9);
          if (0x3a < uVar6) goto LAB_0030d8b0;
          if ((0x100002600U >> (uVar6 & 0x3f) & 1) == 0) break;
          uVar9 = uVar9 + 1;
          *(ulong *)(lVar4 + 0x28) = uVar9;
          if (*(ulong *)(lVar4 + 0x20) == uVar9) goto LAB_0030d837;
        }
        if (uVar6 == 0x3a) {
          *(ulong *)(lVar4 + 0x28) = uVar9 + 1;
          FUN_00312610(&local_60,lVar4);
          if ((char)local_60 == '\x01') {
            plVar8 = plStack_58;
            break;
          }
          bVar11 = local_60._1_1_;
          goto LAB_0030d591;
        }
LAB_0030d8b0:
        local_78 = &DAT_00000006;
      }
      else {
LAB_0030d837:
        local_78 = (char *)0x3;
      }
      plVar8 = (long *)FUN_004e1800(lVar4,&local_78);
      break;
    }
  }
  cVar12 = '\x01';
LAB_0030d70a:
  *(char *)(param_2 + 0x48) = *(char *)(param_2 + 0x48) + '\x01';
  local_78._0_2_ = CONCAT11(bVar11,cVar12);
  plStack_70 = plVar8;
                    /* try { // try from 0030d723 to 0030d72a has its CatchHandler @ 0030d8f2 */
  plVar10 = (long *)FUN_004e2580(param_2);
  if (cVar12 == '\0') {
    puVar13 = local_48;
    if (plVar10 == (long *)0x0) {
LAB_0030d78f:
      local_48[1] = bVar11;
      uVar5 = 0;
      goto LAB_0030d796;
    }
  }
  else {
    if (plVar10 != (long *)0x0) {
      if (*plVar10 == 1) {
        uVar9 = plVar10[1];
        if ((1 < ((uint)uVar9 & 3) - 2) && ((uVar9 & 3) != 0)) {
                    /* try { // try from 0030d802 to 0030d804 has its CatchHandler @ 0030d8cc */
          (**(code **)(uVar9 + 0x17))(uVar9 - 1);
        }
      }
      else if ((*plVar10 == 0) && (plVar10[2] != 0)) {
        (*(code *)PTR_free_00713af8)(plVar10[1]);
      }
      (*(code *)PTR_free_00713af8)(plVar10);
    }
    plVar10 = plVar8;
    puVar13 = local_48;
  }
LAB_0030d816:
  uVar7 = FUN_0021b870(plVar10,param_2);
  local_48 = puVar13;
LAB_0030d821:
  *(undefined8 *)(local_48 + 8) = uVar7;
  uVar5 = 1;
LAB_0030d796:
  *local_48 = uVar5;
  return;
}

