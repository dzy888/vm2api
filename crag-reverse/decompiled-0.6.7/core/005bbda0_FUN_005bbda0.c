// FUN_005bbda0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005bbda0(undefined1 *param_1,undefined8 param_2,undefined8 param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  Elf64_Ehdr *pEVar3;
  char cVar4;
  char cVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined8 uVar12;
  undefined *puVar13;
  undefined8 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  char cVar18;
  Elf64_Ehdr *pEVar19;
  Elf64_Ehdr *pEVar20;
  undefined8 *puVar21;
  char *pcVar22;
  undefined4 *puVar23;
  undefined1 *puVar24;
  undefined1 *puVar25;
  long lVar26;
  long lVar27;
  code *pcVar28;
  undefined8 uVar29;
  long lVar30;
  char local_100;
  undefined1 uStack_ff;
  undefined2 uStack_fe;
  undefined4 uStack_fc;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  Elf64_Ehdr *local_d0;
  undefined8 local_c8;
  Elf64_Ehdr *pEStack_c0;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined3 uStack_90;
  undefined4 uStack_8d;
  uint uStack_89;
  undefined4 uStack_85;
  undefined4 *local_80;
  long local_78;
  undefined4 *puStack_70;
  undefined8 local_68;
  undefined1 local_60 [16];
  long local_50;
  undefined1 *local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  local_48 = param_1;
  local_40 = param_2;
  local_38 = param_3;
  local_80 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(0x480);
  if (local_80 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(8,0x480);
  }
  lVar27 = 0;
  lVar26 = 0;
  pcVar28 = (code *)PTR_malloc_00713ae0;
  do {
    local_60._0_8_ = (long)&PTR_DAT_0070cfd8 + lVar26;
    local_78 = 0;
    local_68 = 0;
    uVar29 = 4;
    pEVar19 = (Elf64_Ehdr *)(*pcVar28)(4);
    if (pEVar19 == (Elf64_Ehdr *)0x0) {
LAB_005bcd29:
                    /* try { // try from 005bcd29 to 005bcd35 has its CatchHandler @ 005bcfae */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,uVar29);
    }
    pEVar19->e_ident_magic_num = 0x6e;
    pEVar19->e_ident_magic_str[0] = 'a';
    pEVar19->e_ident_magic_str[1] = 'm';
    pEVar19->e_ident_magic_str[2] = 'e';
    local_e0 = (Elf64_Ehdr *)0x4;
    local_d0 = (Elf64_Ehdr *)0x4;
    local_c8 = (Elf64_Ehdr *)local_60;
    pEStack_c0 = (Elf64_Ehdr *)&LAB_0062ad40;
                    /* try { // try from 005bbec8 to 005bbedd has its CatchHandler @ 005bcf8c */
    uStack_d8 = pEVar19;
    FUN_00651c70(&local_100,&DAT_0016935b,&local_c8);
    pEVar3 = local_f0;
    pEVar19 = uStack_f8;
    local_50 = CONCAT44(uStack_fc,CONCAT22(uStack_fe,CONCAT11(uStack_ff,local_100)));
    if (local_f0 == (Elf64_Ehdr *)0x0) {
      pEVar20 = (Elf64_Ehdr *)0x1;
    }
    else {
      pEVar20 = (Elf64_Ehdr *)(*pcVar28)(local_f0);
      if (pEVar20 == (Elf64_Ehdr *)0x0) {
                    /* try { // try from 005bcdaf to 005bcdbb has its CatchHandler @ 005bceed */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,pEVar3);
      }
      (*(code *)PTR_memcpy_00713ae8)(pEVar20,pEVar19,pEVar3);
    }
    local_100 = '\x03';
    uStack_f8 = pEVar3;
    uStack_e8 = pEVar3;
                    /* try { // try from 005bbf3a to 005bbf55 has its CatchHandler @ 005bcf7c */
    local_f0 = pEVar20;
    FUN_00553560(&local_c8,&local_78,&local_e0,&local_100);
    puVar13 = PTR_malloc_00713ae0;
    if ((char)local_c8 != -1) {
                    /* try { // try from 005bbf64 to 005bbf6d has its CatchHandler @ 005bcefe */
      FUN_00281130(&local_c8);
    }
    if (local_50 != 0) {
      (*(code *)PTR_free_00713af8)(pEVar19);
    }
    uVar29 = 0xb;
    pEVar19 = (Elf64_Ehdr *)(*(code *)puVar13)(0xb);
    if (pEVar19 == (Elf64_Ehdr *)0x0) goto LAB_005bcd29;
    pEVar19->e_ident_magic_num = 0x62;
    pEVar19->e_ident_magic_str[0] = 'a';
    pEVar19->e_ident_magic_str[1] = 's';
    pEVar19->e_ident_magic_str[2] = 'e';
    pEVar19->e_ident_class = 0x4d;
    pEVar19->e_ident_data = 0x6f;
    pEVar19->e_ident_version = 100;
    pEVar19->e_ident_osabi = 0x65;
    pEVar19->e_ident_osabi = 0x65;
    pEVar19->e_ident_abiversion = 0x6c;
    pEVar19->e_ident_pad[0] = 0x49;
    pEVar19->e_ident_pad[1] = 100;
    local_e0 = (Elf64_Ehdr *)0xb;
    local_d0 = (Elf64_Ehdr *)0xb;
    pEVar3 = *(Elf64_Ehdr **)(local_60._0_8_ + 8);
    uStack_d8 = pEVar19;
    if (pEVar3 == (Elf64_Ehdr *)0x0) {
      pEVar19 = (Elf64_Ehdr *)0x1;
    }
    else {
      uVar29 = *(undefined8 *)local_60._0_8_;
      pEVar19 = (Elf64_Ehdr *)(*(code *)puVar13)(pEVar3);
      if (pEVar19 == (Elf64_Ehdr *)0x0) {
                    /* try { // try from 005bcd9d to 005bcda9 has its CatchHandler @ 005bcf00 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,pEVar3);
      }
      (*(code *)PTR_memcpy_00713ae8)(pEVar19,uVar29,pEVar3);
    }
    local_100 = '\x03';
                    /* try { // try from 005bc01a to 005bc035 has its CatchHandler @ 005bcf76 */
    uStack_f8 = pEVar3;
    local_f0 = pEVar19;
    uStack_e8 = pEVar3;
    FUN_00553560(&local_c8,&local_78,&local_e0,&local_100);
    puVar13 = PTR_malloc_00713ae0;
    if ((char)local_c8 != -1) {
                    /* try { // try from 005bc044 to 005bc04d has its CatchHandler @ 005bcf94 */
      FUN_00281130(&local_c8);
    }
    uVar29 = 7;
    pEVar19 = (Elf64_Ehdr *)(*(code *)puVar13)(7);
    if (pEVar19 == (Elf64_Ehdr *)0x0) goto LAB_005bcd29;
    *(undefined4 *)(pEVar19->e_ident_magic_str + 2) = 0x6e6f6973;
    pEVar19->e_ident_magic_num = 0x76;
    pEVar19->e_ident_magic_str[0] = 'e';
    pEVar19->e_ident_magic_str[1] = 'r';
    pEVar19->e_ident_magic_str[2] = 's';
    local_e0 = (Elf64_Ehdr *)0x7;
    local_d0 = (Elf64_Ehdr *)0x7;
    uStack_d8 = pEVar19;
    pEVar19 = (Elf64_Ehdr *)(*(code *)puVar13)(2);
    if (pEVar19 == (Elf64_Ehdr *)0x0) {
                    /* try { // try from 005bcd4f to 005bcd5d has its CatchHandler @ 005bcf74 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,2);
    }
    pEVar19->e_ident_magic_num = 0x76;
    pEVar19->e_ident_magic_str[0] = '1';
    local_100 = '\x03';
    uStack_f8 = (Elf64_Ehdr *)0x2;
    uStack_e8 = (Elf64_Ehdr *)0x2;
                    /* try { // try from 005bc0be to 005bc0d9 has its CatchHandler @ 005bcf78 */
    local_f0 = pEVar19;
    FUN_00553560(&local_c8,&local_78,&local_e0,&local_100);
    if ((char)local_c8 != -1) {
                    /* try { // try from 005bc0e1 to 005bc0ea has its CatchHandler @ 005bcf94 */
      FUN_00281130(&local_c8);
    }
    uVar29 = 0xb;
    pEVar19 = (Elf64_Ehdr *)(*(code *)puVar13)(0xb);
    if (pEVar19 == (Elf64_Ehdr *)0x0) goto LAB_005bcd29;
    pEVar19->e_ident_magic_num = 100;
    pEVar19->e_ident_magic_str[0] = 'i';
    pEVar19->e_ident_magic_str[1] = 's';
    pEVar19->e_ident_magic_str[2] = 'p';
    pEVar19->e_ident_class = 0x6c;
    pEVar19->e_ident_data = 0x61;
    pEVar19->e_ident_version = 0x79;
    pEVar19->e_ident_osabi = 0x4e;
    pEVar19->e_ident_osabi = 0x4e;
    pEVar19->e_ident_abiversion = 0x61;
    pEVar19->e_ident_pad[0] = 0x6d;
    pEVar19->e_ident_pad[1] = 0x65;
    local_e0 = (Elf64_Ehdr *)0xb;
    local_d0 = (Elf64_Ehdr *)0xb;
    uVar29 = *(undefined8 *)((long)&PTR_DAT_0070cfe8 + lVar26);
    pEVar3 = *(Elf64_Ehdr **)((long)&DAT_0070cff0 + lVar26);
    uStack_d8 = pEVar19;
    pEVar19 = (Elf64_Ehdr *)(*(code *)puVar13)(pEVar3);
    if (pEVar19 == (Elf64_Ehdr *)0x0) {
                    /* try { // try from 005bcd63 to 005bcd6f has its CatchHandler @ 005bcf72 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,pEVar3);
    }
    (*(code *)PTR_memcpy_00713ae8)(pEVar19,uVar29,pEVar3);
    local_100 = '\x03';
                    /* try { // try from 005bc179 to 005bc194 has its CatchHandler @ 005bcf7a */
    uStack_f8 = pEVar3;
    local_f0 = pEVar19;
    uStack_e8 = pEVar3;
    FUN_00553560(&local_c8,&local_78,&local_e0,&local_100);
    pcVar28 = (code *)PTR_malloc_00713ae0;
    if ((char)local_c8 != -1) {
                    /* try { // try from 005bc1a3 to 005bc1ac has its CatchHandler @ 005bcf94 */
      FUN_00281130(&local_c8);
    }
    uVar29 = 0x1a;
    pEVar19 = (Elf64_Ehdr *)(*pcVar28)(0x1a);
    uVar12 = _UNK_0016edd6;
    if (pEVar19 == (Elf64_Ehdr *)0x0) goto LAB_005bcd29;
    *(ulong *)(pEVar19->e_ident_pad + 1) =
         CONCAT26(_UNK_0016edd4,CONCAT42(_UNK_0016edd0,_DAT_0016edce));
    *(undefined8 *)&pEVar19->e_machine = uVar12;
    uVar6 = _UNK_0016edd0;
    uVar11 = _DAT_0016edce;
    uVar10 = _UNK_0016edcc;
    uVar16 = _UNK_0016edc8;
    uVar7 = UNK_0016edc5;
    uVar8 = UNK_0016edc6;
    uVar9 = UNK_0016edc7;
    pEVar19->e_ident_magic_num = DAT_0016edc4;
    uVar17 = _UNK_0016edc8;
    pEVar19->e_ident_magic_str[0] = uVar7;
    pEVar19->e_ident_magic_str[1] = uVar8;
    pEVar19->e_ident_magic_str[2] = uVar9;
    UNK_0016edc8 = (undefined1)uVar16;
    UNK_0016edc9 = SUB41(uVar16,1);
    uVar7 = UNK_0016edc9;
    UNK_0016edca = SUB41(uVar16,2);
    uVar8 = UNK_0016edca;
    UNK_0016edcb = SUB41(uVar16,3);
    uVar9 = UNK_0016edcb;
    pEVar19->e_ident_class = UNK_0016edc8;
    _UNK_0016edc8 = uVar17;
    pEVar19->e_ident_data = uVar7;
    pEVar19->e_ident_version = uVar8;
    pEVar19->e_ident_osabi = uVar9;
    pEVar19->e_ident_abiversion = (char)uVar10;
    pEVar19->e_ident_pad[0] = (char)((ushort)uVar10 >> 8);
    pEVar19->e_ident_pad[1] = (char)uVar11;
    pEVar19->e_ident_pad[2] = (char)((ushort)uVar11 >> 8);
    *(undefined4 *)(pEVar19->e_ident_pad + 3) = uVar6;
    local_e0 = (Elf64_Ehdr *)0x1a;
    local_d0 = (Elf64_Ehdr *)0x1a;
    uStack_d8 = pEVar19;
    pEVar19 = (Elf64_Ehdr *)(*pcVar28)(0x40);
    if (pEVar19 == (Elf64_Ehdr *)0x0) {
                    /* try { // try from 005bcce2 to 005bccf0 has its CatchHandler @ 005bcfef */
                    /* WARNING: Subroutine does not return */
      FUN_006517b2(8,0x40);
    }
    puVar21 = (undefined8 *)(*pcVar28)(0xf);
    if (puVar21 == (undefined8 *)0x0) {
                    /* try { // try from 005bcd75 to 005bcd83 has its CatchHandler @ 005bcf5d */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,0xf);
    }
    *(undefined8 *)((long)puVar21 + 7) = 0x746e65746e6f4365;
    *puVar21 = 0x65746172656e6567;
    local_100 = '\x03';
    uStack_f8 = (Elf64_Ehdr *)0xf;
    uStack_e8 = (Elf64_Ehdr *)0xf;
    local_f0 = (Elf64_Ehdr *)puVar21;
    puVar21 = (undefined8 *)(*pcVar28)(0x15);
    uVar29 = _UNK_0016edf5;
    if (puVar21 == (undefined8 *)0x0) {
                    /* try { // try from 005bcd89 to 005bcd97 has its CatchHandler @ 005bcf4e */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,0x15);
    }
    *puVar21 = _DAT_0016eded;
    puVar21[1] = uVar29;
    *(undefined8 *)((long)puVar21 + 0xd) = 0x746e65746e6f4365;
    pEVar19->e_ident_magic_num = local_100;
    pEVar19->e_ident_magic_str[0] = uStack_ff;
    pEVar19->e_ident_magic_str[1] = (char)uStack_fe;
    pEVar19->e_ident_magic_str[2] = (char)((ushort)uStack_fe >> 8);
    pEVar19->e_ident_class = (undefined1)uStack_fc;
    pEVar19->e_ident_data = uStack_fc._1_1_;
    pEVar19->e_ident_version = uStack_fc._2_1_;
    pEVar19->e_ident_osabi = uStack_fc._3_1_;
    pEVar19->e_ident_abiversion = (undefined1)uStack_f8;
    pEVar19->e_ident_pad[0] = uStack_f8._1_1_;
    pEVar19->e_ident_pad[1] = uStack_f8._2_1_;
    pEVar19->e_ident_pad[2] = uStack_f8._3_1_;
    *(undefined4 *)(pEVar19->e_ident_pad + 3) = uStack_f8._4_4_;
    pEVar19->e_type = (undefined2)local_f0;
    pEVar19->e_machine = local_f0._2_2_;
    pEVar19->e_version = local_f0._4_4_;
    *(undefined4 *)&pEVar19->e_entry = (undefined4)uStack_e8;
    *(undefined4 *)((long)&pEVar19->e_entry + 4) = uStack_e8._4_4_;
    *(undefined1 *)&pEVar19->e_phoff = 3;
    pEVar19->e_shoff = 0x15;
    *(undefined8 **)&pEVar19->e_flags = puVar21;
    pEVar19->e_phnum = 0x15;
    pEVar19->e_shentsize = 0;
    pEVar19->e_shnum = 0;
    pEVar19->e_shstrndx = 0;
    uStack_f8 = (Elf64_Ehdr *)0x2;
    uStack_e8 = (Elf64_Ehdr *)0x2;
    local_100 = '\x04';
                    /* try { // try from 005bc2b6 to 005bc2d1 has its CatchHandler @ 005bcf4c */
    local_f0 = pEVar19;
    FUN_00553560(&local_c8,&local_78,&local_e0,&local_100);
    if ((char)local_c8 != -1) {
                    /* try { // try from 005bc2d9 to 005bc2e2 has its CatchHandler @ 005bcf94 */
      FUN_00281130(&local_c8);
    }
    uVar29 = 0xf;
    pEVar19 = (Elf64_Ehdr *)(*pcVar28)(0xf);
    if (pEVar19 == (Elf64_Ehdr *)0x0) goto LAB_005bcd29;
    pEVar19->e_ident_osabi = 0x6b;
    pEVar19->e_ident_abiversion = 0x65;
    pEVar19->e_ident_pad[0] = 0x6e;
    pEVar19->e_ident_pad[1] = 0x4c;
    pEVar19->e_ident_pad[2] = 0x69;
    pEVar19->e_ident_pad[3] = 0x6d;
    pEVar19->e_ident_pad[4] = 0x69;
    pEVar19->e_ident_pad[5] = 0x74;
    pEVar19->e_ident_magic_num = 0x69;
    pEVar19->e_ident_magic_str[0] = 'n';
    pEVar19->e_ident_magic_str[1] = 'p';
    pEVar19->e_ident_magic_str[2] = 'u';
    pEVar19->e_ident_class = 0x74;
    pEVar19->e_ident_data = 0x54;
    pEVar19->e_ident_version = 0x6f;
    pEVar19->e_ident_osabi = 0x6b;
    local_e0 = (Elf64_Ehdr *)0xf;
    local_d0 = (Elf64_Ehdr *)0xf;
    local_100 = '\x02';
    uStack_f8 = (Elf64_Ehdr *)0x0;
    local_f0 = &Elf64_Ehdr_00100000;
                    /* try { // try from 005bc343 to 005bc35e has its CatchHandler @ 005bcf6e */
    uStack_d8 = pEVar19;
    FUN_00553560(&local_c8,&local_78,&local_e0,&local_100);
    if ((char)local_c8 != -1) {
                    /* try { // try from 005bc366 to 005bc36f has its CatchHandler @ 005bcf94 */
      FUN_00281130(&local_c8);
    }
    uVar29 = 0x10;
    pEVar19 = (Elf64_Ehdr *)(*pcVar28)(0x10);
    uVar6 = s_outputTokenLimit_001530f0._12_4_;
    uVar17 = s_outputTokenLimit_001530f0._8_4_;
    uVar16 = s_outputTokenLimit_001530f0._4_4_;
    if (pEVar19 == (Elf64_Ehdr *)0x0) goto LAB_005bcd29;
    cVar18 = s_outputTokenLimit_001530f0[1];
    cVar4 = s_outputTokenLimit_001530f0[2];
    cVar5 = s_outputTokenLimit_001530f0[3];
    pEVar19->e_ident_magic_num = s_outputTokenLimit_001530f0[0];
    uVar15 = s_outputTokenLimit_001530f0._4_4_;
    pEVar19->e_ident_magic_str[0] = cVar18;
    pEVar19->e_ident_magic_str[1] = cVar4;
    pEVar19->e_ident_magic_str[2] = cVar5;
    s_outputTokenLimit_001530f0[4] = (char)uVar16;
    s_outputTokenLimit_001530f0[5] = SUB41(uVar16,1);
    cVar18 = s_outputTokenLimit_001530f0[5];
    s_outputTokenLimit_001530f0[6] = SUB41(uVar16,2);
    cVar4 = s_outputTokenLimit_001530f0[6];
    s_outputTokenLimit_001530f0[7] = SUB41(uVar16,3);
    cVar5 = s_outputTokenLimit_001530f0[7];
    pEVar19->e_ident_class = s_outputTokenLimit_001530f0[4];
    s_outputTokenLimit_001530f0._4_4_ = uVar15;
    uVar16 = s_outputTokenLimit_001530f0._8_4_;
    pEVar19->e_ident_data = cVar18;
    pEVar19->e_ident_version = cVar4;
    pEVar19->e_ident_osabi = cVar5;
    s_outputTokenLimit_001530f0[8] = (char)uVar17;
    s_outputTokenLimit_001530f0[9] = SUB41(uVar17,1);
    cVar18 = s_outputTokenLimit_001530f0[9];
    s_outputTokenLimit_001530f0[10] = SUB41(uVar17,2);
    cVar4 = s_outputTokenLimit_001530f0[10];
    s_outputTokenLimit_001530f0[0xb] = SUB41(uVar17,3);
    cVar5 = s_outputTokenLimit_001530f0[0xb];
    pEVar19->e_ident_abiversion = s_outputTokenLimit_001530f0[8];
    s_outputTokenLimit_001530f0._8_4_ = uVar16;
    pEVar19->e_ident_pad[0] = cVar18;
    pEVar19->e_ident_pad[1] = cVar4;
    pEVar19->e_ident_pad[2] = cVar5;
    *(undefined4 *)(pEVar19->e_ident_pad + 3) = uVar6;
    local_e0 = (Elf64_Ehdr *)0x10;
    local_d0 = (Elf64_Ehdr *)0x10;
    local_100 = '\x02';
    uStack_f8 = (Elf64_Ehdr *)0x0;
    local_f0 = (Elf64_Ehdr *)0x10000;
                    /* try { // try from 005bc3bf to 005bc3da has its CatchHandler @ 005bcf70 */
    uStack_d8 = pEVar19;
    FUN_00553560(&local_c8,&local_78,&local_e0,&local_100);
    if ((char)local_c8 != -1) {
                    /* try { // try from 005bc3e2 to 005bc3eb has its CatchHandler @ 005bcf94 */
      FUN_00281130(&local_c8);
    }
    uVar29 = 8;
    pEVar19 = (Elf64_Ehdr *)(*pcVar28)(8);
    if (pEVar19 == (Elf64_Ehdr *)0x0) goto LAB_005bcd29;
    pEVar19->e_ident_magic_num = 0x74;
    pEVar19->e_ident_magic_str[0] = 'h';
    pEVar19->e_ident_magic_str[1] = 'i';
    pEVar19->e_ident_magic_str[2] = 'n';
    pEVar19->e_ident_class = 0x6b;
    pEVar19->e_ident_data = 0x69;
    pEVar19->e_ident_version = 0x6e;
    pEVar19->e_ident_osabi = 0x67;
    local_e0 = (Elf64_Ehdr *)0x8;
    local_d0 = (Elf64_Ehdr *)0x8;
    local_100 = '\x01';
    uStack_ff = 1;
                    /* try { // try from 005bc42e to 005bc449 has its CatchHandler @ 005bcf94 */
    uStack_d8 = pEVar19;
    FUN_00553560(&local_c8,&local_78,&local_e0,&local_100);
    if ((char)local_c8 != -1) {
                    /* try { // try from 005bc455 to 005bc45e has its CatchHandler @ 005bcee8 */
      FUN_00281130(&local_c8);
    }
    uStack_89 = (uint)local_68;
    uStack_85 = (undefined4)((ulong)local_68 >> 0x20);
    uStack_9c._3_1_ = (undefined1)local_78;
    uStack_98 = (undefined4)((ulong)local_78 >> 8);
    uStack_94._0_3_ = (undefined3)((ulong)local_78 >> 0x28);
    uStack_94._3_1_ = SUB81(puStack_70,0);
    uStack_90 = (undefined3)((ulong)puStack_70 >> 8);
    uStack_8d = (undefined4)((ulong)puStack_70 >> 0x20);
    *(undefined1 *)((long)local_80 + lVar26) = 5;
    puVar23 = (undefined4 *)((long)local_80 + lVar26 + 1);
    *puVar23 = local_a0;
    puVar23[1] = uStack_9c;
    puVar23[2] = uStack_98;
    puVar23[3] = uStack_94;
    puVar23 = (undefined4 *)((long)local_80 + lVar26 + 0x10);
    *puVar23 = (int)puStack_70;
    puVar23[1] = uStack_8d;
    puVar23[2] = uStack_89;
    puVar23[3] = uStack_85;
    lVar27 = lVar27 + 1;
    lVar26 = lVar26 + 0x20;
  } while (lVar27 != 0x24);
  local_78 = 0x24;
  puStack_70 = local_80;
  local_68 = 0x24;
  local_60 = FUN_00212ad0(local_40,local_38);
  puVar24 = local_60._8_8_;
  lVar26 = local_60._0_8_;
  lVar27 = 0x24;
  if (puVar24 == (undefined1 *)0x0) {
LAB_005bcbcf:
    local_e0 = (Elf64_Ehdr *)0x0;
    local_d0 = (Elf64_Ehdr *)0x0;
    puVar23 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(6);
    if (puVar23 == (undefined4 *)0x0) {
                    /* try { // try from 005bcddf to 005bcded has its CatchHandler @ 005bced8 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,6);
    }
    *(undefined2 *)(puVar23 + 1) = 0x736c;
    *puVar23 = 0x65646f6d;
    local_a0 = 6;
    uStack_9c = 0;
    uStack_98 = SUB84(puVar23,0);
    uStack_94 = (undefined4)((ulong)puVar23 >> 0x20);
    uStack_90 = 6;
    uStack_8d = 0;
    uStack_89 = uStack_89 & 0xffffff00;
                    /* try { // try from 005bcc1b to 005bcc2c has its CatchHandler @ 005bced0 */
    FUN_0032c370(&local_100,&local_78);
    if (local_100 == -1) {
      local_c8 = uStack_f8;
                    /* try { // try from 005bcd00 to 005bcd23 has its CatchHandler @ 005bcfb3 */
                    /* WARNING: Subroutine does not return */
      FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_c8,&PTR_FUN_0070a488,
                   &PTR_s_src_models_rs_0070d458);
    }
    local_b8 = (undefined4)local_f0;
    uStack_b4 = local_f0._4_4_;
    uStack_b0 = (undefined4)uStack_e8;
    uStack_ac = uStack_e8._4_4_;
    local_c8 = (Elf64_Ehdr *)CONCAT44(uStack_fc,CONCAT22(uStack_fe,CONCAT11(uStack_ff,local_100)));
    pEStack_c0 = uStack_f8;
                    /* try { // try from 005bcc4c to 005bcc64 has its CatchHandler @ 005bcece */
    FUN_00553560(&local_100,&local_e0,&local_a0,&local_c8);
    if (local_100 != -1) {
                    /* try { // try from 005bcc6c to 005bcc75 has its CatchHandler @ 005bced8 */
      FUN_00281130(&local_100);
    }
    *(Elf64_Ehdr **)(local_48 + 0x18) = local_d0;
    *(undefined4 *)(local_48 + 8) = (undefined4)local_e0;
    *(undefined4 *)(local_48 + 0xc) = local_e0._4_4_;
    *(undefined4 *)(local_48 + 0x10) = (undefined4)uStack_d8;
    *(undefined4 *)(local_48 + 0x14) = uStack_d8._4_4_;
    *local_48 = 5;
    puVar23 = local_80;
    for (lVar27 = lVar27 + 1; lVar27 != 1; lVar27 = lVar27 + -1) {
                    /* try { // try from 005bccad to 005bccb1 has its CatchHandler @ 005bcf05 */
      FUN_00281130(puVar23);
      puVar23 = puVar23 + 8;
    }
    if (local_78 != 0) {
      (*(code *)PTR_free_00713af8)(local_80);
    }
    return;
  }
  if (puVar24 < &DAT_00000010) {
    lVar30 = 0;
    do {
      if (*(undefined1 **)((long)&DAT_0070cfe0 + lVar30) == puVar24) {
        puVar25 = (undefined1 *)0x0;
        do {
          if (puVar24 == puVar25) goto LAB_005bcbcf;
          pbVar1 = puVar25 + *(long *)((long)&PTR_DAT_0070cfd8 + lVar30);
          pbVar2 = puVar25 + lVar26;
          puVar25 = puVar25 + 1;
        } while ((byte)(((byte)(*pbVar1 + 0xbf) < 0x1a) << 5 | *pbVar1) ==
                 (byte)(((byte)(*pbVar2 + 0xbf) < 0x1a) << 5 | *pbVar2));
      }
      lVar30 = lVar30 + 0x20;
    } while (lVar30 != 0x480);
  }
  else {
    lVar30 = 8;
    do {
      if (*(undefined1 **)((long)&PTR_DAT_0070cfd8 + lVar30) == puVar24) {
        cVar18 = FUN_0021aa80(*(undefined8 *)(&UNK_0070cfd0 + lVar30),puVar24,lVar26,puVar24);
        if (cVar18 != '\0') goto LAB_005bcbcf;
      }
      lVar30 = lVar30 + 0x20;
    } while (lVar30 != 0x488);
  }
  local_e0 = (Elf64_Ehdr *)0x0;
  local_d0 = (Elf64_Ehdr *)0x0;
  uVar29 = 4;
  puVar23 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
  if (puVar23 != (undefined4 *)0x0) {
    *puVar23 = 0x656d616e;
    local_a0 = 4;
    uStack_9c = 0;
    uStack_98 = SUB84(puVar23,0);
    uStack_94 = (undefined4)((ulong)puVar23 >> 0x20);
    uStack_90 = 4;
    uStack_8d = 0;
    uStack_89 = uStack_89 & 0xffffff00;
    local_c8 = (Elf64_Ehdr *)local_60;
    pEStack_c0 = (Elf64_Ehdr *)&LAB_0062ad60;
                    /* try { // try from 005bc5e4 to 005bc5f9 has its CatchHandler @ 005bcec3 */
    FUN_00651c70(&local_100,&DAT_0016935b,&local_c8);
    pEVar3 = local_f0;
    pEVar19 = uStack_f8;
    lVar26 = CONCAT44(uStack_fc,CONCAT22(uStack_fe,CONCAT11(uStack_ff,local_100)));
    if (local_f0 == (Elf64_Ehdr *)0x0) {
      pEVar20 = (Elf64_Ehdr *)0x1;
    }
    else {
      pEVar20 = (Elf64_Ehdr *)(*(code *)PTR_malloc_00713ae0)(local_f0);
      if (pEVar20 == (Elf64_Ehdr *)0x0) {
                    /* try { // try from 005bce23 to 005bce2f has its CatchHandler @ 005bce5c */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,pEVar3);
      }
      (*(code *)PTR_memcpy_00713ae8)(pEVar20,pEVar19,pEVar3);
    }
    local_100 = '\x03';
    uStack_f8 = pEVar3;
    uStack_e8 = pEVar3;
                    /* try { // try from 005bc64e to 005bc666 has its CatchHandler @ 005bceb2 */
    local_f0 = pEVar20;
    FUN_00553560(&local_c8,&local_e0,&local_a0,&local_100);
    if ((char)local_c8 != -1) {
                    /* try { // try from 005bc66e to 005bc677 has its CatchHandler @ 005bce5a */
      FUN_00281130(&local_c8);
    }
    if (lVar26 != 0) {
      (*(code *)PTR_free_00713af8)(pEVar19);
    }
    uVar29 = 0xb;
    puVar21 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xb);
    uVar14 = local_60._8_8_;
    uVar12 = local_60._0_8_;
    if (puVar21 != (undefined8 *)0x0) {
      *puVar21 = 0x65646f4d65736162;
      *(undefined4 *)((long)puVar21 + 7) = 0x64496c65;
      local_a0 = 0xb;
      uStack_9c = 0;
      uStack_98 = SUB84(puVar21,0);
      uStack_94 = (undefined4)((ulong)puVar21 >> 0x20);
      uStack_90 = 0xb;
      uStack_8d = 0;
      uStack_89 = uStack_89 & 0xffffff00;
      if ((Elf64_Ehdr *)local_60._8_8_ == (Elf64_Ehdr *)0x0) {
        pEVar19 = (Elf64_Ehdr *)0x1;
      }
      else {
        pEVar19 = (Elf64_Ehdr *)(*(code *)PTR_malloc_00713ae0)(local_60._8_8_);
        if (pEVar19 == (Elf64_Ehdr *)0x0) {
                    /* try { // try from 005bce32 to 005bce3e has its CatchHandler @ 005bce55 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,uVar14);
        }
        (*(code *)PTR_memcpy_00713ae8)(pEVar19,uVar12,uVar14);
      }
      local_100 = '\x03';
      uStack_f8 = (Elf64_Ehdr *)uVar14;
      uStack_e8 = (Elf64_Ehdr *)uVar14;
                    /* try { // try from 005bc722 to 005bc73a has its CatchHandler @ 005bceb0 */
      local_f0 = pEVar19;
      FUN_00553560(&local_c8,&local_e0,&local_a0,&local_100);
      if ((char)local_c8 != -1) {
                    /* try { // try from 005bc742 to 005bc74b has its CatchHandler @ 005bcee0 */
        FUN_00281130(&local_c8);
      }
      uVar29 = 7;
      puVar23 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(7);
      if (puVar23 != (undefined4 *)0x0) {
        *(undefined4 *)((long)puVar23 + 3) = 0x6e6f6973;
        *puVar23 = 0x73726576;
        local_a0 = 7;
        uStack_9c = 0;
        uStack_98 = SUB84(puVar23,0);
        uStack_94 = (undefined4)((ulong)puVar23 >> 0x20);
        uStack_90 = 7;
        uStack_8d = 0;
        uStack_89 = uStack_89 & 0xffffff00;
        pEVar19 = (Elf64_Ehdr *)(*(code *)PTR_malloc_00713ae0)(2);
        if (pEVar19 == (Elf64_Ehdr *)0x0) {
                    /* try { // try from 005bcdf0 to 005bcdfe has its CatchHandler @ 005bcea9 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,2);
        }
        pEVar19->e_ident_magic_num = 0x76;
        pEVar19->e_ident_magic_str[0] = '1';
        local_100 = '\x03';
        uStack_f8 = (Elf64_Ehdr *)0x2;
        uStack_e8 = (Elf64_Ehdr *)0x2;
                    /* try { // try from 005bc7c1 to 005bc7d9 has its CatchHandler @ 005bceae */
        local_f0 = pEVar19;
        FUN_00553560(&local_c8,&local_e0,&local_a0,&local_100);
        if ((char)local_c8 != -1) {
                    /* try { // try from 005bc7e1 to 005bc7ea has its CatchHandler @ 005bcee0 */
          FUN_00281130(&local_c8);
        }
        uVar29 = 0xb;
        puVar21 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xb);
        uVar14 = local_60._8_8_;
        uVar12 = local_60._0_8_;
        if (puVar21 != (undefined8 *)0x0) {
          *puVar21 = 0x4e79616c70736964;
          *(undefined4 *)((long)puVar21 + 7) = 0x656d614e;
          local_a0 = 0xb;
          uStack_9c = 0;
          uStack_98 = SUB84(puVar21,0);
          uStack_94 = (undefined4)((ulong)puVar21 >> 0x20);
          uStack_90 = 0xb;
          uStack_8d = 0;
          uStack_89 = uStack_89 & 0xffffff00;
          if ((Elf64_Ehdr *)local_60._8_8_ == (Elf64_Ehdr *)0x0) {
            pEVar19 = (Elf64_Ehdr *)0x1;
          }
          else {
            pEVar19 = (Elf64_Ehdr *)(*(code *)PTR_malloc_00713ae0)(local_60._8_8_);
            if (pEVar19 == (Elf64_Ehdr *)0x0) {
                    /* try { // try from 005bce41 to 005bce4d has its CatchHandler @ 005bce50 */
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,uVar14);
            }
            (*(code *)PTR_memcpy_00713ae8)(pEVar19,uVar12,uVar14);
          }
          local_100 = '\x03';
          uStack_f8 = (Elf64_Ehdr *)uVar14;
          uStack_e8 = (Elf64_Ehdr *)uVar14;
                    /* try { // try from 005bc887 to 005bc89f has its CatchHandler @ 005bcea7 */
          local_f0 = pEVar19;
          FUN_00553560(&local_c8,&local_e0,&local_a0,&local_100);
          if ((char)local_c8 != -1) {
                    /* try { // try from 005bc8a7 to 005bc8b0 has its CatchHandler @ 005bcee0 */
            FUN_00281130(&local_c8);
          }
          uVar29 = 0x1a;
          puVar23 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(0x1a);
          uVar12 = _UNK_0016edd6;
          if (puVar23 != (undefined4 *)0x0) {
            *(ulong *)((long)puVar23 + 10) =
                 CONCAT26(_UNK_0016edd4,CONCAT42(_UNK_0016edd0,_DAT_0016edce));
            *(undefined8 *)((long)puVar23 + 0x12) = uVar12;
            uVar6 = _UNK_0016edd0;
            uVar17 = _UNK_0016edc8;
            uVar16 = CONCAT22(_DAT_0016edce,_UNK_0016edcc);
            *puVar23 = _DAT_0016edc4;
            puVar23[1] = uVar17;
            puVar23[2] = uVar16;
            puVar23[3] = uVar6;
            local_a0 = 0x1a;
            uStack_9c = 0;
            uStack_98 = SUB84(puVar23,0);
            uStack_94 = (undefined4)((ulong)puVar23 >> 0x20);
            uStack_90 = 0x1a;
            uStack_8d = 0;
            uStack_89 = uStack_89 & 0xffffff00;
            pEVar19 = (Elf64_Ehdr *)(*(code *)PTR_malloc_00713ae0)(0x40);
            if (pEVar19 == (Elf64_Ehdr *)0x0) {
                    /* try { // try from 005bcd3b to 005bcd49 has its CatchHandler @ 005bcf96 */
                    /* WARNING: Subroutine does not return */
              FUN_006517b2(8,0x40);
            }
            puVar21 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xf);
            if (puVar21 == (undefined8 *)0x0) {
                    /* try { // try from 005bce01 to 005bce0f has its CatchHandler @ 005bce96 */
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,0xf);
            }
            *(undefined8 *)((long)puVar21 + 7) = 0x746e65746e6f4365;
            *puVar21 = 0x65746172656e6567;
            local_100 = '\x03';
            uStack_f8 = (Elf64_Ehdr *)0xf;
            uStack_e8 = (Elf64_Ehdr *)0xf;
            local_f0 = (Elf64_Ehdr *)puVar21;
            puVar21 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x15);
            uVar29 = _UNK_0016edf5;
            if (puVar21 == (undefined8 *)0x0) {
                    /* try { // try from 005bce12 to 005bce20 has its CatchHandler @ 005bce87 */
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,0x15);
            }
            *puVar21 = _DAT_0016eded;
            puVar21[1] = uVar29;
            *(undefined8 *)((long)puVar21 + 0xd) = 0x746e65746e6f4365;
            pEVar19->e_ident_magic_num = local_100;
            pEVar19->e_ident_magic_str[0] = uStack_ff;
            pEVar19->e_ident_magic_str[1] = (char)uStack_fe;
            pEVar19->e_ident_magic_str[2] = (char)((ushort)uStack_fe >> 8);
            pEVar19->e_ident_class = (undefined1)uStack_fc;
            pEVar19->e_ident_data = uStack_fc._1_1_;
            pEVar19->e_ident_version = uStack_fc._2_1_;
            pEVar19->e_ident_osabi = uStack_fc._3_1_;
            pEVar19->e_ident_abiversion = (undefined1)uStack_f8;
            pEVar19->e_ident_pad[0] = uStack_f8._1_1_;
            pEVar19->e_ident_pad[1] = uStack_f8._2_1_;
            pEVar19->e_ident_pad[2] = uStack_f8._3_1_;
            *(undefined4 *)(pEVar19->e_ident_pad + 3) = uStack_f8._4_4_;
            pEVar19->e_type = (undefined2)local_f0;
            pEVar19->e_machine = local_f0._2_2_;
            pEVar19->e_version = local_f0._4_4_;
            *(undefined4 *)&pEVar19->e_entry = (undefined4)uStack_e8;
            *(undefined4 *)((long)&pEVar19->e_entry + 4) = uStack_e8._4_4_;
            *(undefined1 *)&pEVar19->e_phoff = 3;
            pEVar19->e_shoff = 0x15;
            *(undefined8 **)&pEVar19->e_flags = puVar21;
            pEVar19->e_phnum = 0x15;
            pEVar19->e_shentsize = 0;
            pEVar19->e_shnum = 0;
            pEVar19->e_shstrndx = 0;
            uStack_f8 = (Elf64_Ehdr *)0x2;
            uStack_e8 = (Elf64_Ehdr *)0x2;
            local_100 = '\x04';
                    /* try { // try from 005bc9c5 to 005bc9dd has its CatchHandler @ 005bce85 */
            local_f0 = pEVar19;
            FUN_00553560(&local_c8,&local_e0,&local_a0,&local_100);
            if ((char)local_c8 != -1) {
                    /* try { // try from 005bc9e5 to 005bc9ee has its CatchHandler @ 005bcee0 */
              FUN_00281130(&local_c8);
            }
            uVar29 = 0xf;
            puVar21 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xf);
            if (puVar21 != (undefined8 *)0x0) {
              *(undefined8 *)((long)puVar21 + 7) = 0x74696d694c6e656b;
              *puVar21 = 0x6b6f547475706e69;
              local_a0 = 0xf;
              uStack_9c = 0;
              uStack_98 = SUB84(puVar21,0);
              uStack_94 = (undefined4)((ulong)puVar21 >> 0x20);
              uStack_90 = 0xf;
              uStack_8d = 0;
              uStack_89 = uStack_89 & 0xffffff00;
              local_100 = '\x02';
              uStack_f8 = (Elf64_Ehdr *)0x0;
              local_f0 = &Elf64_Ehdr_00100000;
                    /* try { // try from 005bca51 to 005bca69 has its CatchHandler @ 005bce83 */
              FUN_00553560(&local_c8,&local_e0,&local_a0,&local_100);
              if ((char)local_c8 != -1) {
                    /* try { // try from 005bca71 to 005bca7a has its CatchHandler @ 005bcee0 */
                FUN_00281130(&local_c8);
              }
              uVar29 = 0x10;
              pcVar22 = (char *)(*(code *)PTR_malloc_00713ae0)(0x10);
              uVar6 = s_outputTokenLimit_001530f0._12_4_;
              uVar17 = s_outputTokenLimit_001530f0._8_4_;
              uVar16 = s_outputTokenLimit_001530f0._4_4_;
              if (pcVar22 != (char *)0x0) {
                *(undefined4 *)pcVar22 = s_outputTokenLimit_001530f0._0_4_;
                *(undefined4 *)(pcVar22 + 4) = uVar16;
                *(undefined4 *)(pcVar22 + 8) = uVar17;
                *(undefined4 *)(pcVar22 + 0xc) = uVar6;
                local_a0 = 0x10;
                uStack_9c = 0;
                uStack_98 = SUB84(pcVar22,0);
                uStack_94 = (undefined4)((ulong)pcVar22 >> 0x20);
                uStack_90 = 0x10;
                uStack_8d = 0;
                uStack_89 = uStack_89 & 0xffffff00;
                local_100 = '\x02';
                uStack_f8 = (Elf64_Ehdr *)0x0;
                local_f0 = (Elf64_Ehdr *)0x10000;
                    /* try { // try from 005bcacc to 005bcae4 has its CatchHandler @ 005bce81 */
                FUN_00553560(&local_c8,&local_e0,&local_a0,&local_100);
                if ((char)local_c8 != -1) {
                    /* try { // try from 005bcaec to 005bcb63 has its CatchHandler @ 005bcee0 */
                  FUN_00281130(&local_c8);
                }
                uVar29 = 8;
                puVar21 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(8);
                if (puVar21 != (undefined8 *)0x0) {
                  *puVar21 = 0x676e696b6e696874;
                  local_a0 = 8;
                  uStack_9c = 0;
                  uStack_98 = SUB84(puVar21,0);
                  uStack_94 = (undefined4)((ulong)puVar21 >> 0x20);
                  uStack_90 = 8;
                  uStack_8d = 0;
                  uStack_89 = uStack_89 & 0xffffff00;
                  local_100 = '\x01';
                  uStack_ff = 1;
                  FUN_00553560(&local_c8,&local_e0,&local_a0,&local_100);
                  if ((char)local_c8 != -1) {
                    FUN_00281130(&local_c8);
                  }
                  uStack_f8 = local_e0;
                  local_f0 = uStack_d8;
                  uStack_e8 = local_d0;
                  local_100 = '\x05';
                    /* try { // try from 005bcb7d to 005bcb89 has its CatchHandler @ 005bce6a */
                  FUN_00685770(&local_78);
                  puVar23 = puStack_70;
                  (*(code *)PTR_memmove_00713b20)(puStack_70 + 8,puStack_70,0x480);
                  *puVar23 = CONCAT22(uStack_fe,CONCAT11(uStack_ff,local_100));
                  puVar23[1] = uStack_fc;
                  puVar23[2] = (undefined4)uStack_f8;
                  puVar23[3] = uStack_f8._4_4_;
                  local_80 = puVar23;
                  *(Elf64_Ehdr **)(puVar23 + 4) = local_f0;
                  *(Elf64_Ehdr **)(puVar23 + 6) = uStack_e8;
                  local_68 = 0x25;
                  lVar27 = 0x25;
                  goto LAB_005bcbcf;
                }
              }
            }
          }
        }
      }
    }
  }
                    /* try { // try from 005bcdc1 to 005bcdcd has its CatchHandler @ 005bcee0 */
                    /* WARNING: Subroutine does not return */
  FUN_006516ab(1,uVar29);
}

