// FUN_004bb350

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004bb350(undefined1 *param_1,int *param_2,long param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  uint uVar4;
  char cVar5;
  ushort uVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  char *pcVar11;
  undefined *puVar12;
  undefined8 *puVar13;
  undefined *puVar14;
  undefined4 uVar15;
  undefined7 uVar16;
  ulong uVar17;
  undefined1 uVar18;
  long lVar19;
  ulong uVar20;
  byte bVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [12];
  undefined8 local_160;
  char *local_158;
  undefined8 local_150;
  undefined1 local_148;
  undefined1 local_147;
  ulong local_140;
  ulong local_138;
  ulong local_130;
  undefined8 local_128;
  char local_120 [32];
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  ulong local_e8;
  int *local_e0;
  long local_d8;
  int *local_d0;
  undefined1 local_c8;
  undefined7 uStack_c7;
  ulong local_c0;
  long local_b8;
  ulong local_b0;
  ulong local_a8;
  long local_a0;
  ulong local_98;
  ulong local_90;
  long local_88;
  ulong local_80;
  undefined1 *local_78;
  long local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  
  LOCK();
  iVar8 = *param_2;
  if (iVar8 == 0) {
    *param_2 = 1;
  }
  UNLOCK();
  local_78 = param_1;
  if (iVar8 == 0) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_004bbfd0;
LAB_004bb390:
    uVar17 = 0;
    cVar5 = (char)param_2[1];
  }
  else {
    FUN_00694de0(param_2);
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_004bb390;
LAB_004bbfd0:
    uVar17 = FUN_00694c00();
    uVar17 = uVar17 ^ 1;
    cVar5 = (char)param_2[1];
  }
  if (cVar5 != '\0') {
    local_c8 = (undefined1)uVar17;
                    /* try { // try from 004bbff9 to 004bc01f has its CatchHandler @ 004bc1f9 */
    local_d0 = param_2;
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0(&DAT_0016cd9b,0x17,&local_d0,&PTR_FUN_0070a2a8,&PTR_s_src_oauth_rs_0070b600);
  }
  local_d8 = param_3;
  if (*(long *)(param_2 + 8) == 0) {
    uVar15 = 0;
LAB_004bb516:
    cVar5 = (char)uVar17;
  }
  else {
    local_128._4_4_ = (undefined4)((ulong)local_128 >> 0x20);
    local_128 = (char *)CONCAT44(local_128._4_4_,(int)uVar17);
    local_e0 = *(int **)(param_3 + 0xe0);
    lVar1 = *(long *)(param_3 + 0xe8);
    uVar9 = FUN_0032ced0(*(undefined8 *)(param_2 + 10),*(undefined8 *)(param_2 + 0xc),local_e0,lVar1
                        );
    puVar14 = PTR_bcmp_00713b08;
    lVar2 = *(long *)(param_2 + 2);
    uVar17 = *(ulong *)(param_2 + 4);
    bVar21 = (byte)(uVar9 >> 0x39);
    auVar22 = ZEXT216(CONCAT11(bVar21,bVar21));
    auVar23 = pshuflw(auVar22,auVar22,0);
    auVar22._0_8_ = auVar23._0_8_;
    auVar22._8_4_ = auVar23._0_4_;
    auVar22._12_4_ = auVar23._4_4_;
    lVar19 = 0;
    while( true ) {
      uVar9 = uVar9 & uVar17;
      auVar23 = *(undefined1 (*) [16])(lVar2 + uVar9);
      auVar24[0] = -(auVar23[0] == auVar22[0]);
      auVar24[1] = -(auVar23[1] == auVar22[1]);
      auVar24[2] = -(auVar23[2] == auVar22[2]);
      auVar24[3] = -(auVar23[3] == auVar22[3]);
      auVar24[4] = -(auVar23[4] == auVar22[4]);
      auVar24[5] = -(auVar23[5] == auVar22[5]);
      auVar24[6] = -(auVar23[6] == auVar22[6]);
      auVar24[7] = -(auVar23[7] == auVar22[7]);
      auVar24[8] = -(auVar23[8] == auVar22[8]);
      auVar24[9] = -(auVar23[9] == auVar22[9]);
      auVar24[10] = -(auVar23[10] == auVar22[10]);
      auVar24[0xb] = -(auVar23[0xb] == auVar22[0xb]);
      auVar24[0xc] = -(auVar23[0xc] == auVar22[0xc]);
      auVar24[0xd] = -(auVar23[0xd] == auVar22[0xd]);
      auVar24[0xe] = -(auVar23[0xe] == auVar22[0xe]);
      auVar24[0xf] = -(auVar23[0xf] == auVar22[0xf]);
      uVar6 = (ushort)(SUB161(auVar24 >> 7,0) & 1) | (ushort)(SUB161(auVar24 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar24 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar24 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar24 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar24 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar24 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar24 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar24 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar24 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar24 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar24 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar24 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar24 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar24 >> 0x77,0) & 1) << 0xe | (ushort)(auVar24[0xf] >> 7) << 0xf;
      uVar10 = (ulong)uVar6;
      if (uVar6 != 0) {
        local_88 = lVar19;
        local_80 = uVar17;
        local_58 = auVar23;
        local_48 = auVar22;
        do {
          uVar4 = 0;
          for (uVar7 = (uint)uVar10; (uVar7 & 1) == 0; uVar7 = uVar7 >> 1 | 0x80000000) {
            uVar4 = uVar4 + 1;
          }
          lVar19 = (uVar4 + uVar9 & local_80) * -0x2c0;
          local_e8 = uVar10;
          if (lVar1 == *(long *)(lVar2 + -0x2b0 + lVar19)) {
            lVar19 = lVar19 + lVar2;
            iVar8 = (*(code *)puVar14)(local_e0,*(undefined8 *)(lVar19 + -0x2b8),lVar1);
            if (iVar8 == 0) {
                    /* try { // try from 004bb4f0 to 004bb4f9 has its CatchHandler @ 004bc149 */
              auVar26 = FUN_006bd480(1);
              uVar16 = (undefined7)(uVar9 >> 8);
              uVar15 = (undefined4)CONCAT71(uVar16,auVar26._0_8_ <= *(long *)(lVar19 + -0x10));
              uVar17 = (ulong)local_128 & 0xffffffff;
              if (auVar26._0_8_ != *(long *)(lVar19 + -0x10)) goto LAB_004bb516;
              uVar15 = (undefined4)CONCAT71(uVar16,auVar26._8_4_ <= *(uint *)(lVar19 + -8));
              cVar5 = (char)local_128;
              goto joined_r0x004bb510;
            }
          }
          iVar8 = (int)local_e8 + -1;
          uVar6 = (ushort)iVar8 & (ushort)local_e8;
          uVar10 = (ulong)CONCAT22((short)((uint)iVar8 >> 0x10),uVar6);
          uVar17 = local_80;
          lVar19 = local_88;
          auVar22 = local_48;
          auVar23 = local_58;
        } while (uVar6 != 0);
      }
      auVar25[0] = -(auVar23[0] == -1);
      auVar25[1] = -(auVar23[1] == -1);
      auVar25[2] = -(auVar23[2] == -1);
      auVar25[3] = -(auVar23[3] == -1);
      auVar25[4] = -(auVar23[4] == -1);
      auVar25[5] = -(auVar23[5] == -1);
      auVar25[6] = -(auVar23[6] == -1);
      auVar25[7] = -(auVar23[7] == -1);
      auVar25[8] = -(auVar23[8] == -1);
      auVar25[9] = -(auVar23[9] == -1);
      auVar25[10] = -(auVar23[10] == -1);
      auVar25[0xb] = -(auVar23[0xb] == -1);
      auVar25[0xc] = -(auVar23[0xc] == -1);
      auVar25[0xd] = -(auVar23[0xd] == -1);
      auVar25[0xe] = -(auVar23[0xe] == -1);
      auVar25[0xf] = -(auVar23[0xf] == -1);
      if ((((((((((((((((SUB161(auVar25 >> 7,0) & 1) != 0 || (SUB161(auVar25 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar25 >> 0x17,0) & 1) != 0) || (SUB161(auVar25 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar25 >> 0x27,0) & 1) != 0) || (SUB161(auVar25 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar25 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar25 >> 0x3f,0) & 1) != 0) || (SUB161(auVar25 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar25 >> 0x4f,0) & 1) != 0) || (SUB161(auVar25 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar25 >> 0x5f,0) & 1) != 0) || (SUB161(auVar25 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar25 >> 0x6f,0) & 1) != 0) || (SUB161(auVar25 >> 0x77,0) & 1) != 0) ||
          auVar25[0xf] < '\0') break;
      uVar9 = uVar9 + lVar19 + 0x10;
      lVar19 = lVar19 + 0x10;
    }
    uVar15 = 0;
    cVar5 = (char)local_128;
  }
joined_r0x004bb510:
  if (((cVar5 == '\0') && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar5 = FUN_00694c00(), cVar5 == '\0')) {
    *(undefined1 *)(param_2 + 1) = 1;
  }
  lVar1 = local_d8;
  LOCK();
  iVar8 = *param_2;
  *param_2 = 0;
  UNLOCK();
  if (iVar8 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,param_2,0x81,1);
  }
  FUN_006c1ed0(&local_70,*(undefined8 *)(lVar1 + 0x110),*(undefined8 *)(lVar1 + 0x118),&DAT_0016cef1
               ,0x2f);
                    /* try { // try from 004bb582 to 004bb596 has its CatchHandler @ 004bc1b4 */
  local_e8 = local_68;
  FUN_00599b70(&local_d0,local_68,local_60);
  local_e0 = local_d0;
  puVar14 = &DAT_0016f612;
  if (local_d0 == (int *)0xfffffffffffffffe) {
    puVar14 = &DAT_00170d80;
  }
  local_128 = (char *)CONCAT44(local_128._4_4_,uVar15);
  puVar12 = &DAT_00170d8a;
  if ((char)uVar15 == '\0') {
    puVar12 = puVar14;
  }
  local_100 = 0;
  local_f0 = 0;
  uVar17 = 10;
  pcVar11 = (char *)(*(code *)PTR_malloc_00713ae0)(10);
  if (pcVar11 == (char *)0x0) goto LAB_004bc05b;
  builtin_strncpy(pcVar11,"account_id",10);
  local_160 = 10;
  local_150 = 10;
  uVar17 = *(ulong *)(lVar1 + 0xe8);
  local_158 = pcVar11;
  if (uVar17 == 0) {
    uVar9 = 1;
  }
  else {
    uVar3 = *(undefined8 *)(lVar1 + 0xe0);
    uVar9 = (*(code *)PTR_malloc_00713ae0)(uVar17);
    if (uVar9 == 0) {
                    /* try { // try from 004bc07f to 004bc08b has its CatchHandler @ 004bc16d */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,uVar17);
    }
    (*(code *)PTR_memcpy_00713ae8)(uVar9,uVar3,uVar17);
  }
  local_148 = 3;
                    /* try { // try from 004bb679 to 004bb691 has its CatchHandler @ 004bc1b2 */
  local_140 = uVar17;
  local_138 = uVar9;
  local_130 = uVar17;
  FUN_00553560(local_120,&local_100,&local_160,&local_148);
  if (local_120[0] != -1) {
                    /* try { // try from 004bb699 to 004bb6a2 has its CatchHandler @ 004bc1b9 */
    FUN_00281130(local_120);
  }
  uVar17 = 6;
  pcVar11 = (char *)(*(code *)PTR_malloc_00713ae0)(6);
  if (pcVar11 == (char *)0x0) goto LAB_004bc05b;
  builtin_strncpy(pcVar11,"env_id",6);
  local_160 = 6;
  local_150 = 6;
  uVar17 = *(ulong *)(lVar1 + 0x100);
  local_158 = pcVar11;
  if (uVar17 == 0) {
    uVar9 = 1;
  }
  else {
    uVar3 = *(undefined8 *)(lVar1 + 0xf8);
    uVar9 = (*(code *)PTR_malloc_00713ae0)(uVar17);
    if (uVar9 == 0) {
                    /* try { // try from 004bc091 to 004bc09d has its CatchHandler @ 004bc16b */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,uVar17);
    }
    (*(code *)PTR_memcpy_00713ae8)(uVar9,uVar3,uVar17);
  }
  local_148 = 3;
                    /* try { // try from 004bb735 to 004bb74d has its CatchHandler @ 004bc1b0 */
  local_140 = uVar17;
  local_138 = uVar9;
  local_130 = uVar17;
  FUN_00553560(local_120,&local_100,&local_160,&local_148);
  if (local_120[0] != -1) {
                    /* try { // try from 004bb755 to 004bb75e has its CatchHandler @ 004bc1b9 */
    FUN_00281130(local_120);
  }
  uVar17 = 8;
  pcVar11 = (char *)(*(code *)PTR_malloc_00713ae0)(8);
  if (pcVar11 == (char *)0x0) goto LAB_004bc05b;
  builtin_strncpy(pcVar11,"proxy_id",8);
  local_160 = 8;
  local_150 = 8;
  uVar17 = *(ulong *)(lVar1 + 0x148);
  local_158 = pcVar11;
  if (uVar17 == 0) {
    uVar9 = 1;
  }
  else {
    uVar3 = *(undefined8 *)(lVar1 + 0x140);
    uVar9 = (*(code *)PTR_malloc_00713ae0)(uVar17);
    if (uVar9 == 0) {
                    /* try { // try from 004bc0a0 to 004bc0ac has its CatchHandler @ 004bc169 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,uVar17);
    }
    (*(code *)PTR_memcpy_00713ae8)(uVar9,uVar3,uVar17);
  }
  local_148 = 3;
                    /* try { // try from 004bb7f2 to 004bb80a has its CatchHandler @ 004bc1ae */
  local_140 = uVar17;
  local_138 = uVar9;
  local_130 = uVar17;
  FUN_00553560(local_120,&local_100,&local_160,&local_148);
  if (local_120[0] != -1) {
                    /* try { // try from 004bb812 to 004bb81b has its CatchHandler @ 004bc1b9 */
    FUN_00281130(local_120);
  }
  uVar17 = 0xc;
  pcVar11 = (char *)(*(code *)PTR_malloc_00713ae0)(0xc);
  if (pcVar11 == (char *)0x0) goto LAB_004bc05b;
  builtin_strncpy(pcVar11,"proxy_sha256",0xc);
  local_160 = 0xc;
  local_150 = 0xc;
  uVar17 = *(ulong *)(lVar1 + 0x330);
  local_158 = pcVar11;
  if (uVar17 == 0) {
    uVar9 = 1;
  }
  else {
    uVar3 = *(undefined8 *)(lVar1 + 0x328);
    uVar9 = (*(code *)PTR_malloc_00713ae0)(uVar17);
    if (uVar9 == 0) {
                    /* try { // try from 004bc0af to 004bc0bb has its CatchHandler @ 004bc167 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,uVar17);
    }
    (*(code *)PTR_memcpy_00713ae8)(uVar9,uVar3,uVar17);
  }
  local_148 = 3;
                    /* try { // try from 004bb8b6 to 004bb8ce has its CatchHandler @ 004bc1ac */
  local_140 = uVar17;
  local_138 = uVar9;
  local_130 = uVar17;
  FUN_00553560(local_120,&local_100,&local_160,&local_148);
  if (local_120[0] != -1) {
                    /* try { // try from 004bb8d6 to 004bb8df has its CatchHandler @ 004bc1b9 */
    FUN_00281130(local_120);
  }
  uVar17 = 0x14;
  pcVar11 = (char *)(*(code *)PTR_malloc_00713ae0)(0x14);
  uVar3 = s_oauth_proxy_requiredallow_loopba_0016a8c2._8_8_;
  if (pcVar11 == (char *)0x0) goto LAB_004bc05b;
  *(undefined8 *)pcVar11 = s_oauth_proxy_requiredallow_loopba_0016a8c2._0_8_;
  *(undefined8 *)(pcVar11 + 8) = uVar3;
  pcVar11[0x10] = 'i';
  pcVar11[0x11] = 'r';
  pcVar11[0x12] = 'e';
  pcVar11[0x13] = 'd';
  local_160 = 0x14;
  local_150 = 0x14;
  local_147 = *(undefined1 *)(lVar1 + 0x301);
  local_148 = 1;
                    /* try { // try from 004bb935 to 004bb94d has its CatchHandler @ 004bc1aa */
  local_158 = pcVar11;
  FUN_00553560(local_120,&local_100,&local_160,&local_148);
  if (local_120[0] != -1) {
                    /* try { // try from 004bb955 to 004bb95e has its CatchHandler @ 004bc1b9 */
    FUN_00281130(local_120);
  }
  uVar17 = 0x10;
  pcVar11 = (char *)(*(code *)PTR_malloc_00713ae0)(0x10);
  uVar3 = _UNK_00154ef8;
  if (pcVar11 == (char *)0x0) goto LAB_004bc05b;
  *(undefined8 *)pcVar11 = _DAT_00154ef0;
  *(undefined8 *)(pcVar11 + 8) = uVar3;
  local_160 = 0x10;
  local_150 = 0x10;
  local_147 = *(undefined1 *)(lVar1 + 0xd0);
  local_148 = 1;
                    /* try { // try from 004bb9ad to 004bb9c5 has its CatchHandler @ 004bc1a8 */
  local_158 = pcVar11;
  FUN_00553560(local_120,&local_100,&local_160,&local_148);
  if (local_120[0] != -1) {
                    /* try { // try from 004bb9cd to 004bb9d6 has its CatchHandler @ 004bc1b9 */
    FUN_00281130(local_120);
  }
  uVar17 = 10;
  pcVar11 = (char *)(*(code *)PTR_malloc_00713ae0)(10);
  if (pcVar11 == (char *)0x0) goto LAB_004bc05b;
  uVar9 = (ulong)local_128 & 0xff | 10;
  builtin_strncpy(pcVar11,"auth_state",10);
  local_160 = 10;
  local_150 = 10;
  local_158 = pcVar11;
  uVar17 = (*(code *)PTR_malloc_00713ae0)(uVar9);
  if (uVar17 == 0) {
                    /* try { // try from 004bc06d to 004bc079 has its CatchHandler @ 004bc19a */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,uVar9);
  }
  (*(code *)PTR_memcpy_00713ae8)(uVar17,puVar12,uVar9);
  local_148 = 3;
                    /* try { // try from 004bba60 to 004bba78 has its CatchHandler @ 004bc198 */
  local_140 = uVar9;
  local_138 = uVar17;
  local_130 = uVar9;
  FUN_00553560(local_120,&local_100,&local_160,&local_148);
  if (local_120[0] != -1) {
                    /* try { // try from 004bba80 to 004bba89 has its CatchHandler @ 004bc1b9 */
    FUN_00281130(local_120);
  }
  uVar17 = 5;
  pcVar11 = (char *)(*(code *)PTR_malloc_00713ae0)(5);
  if (pcVar11 == (char *)0x0) goto LAB_004bc05b;
  builtin_strncpy(pcVar11,"email",5);
  local_160 = 5;
  local_150 = 5;
  local_158 = pcVar11;
  if (local_e0 < (int *)0xfffffffffffffffe) {
    uVar18 = 3;
    uVar17 = local_c0;
    if (local_c0 == 0) {
      puVar12 = (undefined *)0x1;
      local_140 = 0;
      uVar9 = 1;
    }
    else {
      uVar9 = CONCAT71(uStack_c7,local_c8);
      puVar12 = (undefined *)(*(code *)PTR_malloc_00713ae0)(local_c0);
      if (puVar12 == (undefined *)0x0) {
                    /* try { // try from 004bc0be to 004bc0ca has its CatchHandler @ 004bc147 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,local_c0);
      }
      (*(code *)PTR_memcpy_00713ae8)(puVar12,uVar9,local_c0);
      if (local_c0 == 0xffffffffffffffff) goto LAB_004bbada;
      uVar9 = (*(code *)PTR_malloc_00713ae0)(local_c0);
      if (uVar9 == 0) {
                    /* try { // try from 004bc0eb to 004bc0f7 has its CatchHandler @ 004bc124 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,local_c0);
      }
      (*(code *)PTR_memcpy_00713ae8)(uVar9,puVar12,local_c0);
      local_140 = local_c0;
    }
  }
  else {
LAB_004bbada:
    uVar18 = 0;
    local_140 = uVar17;
    uVar17 = 0xffffffffffffffff;
  }
                    /* try { // try from 004bbb89 to 004bbba1 has its CatchHandler @ 004bc181 */
  local_148 = uVar18;
  local_138 = uVar9;
  local_130 = local_140;
  FUN_00553560(local_120,&local_100,&local_160,&local_148);
  lVar1 = local_d8;
  if (local_120[0] != -1) {
                    /* try { // try from 004bbbb1 to 004bbbba has its CatchHandler @ 004bc165 */
    FUN_00281130(local_120);
  }
  if (uVar17 - 1 < 0xfffffffffffffffe) {
    (*(code *)PTR_free_00713af8)(puVar12);
  }
  uVar17 = 10;
  pcVar11 = (char *)(*(code *)PTR_malloc_00713ae0)(10);
  uVar10 = local_b0;
  if (pcVar11 == (char *)0x0) goto LAB_004bc05b;
  builtin_strncpy(pcVar11,"project_id",10);
  local_160 = 10;
  local_150 = 10;
  local_158 = pcVar11;
  if ((local_d0 == (int *)0xfffffffffffffffe) || (local_b8 == -1)) {
LAB_004bbca4:
    uVar20 = 0xffffffffffffffff;
    local_148 = 0;
  }
  else {
    uVar20 = local_a8;
    if (local_a8 == 0) {
      puVar12 = (undefined *)0x1;
      uVar17 = 0;
      uVar9 = 1;
      local_148 = 3;
    }
    else {
      local_128 = pcVar11;
      puVar12 = (undefined *)(*(code *)PTR_malloc_00713ae0)(local_a8);
      if (puVar12 == (undefined *)0x0) {
                    /* try { // try from 004bc0cd to 004bc0d9 has its CatchHandler @ 004bc137 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,local_a8);
      }
      (*(code *)PTR_memcpy_00713ae8)(puVar12,uVar10,local_a8);
      uVar17 = local_a8;
      if (local_a8 == 0xffffffffffffffff) {
        uVar9 = uVar10;
        goto LAB_004bbca4;
      }
      uVar9 = (*(code *)PTR_malloc_00713ae0)(local_a8);
      if (uVar9 == 0) {
                    /* try { // try from 004bc0fa to 004bc106 has its CatchHandler @ 004bc11a */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,local_a8);
      }
      (*(code *)PTR_memcpy_00713ae8)(uVar9,puVar12,local_a8);
      local_148 = 3;
    }
  }
                    /* try { // try from 004bbccb to 004bbce3 has its CatchHandler @ 004bc17f */
  local_140 = uVar17;
  local_138 = uVar9;
  local_130 = uVar17;
  FUN_00553560(local_120,&local_100,&local_160,&local_148);
  if (local_120[0] != -1) {
                    /* try { // try from 004bbceb to 004bbcf4 has its CatchHandler @ 004bc163 */
    FUN_00281130(local_120);
  }
  if (uVar20 - 1 < 0xfffffffffffffffe) {
    (*(code *)PTR_free_00713af8)(puVar12);
  }
  uVar17 = 10;
  pcVar11 = (char *)(*(code *)PTR_malloc_00713ae0)(10);
  uVar10 = local_98;
  if (pcVar11 == (char *)0x0) goto LAB_004bc05b;
  builtin_strncpy(pcVar11,"expires_at",10);
  local_160 = 10;
  local_150 = 10;
  local_158 = pcVar11;
  if ((local_d0 == (int *)0xfffffffffffffffe) || (local_a0 == -1)) {
LAB_004bbdde:
    uVar18 = 0;
    uVar20 = 0xffffffffffffffff;
  }
  else {
    uVar18 = 3;
    uVar20 = local_90;
    if (local_90 == 0) {
      puVar12 = (undefined *)0x1;
      uVar17 = 0;
      uVar9 = 1;
    }
    else {
      local_128 = pcVar11;
      puVar12 = (undefined *)(*(code *)PTR_malloc_00713ae0)(local_90);
      if (puVar12 == (undefined *)0x0) {
                    /* try { // try from 004bc0dc to 004bc0e8 has its CatchHandler @ 004bc135 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,local_90);
      }
      (*(code *)PTR_memcpy_00713ae8)(puVar12,uVar10,local_90);
      uVar17 = local_90;
      if (local_90 == 0xffffffffffffffff) {
        uVar9 = uVar10;
        goto LAB_004bbdde;
      }
      uVar9 = (*(code *)PTR_malloc_00713ae0)(local_90);
      if (uVar9 == 0) {
                    /* try { // try from 004bc109 to 004bc115 has its CatchHandler @ 004bc118 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,local_90);
      }
      (*(code *)PTR_memcpy_00713ae8)(uVar9,puVar12,local_90);
    }
  }
                    /* try { // try from 004bbe05 to 004bbe1d has its CatchHandler @ 004bc17d */
  local_148 = uVar18;
  local_140 = uVar17;
  local_138 = uVar9;
  local_130 = uVar17;
  FUN_00553560(local_120,&local_100,&local_160,&local_148);
  if (local_120[0] != -1) {
                    /* try { // try from 004bbe25 to 004bbe2e has its CatchHandler @ 004bc161 */
    FUN_00281130(local_120);
  }
  if (uVar20 - 1 < 0xfffffffffffffffe) {
    (*(code *)PTR_free_00713af8)(puVar12);
  }
  uVar17 = 0x13;
  puVar13 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x13);
  uVar3 = _UNK_0016f62e;
  if (puVar13 != (undefined8 *)0x0) {
    *puVar13 = _DAT_0016f626;
    puVar13[1] = uVar3;
    *(undefined4 *)((long)puVar13 + 0xf) = 0x736e6f69;
    local_160 = 0x13;
    local_150 = 0x13;
    if (*(long *)(lVar1 + 0x3a0) == 0) {
      local_138 = 0;
    }
    else {
      local_138 = *(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x3a0) + 0xf0) + 0x10);
    }
    local_148 = 2;
    local_140 = 0;
                    /* try { // try from 004bbed4 to 004bbeec has its CatchHandler @ 004bc17b */
    local_158 = (char *)puVar13;
    FUN_00553560(local_120,&local_100,&local_160,&local_148);
    if (local_120[0] != -1) {
                    /* try { // try from 004bbef4 to 004bbefd has its CatchHandler @ 004bc1b9 */
      FUN_00281130(local_120);
    }
    *(undefined8 *)(local_78 + 0x18) = local_f0;
    *(undefined8 *)(local_78 + 8) = local_100;
    *(undefined8 *)(local_78 + 0x10) = uStack_f8;
    *local_78 = 5;
    if (local_d0 != (int *)0xfffffffffffffffe) {
      if (0 < (long)local_d0) {
        (*(code *)PTR_free_00713af8)(CONCAT71(uStack_c7,local_c8));
      }
      if (0 < local_b8) {
        (*(code *)PTR_free_00713af8)(local_b0);
      }
      if (0 < local_a0) {
        (*(code *)PTR_free_00713af8)(local_98);
      }
    }
    if (local_70 != 0) {
      (*(code *)PTR_free_00713af8)(local_e8);
    }
    return;
  }
LAB_004bc05b:
                    /* try { // try from 004bc05b to 004bc067 has its CatchHandler @ 004bc1b9 */
                    /* WARNING: Subroutine does not return */
  FUN_006516ab(1,uVar17);
}

