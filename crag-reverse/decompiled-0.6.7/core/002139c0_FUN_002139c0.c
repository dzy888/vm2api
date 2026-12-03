// FUN_002139c0

undefined1  [16] FUN_002139c0(long param_1)

{
  char *pcVar1;
  int *piVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  
  if (param_1 == 0) {
    auVar9._8_8_ = 8;
    auVar9._0_8_ = "spawning";
    return auVar9;
  }
  if (*(long *)(param_1 + 0x150) != 0x11) {
    auVar10._8_8_ = 0x10;
    auVar10._0_8_ = &DAT_00155670;
    return auVar10;
  }
  pcVar1 = *(char **)(param_1 + 0x148);
  auVar4[0] = -(*pcVar1 == s_agy_tui_bridge_v_00155400[0]);
  auVar4[1] = -(pcVar1[1] == s_agy_tui_bridge_v_00155400[1]);
  auVar4[2] = -(pcVar1[2] == s_agy_tui_bridge_v_00155400[2]);
  auVar4[3] = -(pcVar1[3] == s_agy_tui_bridge_v_00155400[3]);
  auVar4[4] = -(pcVar1[4] == s_agy_tui_bridge_v_00155400[4]);
  auVar4[5] = -(pcVar1[5] == s_agy_tui_bridge_v_00155400[5]);
  auVar4[6] = -(pcVar1[6] == s_agy_tui_bridge_v_00155400[6]);
  auVar4[7] = -(pcVar1[7] == s_agy_tui_bridge_v_00155400[7]);
  auVar4[8] = -(pcVar1[8] == s_agy_tui_bridge_v_00155400[8]);
  auVar4[9] = -(pcVar1[9] == s_agy_tui_bridge_v_00155400[9]);
  auVar4[10] = -(pcVar1[10] == s_agy_tui_bridge_v_00155400[10]);
  auVar4[0xb] = -(pcVar1[0xb] == s_agy_tui_bridge_v_00155400[0xb]);
  auVar4[0xc] = -(pcVar1[0xc] == s_agy_tui_bridge_v_00155400[0xc]);
  auVar4[0xd] = -(pcVar1[0xd] == s_agy_tui_bridge_v_00155400[0xd]);
  auVar4[0xe] = -(pcVar1[0xe] == s_agy_tui_bridge_v_00155400[0xe]);
  auVar4[0xf] = -(pcVar1[0xf] == s_agy_tui_bridge_v_00155400[0xf]);
  auVar6[0] = -(pcVar1[0x10] == DAT_00153220);
  auVar6[1] = -(UNK_00153221 == '\0');
  auVar6[2] = -(UNK_00153222 == '\0');
  auVar6[3] = -(UNK_00153223 == '\0');
  auVar6[4] = -(UNK_00153224 == '\0');
  auVar6[5] = -(UNK_00153225 == '\0');
  auVar6[6] = -(UNK_00153226 == '\0');
  auVar6[7] = -(UNK_00153227 == '\0');
  auVar6[8] = -(UNK_00153228 == '\0');
  auVar6[9] = -(UNK_00153229 == '\0');
  auVar6[10] = -(UNK_0015322a == '\0');
  auVar6[0xb] = -(UNK_0015322b == '\0');
  auVar6[0xc] = -(UNK_0015322c == '\0');
  auVar6[0xd] = -(UNK_0015322d == '\0');
  auVar6[0xe] = -(UNK_0015322e == '\0');
  auVar6[0xf] = -(UNK_0015322f == '\0');
  auVar6 = auVar6 & auVar4;
  if (((ushort)((ushort)(SUB161(auVar6 >> 7,0) & 1) | (ushort)(SUB161(auVar6 >> 0xf,0) & 1) << 1 |
                (ushort)(SUB161(auVar6 >> 0x17,0) & 1) << 2 |
                (ushort)(SUB161(auVar6 >> 0x1f,0) & 1) << 3 |
                (ushort)(SUB161(auVar6 >> 0x27,0) & 1) << 4 |
                (ushort)(SUB161(auVar6 >> 0x2f,0) & 1) << 5 |
                (ushort)(SUB161(auVar6 >> 0x37,0) & 1) << 6 |
                (ushort)(SUB161(auVar6 >> 0x3f,0) & 1) << 7 |
                (ushort)(SUB161(auVar6 >> 0x47,0) & 1) << 8 |
                (ushort)(SUB161(auVar6 >> 0x4f,0) & 1) << 9 |
                (ushort)(SUB161(auVar6 >> 0x57,0) & 1) << 10 |
                (ushort)(SUB161(auVar6 >> 0x5f,0) & 1) << 0xb |
                (ushort)(SUB161(auVar6 >> 0x67,0) & 1) << 0xc |
                (ushort)(SUB161(auVar6 >> 0x6f,0) & 1) << 0xd |
                (ushort)(SUB161(auVar6 >> 0x77,0) & 1) << 0xe |
               (ushort)(byte)(auVar6[0xf] >> 7) << 0xf) == 0xffff) &&
     ((int)*(undefined8 *)(param_1 + 0x80) != 2)) {
    auVar8._8_8_ = 0xd;
    auVar8._0_8_ = "memfd_ring_v2";
    return auVar8;
  }
  auVar7[0] = -(*pcVar1 == 'a');
  auVar7[1] = -(pcVar1[1] == 'g');
  auVar7[2] = -(pcVar1[2] == 'y');
  auVar7[3] = -(pcVar1[3] == '_');
  auVar7[4] = -(pcVar1[4] == 't');
  auVar7[5] = -(pcVar1[5] == 'u');
  auVar7[6] = -(pcVar1[6] == 'i');
  auVar7[7] = -(pcVar1[7] == '_');
  auVar7[8] = -(pcVar1[8] == 'b');
  auVar7[9] = -(pcVar1[9] == 'r');
  auVar7[10] = -(pcVar1[10] == 'i');
  auVar7[0xb] = -(pcVar1[0xb] == 'd');
  auVar7[0xc] = -(pcVar1[0xc] == 'g');
  auVar7[0xd] = -(pcVar1[0xd] == 'e');
  auVar7[0xe] = -(pcVar1[0xe] == '_');
  auVar7[0xf] = -(pcVar1[0xf] == 'v');
  auVar5[0] = -(pcVar1[0x10] == DAT_00152de0);
  auVar5[1] = -(UNK_00152de1 == '\0');
  auVar5[2] = -(UNK_00152de2 == '\0');
  auVar5[3] = -(UNK_00152de3 == '\0');
  auVar5[4] = -(UNK_00152de4 == '\0');
  auVar5[5] = -(UNK_00152de5 == '\0');
  auVar5[6] = -(UNK_00152de6 == '\0');
  auVar5[7] = -(UNK_00152de7 == '\0');
  auVar5[8] = -(UNK_00152de8 == '\0');
  auVar5[9] = -(UNK_00152de9 == '\0');
  auVar5[10] = -(UNK_00152dea == '\0');
  auVar5[0xb] = -(UNK_00152deb == '\0');
  auVar5[0xc] = -(UNK_00152dec == '\0');
  auVar5[0xd] = -(UNK_00152ded == '\0');
  auVar5[0xe] = -(UNK_00152dee == '\0');
  auVar5[0xf] = -(UNK_00152def == '\0');
  auVar5 = auVar5 & auVar7;
  if ((ushort)((ushort)(SUB161(auVar5 >> 7,0) & 1) | (ushort)(SUB161(auVar5 >> 0xf,0) & 1) << 1 |
               (ushort)(SUB161(auVar5 >> 0x17,0) & 1) << 2 |
               (ushort)(SUB161(auVar5 >> 0x1f,0) & 1) << 3 |
               (ushort)(SUB161(auVar5 >> 0x27,0) & 1) << 4 |
               (ushort)(SUB161(auVar5 >> 0x2f,0) & 1) << 5 |
               (ushort)(SUB161(auVar5 >> 0x37,0) & 1) << 6 |
               (ushort)(SUB161(auVar5 >> 0x3f,0) & 1) << 7 |
               (ushort)(SUB161(auVar5 >> 0x47,0) & 1) << 8 |
               (ushort)(SUB161(auVar5 >> 0x4f,0) & 1) << 9 |
               (ushort)(SUB161(auVar5 >> 0x57,0) & 1) << 10 |
               (ushort)(SUB161(auVar5 >> 0x5f,0) & 1) << 0xb |
               (ushort)(SUB161(auVar5 >> 0x67,0) & 1) << 0xc |
               (ushort)(SUB161(auVar5 >> 0x6f,0) & 1) << 0xd |
               (ushort)(SUB161(auVar5 >> 0x77,0) & 1) << 0xe |
              (ushort)(byte)(auVar5[0xf] >> 7) << 0xf) == 0xffff) {
    if (*(long *)(param_1 + 0xe8) == 0) {
LAB_00213aed:
      auVar12._8_8_ = 0xb;
      auVar12._0_8_ = "file_shm_v1";
      return auVar12;
    }
    lVar3 = 0;
    do {
      if ((*(long *)(*(long *)(param_1 + 0xe0) + 0x10 + lVar3) == 6) &&
         (piVar2 = *(int **)(*(long *)(param_1 + 0xe0) + 8 + lVar3),
         (short)piVar2[1] == 0x3176 && *piVar2 == 0x5f6d6873)) goto LAB_00213aed;
      lVar3 = lVar3 + 0x18;
    } while (*(long *)(param_1 + 0xe8) * 0x18 != lVar3);
  }
  auVar11._8_8_ = 0x10;
  auVar11._0_8_ = &DAT_00155670;
  return auVar11;
}

