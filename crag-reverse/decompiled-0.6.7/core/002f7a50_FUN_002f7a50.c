// FUN_002f7a50

void FUN_002f7a50(long *param_1,byte *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  bool bVar7;
  bool bVar8;
  char cVar9;
  long lVar10;
  char *pcVar11;
  char *pcVar12;
  byte bVar13;
  uint uVar14;
  char *pcVar15;
  long lVar16;
  undefined8 uVar17;
  uint uVar18;
  long unaff_R12;
  char *pcVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  char *local_120;
  long local_118;
  uint local_10c;
  char local_108;
  undefined7 uStack_107;
  char cStack_100;
  undefined7 uStack_ff;
  undefined1 local_f8;
  undefined7 uStack_f7;
  char *pcStack_f0;
  undefined1 local_d9;
  char *local_d8;
  char *local_d0;
  long local_c8;
  long local_c0;
  long local_b8;
  long *local_b0;
  byte *local_a8;
  char local_a0;
  undefined7 uStack_9f;
  undefined1 uStack_98;
  undefined7 uStack_97;
  undefined1 uStack_90;
  undefined7 uStack_8f;
  undefined8 uStack_88;
  ulong local_80;
  undefined8 local_78;
  long local_70;
  undefined8 local_68;
  long local_60;
  char local_58;
  undefined7 uStack_57;
  undefined1 uStack_50;
  undefined7 uStack_4f;
  undefined1 local_48;
  undefined7 uStack_47;
  undefined8 uStack_40;
  long local_38;
  
  bVar13 = *param_2;
  uVar14 = (uint)bVar13;
  if (bVar13 == 0) {
    *param_1 = 2;
    FUN_00281130(param_2);
    return;
  }
  local_10c = (uint)bVar13;
  local_b0 = param_1;
  local_a8 = param_2;
  if (local_10c == 4) {
    local_c8 = *(long *)(param_2 + 8);
    pcVar11 = *(char **)(param_2 + 0x10);
    lVar16 = *(long *)(param_2 + 0x18);
    pcVar15 = pcVar11 + lVar16 * 0x20;
    local_108 = (char)pcVar11;
    uStack_107 = (undefined7)((ulong)pcVar11 >> 8);
    local_f8 = (undefined1)local_c8;
    uStack_f7 = (undefined7)((ulong)local_c8 >> 8);
    pcStack_f0 = pcVar15;
    if (lVar16 == 0) {
      uVar17 = 0;
      pcVar19 = pcVar11;
      cStack_100 = local_108;
      uStack_ff = uStack_107;
LAB_002f80ea:
      unaff_R12 = FUN_0064ece0(uVar17,&PTR_s_struct_GatewayPolicy_with_3_elem_00705358,&DAT_00704090
                              );
      pcVar12 = (char *)0x2;
    }
    else {
      pcVar19 = pcVar11 + 0x20;
      cStack_100 = (char)pcVar19;
      uStack_ff = (undefined7)((ulong)pcVar19 >> 8);
      if (*pcVar11 == -1) {
        uVar17 = 0;
        goto LAB_002f80ea;
      }
      uStack_88 = *(undefined8 *)(pcVar11 + 0x18);
      uStack_9f = (undefined7)*(undefined8 *)(pcVar11 + 1);
      uStack_98 = (undefined1)((ulong)*(undefined8 *)(pcVar11 + 1) >> 0x38);
      uStack_97 = (undefined7)*(undefined8 *)(pcVar11 + 9);
      uStack_90 = (undefined1)*(undefined8 *)(pcVar11 + 0x10);
      uStack_8f = (undefined7)((ulong)*(undefined8 *)(pcVar11 + 0x10) >> 8);
                    /* try { // try from 002f7ef9 to 002f7f0a has its CatchHandler @ 002f82e5 */
      local_a0 = *pcVar11;
      FUN_002f98e0(&local_120,&local_a0);
      unaff_R12 = local_118;
      pcVar12 = local_120;
      if (local_120 == (char *)0x2) goto LAB_002f7f1f;
      uVar17 = 1;
      if (lVar16 == 1) goto LAB_002f80ea;
      pcVar19 = pcVar11 + 0x40;
      cStack_100 = (char)pcVar19;
      uStack_ff = (undefined7)((ulong)pcVar19 >> 8);
      if (pcVar11[0x20] == -1) goto LAB_002f80ea;
      uStack_88 = *(undefined8 *)(pcVar11 + 0x38);
      uStack_9f = (undefined7)*(undefined8 *)(pcVar11 + 0x21);
      uStack_98 = (undefined1)((ulong)*(undefined8 *)(pcVar11 + 0x21) >> 0x38);
      uStack_97 = (undefined7)*(undefined8 *)(pcVar11 + 0x29);
      uStack_90 = (undefined1)*(undefined8 *)(pcVar11 + 0x30);
      uStack_8f = (undefined7)((ulong)*(undefined8 *)(pcVar11 + 0x30) >> 8);
                    /* try { // try from 002f7fec to 002f7ffd has its CatchHandler @ 002f82e5 */
      local_a0 = pcVar11[0x20];
      FUN_002f98e0(&local_120,&local_a0);
      local_d0 = local_120;
      local_b8 = local_118;
      if (local_120 == (char *)0x2) goto LAB_002f7f1f;
      uVar17 = 2;
      if (lVar16 == 2) goto LAB_002f80ea;
      pcVar19 = pcVar11 + 0x60;
      cStack_100 = (char)pcVar19;
      uStack_ff = (undefined7)((ulong)pcVar19 >> 8);
      if (pcVar11[0x40] == -1) goto LAB_002f80ea;
      uStack_88 = *(undefined8 *)(pcVar11 + 0x58);
      uStack_9f = (undefined7)*(undefined8 *)(pcVar11 + 0x41);
      uStack_98 = (undefined1)((ulong)*(undefined8 *)(pcVar11 + 0x41) >> 0x38);
      uStack_97 = (undefined7)*(undefined8 *)(pcVar11 + 0x49);
      uStack_90 = (undefined1)*(undefined8 *)(pcVar11 + 0x50);
      uStack_8f = (undefined7)((ulong)*(undefined8 *)(pcVar11 + 0x50) >> 8);
                    /* try { // try from 002f80b2 to 002f80fc has its CatchHandler @ 002f82e5 */
      local_a0 = pcVar11[0x40];
      FUN_002f98e0(&local_120,&local_a0);
      local_d8 = local_120;
      local_c0 = local_118;
      if (local_120 == (char *)0x2) {
LAB_002f7f1f:
        pcVar12 = (char *)0x2;
        unaff_R12 = local_118;
      }
      else if (lVar16 != 3) {
                    /* try { // try from 002f81c6 to 002f81db has its CatchHandler @ 002f82d3 */
        local_118 = FUN_0064ece0(lVar16,&PTR_DAT_00704080,&DAT_00704090);
        goto LAB_002f7f1f;
      }
    }
    lVar16 = ((ulong)((long)pcVar15 - (long)pcVar19) >> 5) + 1;
    for (; lVar16 != 1; lVar16 = lVar16 + -1) {
                    /* try { // try from 002f811d to 002f8124 has its CatchHandler @ 002f8343 */
      FUN_00281130(pcVar19);
      pcVar19 = pcVar19 + 0x20;
    }
    if (local_c8 != 0) {
      (*(code *)PTR_free_00713af8)(pcVar11);
    }
    goto LAB_002f8143;
  }
  if (local_10c == 5) {
    local_70 = *(long *)(param_2 + 8);
    uStack_88 = *(undefined8 *)(param_2 + 0x10);
    local_38 = *(long *)(param_2 + 0x18);
    local_a0 = local_70 != 0;
    local_80 = (ulong)(byte)local_a0;
    local_60 = local_38;
    if (!(bool)local_a0) {
      local_60 = 0;
    }
    uStack_9f = 0;
    uStack_98 = 0;
    uStack_97 = 0;
    uStack_90 = (undefined1)local_70;
    uStack_8f = (undefined7)((ulong)local_70 >> 8);
    local_78 = 0;
    local_58 = -1;
    local_d8 = (char *)0x2;
    local_d0 = (char *)0x2;
    pcVar12 = (char *)0x2;
    local_68 = uStack_88;
LAB_002f7b30:
                    /* try { // try from 002f7b30 to 002f7b3f has its CatchHandler @ 002f832c */
    FUN_00686a90(&local_108,&local_a0);
    lVar16 = CONCAT71(uStack_107,local_108);
    if (lVar16 == 0) goto LAB_002f7f29;
    lVar6 = CONCAT71(uStack_f7,local_f8);
    lVar2 = *(long *)(lVar16 + 0x168 + lVar6 * 0x18);
    if (lVar2 == -1) goto LAB_002f7f29;
    plVar3 = *(long **)(lVar16 + 0x170 + lVar6 * 0x18);
    lVar10 = *(long *)(lVar16 + 0x178 + lVar6 * 0x18);
    puVar1 = (undefined8 *)(lVar16 + lVar6 * 0x20);
    uVar17 = *puVar1;
    uVar4 = puVar1[1];
    puVar1 = (undefined8 *)(lVar16 + 0x10 + lVar6 * 0x20);
    uVar5 = *puVar1;
    pcStack_f0 = (char *)puVar1[1];
    local_f8 = (undefined1)uVar5;
    uStack_f7 = (undefined7)((ulong)uVar5 >> 8);
    local_108 = (char)uVar17;
    uStack_107 = (undefined7)((ulong)uVar17 >> 8);
    cStack_100 = (char)uVar4;
    uStack_ff = (undefined7)((ulong)uVar4 >> 8);
    if (local_58 != -1) {
                    /* try { // try from 002f7ba2 to 002f7ba9 has its CatchHandler @ 002f8301 */
      FUN_00281130(&local_58);
    }
    local_48 = local_f8;
    uStack_47 = uStack_f7;
    uStack_40 = pcStack_f0;
    local_58 = local_108;
    uStack_57 = uStack_107;
    uStack_50 = cStack_100;
    uStack_4f = uStack_ff;
    local_c8 = unaff_R12;
    if (lVar10 == 0xd) {
      if (*(long *)((long)plVar3 + 5) != 0x736d5f746961775f || *plVar3 != 0x61775f6575657571)
      goto LAB_002f7c3b;
      uVar18 = 0;
joined_r0x002f7d54:
      bVar8 = false;
      bVar7 = false;
    }
    else {
      if (lVar10 == 0x15) {
        auVar20[0] = -((char)*plVar3 == DAT_001542c0);
        auVar20[1] = -(*(char *)((long)plVar3 + 1) == UNK_001542c1);
        auVar20[2] = -(*(char *)((long)plVar3 + 2) == UNK_001542c2);
        auVar20[3] = -(*(char *)((long)plVar3 + 3) == UNK_001542c3);
        auVar20[4] = -(*(char *)((long)plVar3 + 4) == UNK_001542c4);
        auVar20[5] = -(*(char *)((long)plVar3 + 5) == UNK_001542c5);
        auVar20[6] = -(*(char *)((long)plVar3 + 6) == UNK_001542c6);
        auVar20[7] = -(*(char *)((long)plVar3 + 7) == UNK_001542c7);
        auVar20[8] = -((char)plVar3[1] == UNK_001542c8);
        auVar20[9] = -(*(char *)((long)plVar3 + 9) == UNK_001542c9);
        auVar20[10] = -(*(char *)((long)plVar3 + 10) == UNK_001542ca);
        auVar20[0xb] = -(*(char *)((long)plVar3 + 0xb) == UNK_001542cb);
        auVar20[0xc] = -(*(char *)((long)plVar3 + 0xc) == UNK_001542cc);
        auVar20[0xd] = -(*(char *)((long)plVar3 + 0xd) == UNK_001542cd);
        auVar20[0xe] = -(*(char *)((long)plVar3 + 0xe) == UNK_001542ce);
        auVar20[0xf] = -(*(char *)((long)plVar3 + 0xf) == UNK_001542cf);
        auVar22[0] = -(*(char *)((long)plVar3 + 5) == DAT_00154660);
        auVar22[1] = -(*(char *)((long)plVar3 + 6) == UNK_00154661);
        auVar22[2] = -(*(char *)((long)plVar3 + 7) == UNK_00154662);
        auVar22[3] = -((char)plVar3[1] == UNK_00154663);
        auVar22[4] = -(*(char *)((long)plVar3 + 9) == UNK_00154664);
        auVar22[5] = -(*(char *)((long)plVar3 + 10) == UNK_00154665);
        auVar22[6] = -(*(char *)((long)plVar3 + 0xb) == UNK_00154666);
        auVar22[7] = -(*(char *)((long)plVar3 + 0xc) == UNK_00154667);
        auVar22[8] = -(*(char *)((long)plVar3 + 0xd) == UNK_00154668);
        auVar22[9] = -(*(char *)((long)plVar3 + 0xe) == UNK_00154669);
        auVar22[10] = -(*(char *)((long)plVar3 + 0xf) == UNK_0015466a);
        auVar22[0xb] = -((char)plVar3[2] == UNK_0015466b);
        auVar22[0xc] = -(*(char *)((long)plVar3 + 0x11) == UNK_0015466c);
        auVar22[0xd] = -(*(char *)((long)plVar3 + 0x12) == UNK_0015466d);
        auVar22[0xe] = -(*(char *)((long)plVar3 + 0x13) == UNK_0015466e);
        auVar22[0xf] = -(*(char *)((long)plVar3 + 0x14) == UNK_0015466f);
        auVar22 = auVar22 & auVar20;
        if ((ushort)((ushort)(SUB161(auVar22 >> 7,0) & 1) |
                     (ushort)(SUB161(auVar22 >> 0xf,0) & 1) << 1 |
                     (ushort)(SUB161(auVar22 >> 0x17,0) & 1) << 2 |
                     (ushort)(SUB161(auVar22 >> 0x1f,0) & 1) << 3 |
                     (ushort)(SUB161(auVar22 >> 0x27,0) & 1) << 4 |
                     (ushort)(SUB161(auVar22 >> 0x2f,0) & 1) << 5 |
                     (ushort)(SUB161(auVar22 >> 0x37,0) & 1) << 6 |
                     (ushort)(SUB161(auVar22 >> 0x3f,0) & 1) << 7 |
                     (ushort)(SUB161(auVar22 >> 0x47,0) & 1) << 8 |
                     (ushort)(SUB161(auVar22 >> 0x4f,0) & 1) << 9 |
                     (ushort)(SUB161(auVar22 >> 0x57,0) & 1) << 10 |
                     (ushort)(SUB161(auVar22 >> 0x5f,0) & 1) << 0xb |
                     (ushort)(SUB161(auVar22 >> 0x67,0) & 1) << 0xc |
                     (ushort)(SUB161(auVar22 >> 0x6f,0) & 1) << 0xd |
                     (ushort)(SUB161(auVar22 >> 0x77,0) & 1) << 0xe |
                    (ushort)(byte)(auVar22[0xf] >> 7) << 0xf) != 0xffff) goto LAB_002f7c3b;
        lVar16 = 1;
        bVar8 = false;
        bVar7 = false;
      }
      else {
        if ((lVar10 == 0x16) &&
           (auVar21[0] = -((char)*plVar3 == DAT_00155720),
           auVar21[1] = -(*(char *)((long)plVar3 + 1) == UNK_00155721),
           auVar21[2] = -(*(char *)((long)plVar3 + 2) == UNK_00155722),
           auVar21[3] = -(*(char *)((long)plVar3 + 3) == UNK_00155723),
           auVar21[4] = -(*(char *)((long)plVar3 + 4) == UNK_00155724),
           auVar21[5] = -(*(char *)((long)plVar3 + 5) == UNK_00155725),
           auVar21[6] = -(*(char *)((long)plVar3 + 6) == UNK_00155726),
           auVar21[7] = -(*(char *)((long)plVar3 + 7) == UNK_00155727),
           auVar21[8] = -((char)plVar3[1] == UNK_00155728),
           auVar21[9] = -(*(char *)((long)plVar3 + 9) == UNK_00155729),
           auVar21[10] = -(*(char *)((long)plVar3 + 10) == UNK_0015572a),
           auVar21[0xb] = -(*(char *)((long)plVar3 + 0xb) == UNK_0015572b),
           auVar21[0xc] = -(*(char *)((long)plVar3 + 0xc) == UNK_0015572c),
           auVar21[0xd] = -(*(char *)((long)plVar3 + 0xd) == UNK_0015572d),
           auVar21[0xe] = -(*(char *)((long)plVar3 + 0xe) == UNK_0015572e),
           auVar21[0xf] = -(*(char *)((long)plVar3 + 0xf) == UNK_0015572f),
           auVar23[0] = -(*(char *)((long)plVar3 + 6) == DAT_00152c90),
           auVar23[1] = -(*(char *)((long)plVar3 + 7) == UNK_00152c91),
           auVar23[2] = -((char)plVar3[1] == UNK_00152c92),
           auVar23[3] = -(*(char *)((long)plVar3 + 9) == UNK_00152c93),
           auVar23[4] = -(*(char *)((long)plVar3 + 10) == UNK_00152c94),
           auVar23[5] = -(*(char *)((long)plVar3 + 0xb) == UNK_00152c95),
           auVar23[6] = -(*(char *)((long)plVar3 + 0xc) == UNK_00152c96),
           auVar23[7] = -(*(char *)((long)plVar3 + 0xd) == UNK_00152c97),
           auVar23[8] = -(*(char *)((long)plVar3 + 0xe) == UNK_00152c98),
           auVar23[9] = -(*(char *)((long)plVar3 + 0xf) == UNK_00152c99),
           auVar23[10] = -((char)plVar3[2] == UNK_00152c9a),
           auVar23[0xb] = -(*(char *)((long)plVar3 + 0x11) == UNK_00152c9b),
           auVar23[0xc] = -(*(char *)((long)plVar3 + 0x12) == UNK_00152c9c),
           auVar23[0xd] = -(*(char *)((long)plVar3 + 0x13) == UNK_00152c9d),
           auVar23[0xe] = -(*(char *)((long)plVar3 + 0x14) == UNK_00152c9e),
           auVar23[0xf] = -(*(char *)((long)plVar3 + 0x15) == UNK_00152c9f),
           auVar23 = auVar23 & auVar21,
           (ushort)((ushort)(SUB161(auVar23 >> 7,0) & 1) |
                    (ushort)(SUB161(auVar23 >> 0xf,0) & 1) << 1 |
                    (ushort)(SUB161(auVar23 >> 0x17,0) & 1) << 2 |
                    (ushort)(SUB161(auVar23 >> 0x1f,0) & 1) << 3 |
                    (ushort)(SUB161(auVar23 >> 0x27,0) & 1) << 4 |
                    (ushort)(SUB161(auVar23 >> 0x2f,0) & 1) << 5 |
                    (ushort)(SUB161(auVar23 >> 0x37,0) & 1) << 6 |
                    (ushort)(SUB161(auVar23 >> 0x3f,0) & 1) << 7 |
                    (ushort)(SUB161(auVar23 >> 0x47,0) & 1) << 8 |
                    (ushort)(SUB161(auVar23 >> 0x4f,0) & 1) << 9 |
                    (ushort)(SUB161(auVar23 >> 0x57,0) & 1) << 10 |
                    (ushort)(SUB161(auVar23 >> 0x5f,0) & 1) << 0xb |
                    (ushort)(SUB161(auVar23 >> 0x67,0) & 1) << 0xc |
                    (ushort)(SUB161(auVar23 >> 0x6f,0) & 1) << 0xd |
                    (ushort)(SUB161(auVar23 >> 0x77,0) & 1) << 0xe |
                   (ushort)(byte)(auVar23[0xf] >> 7) << 0xf) == 0xffff)) {
          uVar18 = 2;
          goto joined_r0x002f7d54;
        }
LAB_002f7c3b:
                    /* try { // try from 002f7c3b to 002f7c51 has its CatchHandler @ 002f82fc */
        lVar10 = FUN_0064ec80(plVar3,lVar10,&PTR_s_queue_wait_ms_00704c58,3);
        bVar8 = true;
        bVar7 = true;
        lVar16 = unaff_R12;
      }
      uVar18 = (uint)lVar16;
    }
    unaff_R12 = lVar10;
    if (lVar2 != 0) {
      (*(code *)PTR_free_00713af8)(plVar3);
      bVar7 = bVar8;
    }
    cVar9 = local_58;
    param_2 = local_a8;
    uVar14 = local_10c;
    if (!bVar7) {
      if ((char)uVar18 == '\0') {
        if (pcVar12 != (char *)0x2) {
          local_120 = "queue_wait_ms";
          local_118 = 0xd;
          local_108 = (char)&local_120;
          uStack_107 = (undefined7)((ulong)&local_120 >> 8);
          cStack_100 = 0x60;
          uStack_ff = 0x62ad;
                    /* try { // try from 002f820c to 002f821c has its CatchHandler @ 002f82db */
          unaff_R12 = FUN_00683ec0(&DAT_00161cc1,&local_108);
          goto LAB_002f803b;
        }
        local_58 = -1;
        if (cVar9 == -1) {
                    /* try { // try from 002f8027 to 002f8037 has its CatchHandler @ 002f82db */
          unaff_R12 = FUN_003221e0(&DAT_00155810,0x10);
          goto LAB_002f803b;
        }
        local_108 = cVar9;
        uStack_f7 = uStack_47;
        pcStack_f0 = uStack_40;
        uStack_107 = uStack_57;
        cStack_100 = uStack_50;
        uStack_ff = uStack_4f;
        local_f8 = local_48;
                    /* try { // try from 002f7ccb to 002f7cd7 has its CatchHandler @ 002f832c */
        FUN_002f98e0(&local_120,&local_108);
        if (local_120 == (char *)0x2) goto LAB_002f8020;
        pcVar12 = local_120;
        unaff_R12 = local_118;
        goto LAB_002f7b30;
      }
      unaff_R12 = local_c8;
      if ((uVar18 & 0xff) == 1) {
        if (local_d0 != (char *)0x2) {
          local_120 = "first_byte_timeout_ms";
          local_118 = 0x15;
          local_108 = (char)&local_120;
          uStack_107 = (undefined7)((ulong)&local_120 >> 8);
          cStack_100 = 0x60;
          uStack_ff = 0x62ad;
          unaff_R12 = FUN_00683ec0(&DAT_00161cc1,&local_108);
          goto LAB_002f803b;
        }
        local_58 = -1;
        if (cVar9 == -1) {
                    /* try { // try from 002f8190 to 002f81b6 has its CatchHandler @ 002f82db */
          unaff_R12 = FUN_003221e0(&DAT_00155810,0x10);
        }
        else {
          local_108 = cVar9;
          uStack_f7 = uStack_47;
          pcStack_f0 = uStack_40;
          uStack_107 = uStack_57;
          cStack_100 = uStack_50;
          uStack_ff = uStack_4f;
          local_f8 = local_48;
                    /* try { // try from 002f7dba to 002f7dc6 has its CatchHandler @ 002f82d7 */
          FUN_002f98e0(&local_120,&local_108);
          local_d0 = local_120;
          if (local_120 != (char *)0x2) {
            local_b8 = local_118;
            goto LAB_002f7b30;
          }
LAB_002f8020:
          unaff_R12 = local_118;
        }
      }
      else if (local_d8 == (char *)0x2) {
        local_58 = -1;
        if (cVar9 != -1) {
          local_108 = cVar9;
          uStack_f7 = uStack_47;
          pcStack_f0 = uStack_40;
          uStack_107 = uStack_57;
          cStack_100 = uStack_50;
          uStack_ff = uStack_4f;
          local_f8 = local_48;
                    /* try { // try from 002f7e37 to 002f7e43 has its CatchHandler @ 002f82d9 */
          FUN_002f98e0(&local_120,&local_108);
          local_d8 = local_120;
          if (local_120 == (char *)0x2) goto LAB_002f8020;
          local_c0 = local_118;
          goto LAB_002f7b30;
        }
        unaff_R12 = FUN_003221e0(&DAT_00155810,0x10);
      }
      else {
        local_120 = "stream_idle_timeout_msround_robin";
        local_118 = 0x16;
        local_108 = (char)&local_120;
        uStack_107 = (undefined7)((ulong)&local_120 >> 8);
        cStack_100 = 0x60;
        uStack_ff = 0x62ad;
                    /* try { // try from 002f827c to 002f82cd has its CatchHandler @ 002f82db */
        unaff_R12 = FUN_00683ec0(&DAT_00161cc1,&local_108);
      }
    }
LAB_002f803b:
    pcVar12 = (char *)0x2;
    uVar14 = local_10c;
    goto LAB_002f8047;
  }
                    /* try { // try from 002f8222 to 002f8235 has its CatchHandler @ 002f82dd */
  unaff_R12 = FUN_002301c0(param_2,&local_d9,&DAT_00705460);
  pcVar12 = (char *)0x2;
  goto joined_r0x002f805c;
LAB_002f7f29:
  if (pcVar12 == (char *)0x2) {
    pcVar12 = (char *)0x0;
  }
  if (local_d0 == (char *)0x2) {
    local_d0 = (char *)0x0;
  }
  if (local_d8 == (char *)0x2) {
    local_d8 = (char *)0x0;
  }
  if (local_60 != 0) {
                    /* try { // try from 002f7f66 to 002f7f80 has its CatchHandler @ 002f82d5 */
    unaff_R12 = FUN_0064ece0(local_38,&PTR_s_fewer_elements_in_map_007053b8,&DAT_00704090);
    pcVar12 = (char *)0x2;
  }
LAB_002f8047:
                    /* try { // try from 002f8047 to 002f8053 has its CatchHandler @ 002f82dd */
  FUN_00281fe0(&local_a0);
  bVar13 = (byte)uVar14;
joined_r0x002f805c:
  if ((bVar13 & 6) != 4) {
    FUN_00281130(param_2);
  }
LAB_002f8143:
  pcVar11 = (char *)0xffffffffffffffff;
  if (pcVar12 != (char *)0x2) {
    local_b0[2] = (long)local_d0;
    local_b0[3] = local_b8;
    local_b0[4] = (long)local_d8;
    local_b0[5] = local_c0;
    pcVar11 = pcVar12;
  }
  local_b0[1] = unaff_R12;
  *local_b0 = (long)pcVar11;
  return;
}

