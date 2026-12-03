// FUN_0055d540

void FUN_0055d540(undefined8 *param_1,long *param_2,undefined8 param_3,long param_4)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  long lVar4;
  undefined8 uVar5;
  char *pcVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 local_148;
  undefined6 uStack_147;
  undefined1 uStack_141;
  undefined7 uStack_140;
  undefined1 uStack_139;
  undefined7 uStack_138;
  undefined1 uStack_131;
  undefined7 uStack_130;
  undefined1 uStack_129;
  undefined8 local_128;
  undefined8 *local_120;
  undefined8 local_118;
  undefined1 *local_110;
  code *local_108;
  undefined8 local_f0 [2];
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 local_c0 [2];
  undefined8 local_b0;
  char *local_a8;
  long local_a0;
  undefined8 *local_98;
  undefined8 local_90;
  undefined8 *local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined4 *local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  
  pcVar6 = &DAT_00158adc;
  uVar7 = 4;
  if (param_2 != (long *)0x0) {
    switch(param_3) {
    case 4:
      break;
    case 6:
      if (*(short *)((long)param_2 + 4) == 0x6874 && (int)*param_2 == 0x676e656c) {
LAB_0055d707:
        pcVar6 = "MAX_TOKENS";
LAB_0055d70e:
        uVar7 = 10;
      }
      else if (*(short *)((long)param_2 + 4) == 0x7974 && (int)*param_2 == 0x65666173)
      goto LAB_0055d662;
      break;
    case 7:
      if (*(int *)((long)param_2 + 3) == 0x6c617375 && (int)*param_2 == 0x75666572) {
LAB_0055d6fb:
        *param_1 = 0xffffffffffffffff;
        return;
      }
      break;
    case 8:
      break;
    case 9:
      if ((char)param_2[1] == 'd' && *param_2 == 0x656c6c65636e6163) goto LAB_0055d6fb;
      break;
    case 10:
      if ((short)param_2[1] != 0x736c || *param_2 != 0x6c61635f6c6f6f74) {
        if ((short)param_2[1] == 0x736e && *param_2 == 0x656b6f745f78616d) goto LAB_0055d707;
        if ((short)param_2[1] == 0x6e6f && *param_2 == 0x6974617469636572) {
          pcVar6 = "RECITATION";
          goto LAB_0055d70e;
        }
      }
      break;
    case 0xe:
      if (*(long *)((long)param_2 + 6) == 0x7265746c69665f74 && *param_2 == 0x5f746e65746e6f63) {
LAB_0055d662:
        pcVar6 = "SAFETY";
        uVar7 = 6;
      }
      break;
    case 0x12:
      auVar8[0] = -((char)*param_2 == DAT_00154a20);
      auVar8[1] = -(*(char *)((long)param_2 + 1) == UNK_00154a21);
      auVar8[2] = -(*(char *)((long)param_2 + 2) == UNK_00154a22);
      auVar8[3] = -(*(char *)((long)param_2 + 3) == UNK_00154a23);
      auVar8[4] = -(*(char *)((long)param_2 + 4) == UNK_00154a24);
      auVar8[5] = -(*(char *)((long)param_2 + 5) == UNK_00154a25);
      auVar8[6] = -(*(char *)((long)param_2 + 6) == UNK_00154a26);
      auVar8[7] = -(*(char *)((long)param_2 + 7) == UNK_00154a27);
      auVar8[8] = -((char)param_2[1] == UNK_00154a28);
      auVar8[9] = -(*(char *)((long)param_2 + 9) == UNK_00154a29);
      auVar8[10] = -(*(char *)((long)param_2 + 10) == UNK_00154a2a);
      auVar8[0xb] = -(*(char *)((long)param_2 + 0xb) == UNK_00154a2b);
      auVar8[0xc] = -(*(char *)((long)param_2 + 0xc) == UNK_00154a2c);
      auVar8[0xd] = -(*(char *)((long)param_2 + 0xd) == UNK_00154a2d);
      auVar8[0xe] = -(*(char *)((long)param_2 + 0xe) == UNK_00154a2e);
      auVar8[0xf] = -(*(char *)((long)param_2 + 0xf) == UNK_00154a2f);
      auVar9[0] = -((char)param_2[2] == s_nt_00154bb0[0]);
      auVar9[1] = -((char)((ulong)param_2[2] >> 8) == s_nt_00154bb0[1]);
      auVar9[2] = -(s_nt_00154bb0[2] == '\0');
      auVar9[3] = -(s_nt_00154bb0[3] == '\0');
      auVar9[4] = -(UNK_00154bb4 == '\0');
      auVar9[5] = -(UNK_00154bb5 == '\0');
      auVar9[6] = -(UNK_00154bb6 == '\0');
      auVar9[7] = -(UNK_00154bb7 == '\0');
      auVar9[8] = -(UNK_00154bb8 == '\0');
      auVar9[9] = -(UNK_00154bb9 == '\0');
      auVar9[10] = -(UNK_00154bba == '\0');
      auVar9[0xb] = -(UNK_00154bbb == '\0');
      auVar9[0xc] = -(UNK_00154bbc == '\0');
      auVar9[0xd] = -(UNK_00154bbd == '\0');
      auVar9[0xe] = -(UNK_00154bbe == '\0');
      auVar9[0xf] = -(UNK_00154bbf == '\0');
      auVar9 = auVar9 & auVar8;
      if ((ushort)((ushort)(SUB161(auVar9 >> 7,0) & 1) | (ushort)(SUB161(auVar9 >> 0xf,0) & 1) << 1
                   | (ushort)(SUB161(auVar9 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar9 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar9 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar9 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar9 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar9 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar9 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar9 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar9 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar9 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar9 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar9 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar9 >> 0x77,0) & 1) << 0xe |
                  (ushort)(byte)(auVar9[0xf] >> 7) << 0xf) == 0xffff) {
        pcVar6 = "PROHIBITED_CONTENT";
        uVar7 = 0x12;
      }
    }
  }
  local_f0[0] = 0;
  local_e0 = 0;
  uVar5 = 10;
  local_98 = param_1;
  puVar1 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(10);
  if (puVar1 == (undefined8 *)0x0) {
LAB_0055dbee:
                    /* try { // try from 0055dbee to 0055dbfa has its CatchHandler @ 0055dc4f */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,uVar5);
  }
  *puVar1 = 0x74616469646e6163;
  *(undefined2 *)(puVar1 + 1) = 0x7365;
  local_90 = 10;
  local_80 = 10;
  local_a0 = param_4;
  local_88 = puVar1;
  puVar2 = (undefined1 *)(*(code *)PTR_malloc_00713ae0)(0x20);
  if (puVar2 == (undefined1 *)0x0) {
                    /* try { // try from 0055dbbf to 0055dbcd has its CatchHandler @ 0055dc87 */
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,0x20);
  }
  local_d8 = 0;
  local_c8 = 0;
  uVar5 = 7;
  local_a8 = pcVar6;
  puVar3 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(7);
  if (puVar3 == (undefined4 *)0x0) {
LAB_0055dbdf:
                    /* try { // try from 0055dbdf to 0055dbeb has its CatchHandler @ 0055dc54 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,uVar5);
  }
  *(undefined4 *)((long)puVar3 + 3) = 0x746e6574;
  *puVar3 = 0x746e6f63;
  local_78 = 7;
  local_68 = 7;
  local_c0[0] = 0;
  local_b0 = 0;
  uVar5 = 4;
  local_70 = puVar3;
  puVar1 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(4);
  if (puVar1 != (undefined8 *)0x0) {
    *(undefined4 *)puVar1 = 0x656c6f72;
    local_128 = 4;
    local_118 = 4;
    local_120 = puVar1;
    puVar3 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(5);
    if (puVar3 == (undefined4 *)0x0) {
                    /* try { // try from 0055dbfd to 0055dc0b has its CatchHandler @ 0055dc41 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,5);
    }
    *(undefined1 *)(puVar3 + 1) = 0x6c;
    *puVar3 = 0x65646f6d;
    local_148 = 3;
    uStack_140 = 5;
    uStack_139 = 0;
    uStack_138 = SUB87(puVar3,0);
    uStack_131 = (undefined1)((ulong)puVar3 >> 0x38);
    uStack_130 = 5;
    uStack_129 = 0;
                    /* try { // try from 0055d888 to 0055d8a1 has its CatchHandler @ 0055dc3f */
    FUN_00553560(&local_110,local_c0,&local_128,&local_148);
    if ((char)local_110 != -1) {
                    /* try { // try from 0055d8a9 to 0055d936 has its CatchHandler @ 0055dc59 */
      FUN_00281130(&local_110);
    }
    uVar5 = 5;
    puVar1 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(5);
    if (puVar1 != (undefined8 *)0x0) {
      *(undefined1 *)((long)puVar1 + 4) = 0x73;
      *(undefined4 *)puVar1 = 0x74726170;
      local_128 = 5;
      local_118 = 5;
      uStack_140 = 0;
      uStack_139 = 0;
      uStack_138 = 8;
      uStack_131 = 0;
      uStack_130 = 0;
      uStack_129 = 0;
      local_148 = 4;
      local_120 = puVar1;
      FUN_00553560(&local_110,local_c0,&local_128,&local_148);
      if ((char)local_110 != -1) {
        FUN_00281130(&local_110);
      }
      uStack_140 = (undefined7)local_c0[0];
      uStack_139 = (undefined1)((ulong)local_c0[0] >> 0x38);
      uStack_138 = (undefined7)local_c0[1];
      uStack_131 = (undefined1)((ulong)local_c0[1] >> 0x38);
      uStack_130 = (undefined7)local_b0;
      uStack_129 = (undefined1)((ulong)local_b0 >> 0x38);
      local_148 = 5;
                    /* try { // try from 0055d957 to 0055d970 has its CatchHandler @ 0055dc3d */
      FUN_00553560(&local_110,&local_d8,&local_78,&local_148);
      if ((char)local_110 != -1) {
                    /* try { // try from 0055d978 to 0055d981 has its CatchHandler @ 0055dc54 */
        FUN_00281130(&local_110);
      }
      uVar5 = 0xc;
      puVar1 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xc);
      if (puVar1 != (undefined8 *)0x0) {
        *puVar1 = 0x65526873696e6966;
        *(undefined4 *)(puVar1 + 1) = 0x6e6f7361;
        local_128 = 0xc;
        local_118 = 0xc;
        local_120 = puVar1;
        lVar4 = (*(code *)PTR_malloc_00713ae0)(uVar7);
        if (lVar4 == 0) {
                    /* try { // try from 0055dc0e to 0055dc1a has its CatchHandler @ 0055dc38 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,uVar7);
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar4,local_a8,uVar7);
        local_148 = 3;
        uStack_140 = (undefined7)uVar7;
        uStack_139 = 0;
        uStack_138 = (undefined7)lVar4;
        uStack_131 = (undefined1)((ulong)lVar4 >> 0x38);
                    /* try { // try from 0055da07 to 0055da1d has its CatchHandler @ 0055dc36 */
        uStack_130 = uStack_140;
        uStack_129 = uStack_139;
        FUN_00553560(&local_110,&local_d8,&local_128,&local_148);
        if ((char)local_110 != -1) {
                    /* try { // try from 0055da25 to 0055da2e has its CatchHandler @ 0055dc54 */
          FUN_00281130(&local_110);
        }
        uStack_141 = (undefined1)local_d8;
        uStack_140 = (undefined7)((ulong)local_d8 >> 8);
        uStack_139 = (undefined1)uStack_d0;
        *puVar2 = 5;
        *(undefined8 *)(puVar2 + 0x10) = uStack_d0;
        *(undefined8 *)(puVar2 + 0x18) = local_c8;
        *(ulong *)(puVar2 + 1) = CONCAT17(uStack_141,CONCAT61(uStack_147,local_148));
        *(ulong *)(puVar2 + 9) = CONCAT17(uStack_139,uStack_140);
        uStack_140 = 1;
        uStack_139 = 0;
        uStack_138 = SUB87(puVar2,0);
        uStack_131 = (undefined1)((ulong)puVar2 >> 0x38);
        uStack_130 = 1;
        uStack_129 = 0;
        local_148 = 4;
                    /* try { // try from 0055da81 to 0055da9d has its CatchHandler @ 0055dc34 */
        FUN_00553560(&local_110,local_f0,&local_90,&local_148);
        lVar4 = local_a0;
        if ((char)local_110 != -1) {
                    /* try { // try from 0055daad to 0055dab6 has its CatchHandler @ 0055dc4f */
          FUN_00281130(&local_110);
        }
        if (lVar4 != 0) {
          uVar5 = 0xd;
          puVar1 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xd);
          if (puVar1 == (undefined8 *)0x0) goto LAB_0055dbee;
          *(undefined8 *)((long)puVar1 + 5) = 0x617461646174654d;
          *puVar1 = 0x74654d6567617375;
          local_128 = 0xd;
          local_118 = 0xd;
          local_120 = puVar1;
                    /* try { // try from 0055db0f to 0055db19 has its CatchHandler @ 0055dc1f */
          FUN_0055d060(&local_148,lVar4);
                    /* try { // try from 0055db1a to 0055db30 has its CatchHandler @ 0055dc1d */
          FUN_00553560(&local_110,local_f0,&local_128,&local_148);
          if ((char)local_110 != -1) {
                    /* try { // try from 0055db38 to 0055db41 has its CatchHandler @ 0055dc4f */
            FUN_00281130(&local_110);
          }
        }
        uStack_130 = (undefined7)local_e0;
        uStack_129 = (undefined1)((ulong)local_e0 >> 0x38);
        uStack_140 = (undefined7)local_f0[0];
        uStack_139 = (undefined1)((ulong)local_f0[0] >> 0x38);
        uStack_138 = (undefined7)local_f0[1];
        uStack_131 = (undefined1)((ulong)local_f0[1] >> 0x38);
        local_148 = 5;
        local_108 = FUN_006883f0;
                    /* try { // try from 0055db6d to 0055db85 has its CatchHandler @ 0055dc27 */
        local_110 = &local_148;
        FUN_00651c70(&local_60,&DAT_00161b02,&local_110);
        FUN_00281130(&local_148);
        local_98[2] = local_50;
        *local_98 = local_60;
        local_98[1] = uStack_58;
        return;
      }
      goto LAB_0055dbdf;
    }
  }
                    /* try { // try from 0055dbd0 to 0055dbdc has its CatchHandler @ 0055dc59 */
                    /* WARNING: Subroutine does not return */
  FUN_006516ab(1,uVar5);
}

