// FUN_00231120

undefined8 *** FUN_00231120(char *param_1,undefined8 ***param_2,long param_3)

{
  byte bVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  int iVar4;
  undefined8 ***pppuVar5;
  bool bVar6;
  undefined1 uVar7;
  undefined8 ***pppuVar8;
  long lVar9;
  undefined8 ***pppuVar10;
  uint uVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  undefined8 **ppuVar15;
  undefined8 *puVar16;
  ulong uVar17;
  undefined8 uVar18;
  undefined8 *puVar19;
  ulong uVar20;
  uint uVar21;
  long lVar22;
  undefined1 (*pauVar23) [16];
  undefined1 auVar24 [16];
  undefined8 local_168;
  undefined8 ***pppuStack_160;
  char local_150;
  char local_14f;
  undefined8 ***local_148;
  undefined8 *local_140;
  undefined8 **local_138;
  undefined8 local_130;
  undefined8 ***local_128;
  long local_120;
  long local_118;
  undefined2 local_f8;
  undefined1 local_f6;
  undefined2 local_f0;
  undefined8 ***local_e8;
  long local_e0;
  undefined8 ***local_d8;
  char *local_d0;
  undefined8 ***local_c8;
  undefined8 *local_c0;
  undefined8 ***pppuStack_b8;
  undefined8 local_b0;
  undefined8 local_88;
  ulong uStack_80;
  long local_70;
  long local_68;
  long local_60;
  long local_58;
  undefined8 **local_50;
  long local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (param_2 == (undefined8 ***)0x0) {
    local_f6 = false;
  }
  else {
    local_f6 = *param_1 == '/';
  }
  local_120 = CONCAT71(local_120._1_7_,0xff);
  local_f8 = 0x201;
  local_130 = param_1;
  local_128 = param_2;
  FUN_0069c450(&local_c0,&local_130);
  if ((byte)((char)local_c0 - 7U) < 0xf8) {
    auVar24 = FUN_0069c8c0(&local_130);
    if ((auVar24._0_8_ != 0) && (auVar24._8_8_ != 0)) {
      local_130 = (char *)CONCAT35(local_130._5_3_,0x1000001ff);
      pppuVar8 = (undefined8 ***)FUN_006c2660(&local_130,auVar24._0_8_);
      if (pppuVar8 != (undefined8 ***)0x0) {
        return pppuVar8;
      }
    }
  }
  local_d0 = param_1;
  local_c8 = param_2;
  pppuStack_b8 = (undefined8 ***)(*(code *)PTR_malloc_00713ae0)(0x80);
  if (pppuStack_b8 == (undefined8 ***)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,0x80);
  }
  local_c0 = (undefined8 *)0x80;
  *(undefined1 *)pppuStack_b8 = 0x7b;
  local_b0 = 1;
  local_f0 = 0x100;
  local_e8 = &local_50;
                    /* try { // try from 00231234 to 0023129e has its CatchHandler @ 00233acb */
  local_50 = &local_c0;
  pppuVar8 = (undefined8 ***)FUN_00324f20(&local_f0,"version",7,*(undefined4 *)(param_3 + 0x30));
  if (pppuVar8 == (undefined8 ***)0x0) {
    pppuVar8 = (undefined8 ***)FUN_00323be0(&local_f0,"active_conversation_id",0x16,param_3 + 0x18);
    pppuVar10 = local_e8;
    if (pppuVar8 != (undefined8 ***)0x0) goto LAB_002312a2;
    if ((char)local_f0 != '\0') {
      local_130 = &DAT_0000000a;
      pppuVar8 = (undefined8 ***)FUN_00683a90(&local_130,0,0);
      goto LAB_002312a2;
    }
    lVar12 = *(long *)(param_3 + 8);
    lVar9 = *(long *)(param_3 + 0x10);
    ppuVar15 = *local_e8;
    if (local_f0._1_1_ != '\x01') {
      puVar16 = ppuVar15[2];
      if (*ppuVar15 == puVar16) {
        FUN_002ca600(ppuVar15,puVar16,1,1,1);
        puVar16 = ppuVar15[2];
      }
      *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x2c;
      ppuVar15[2] = (undefined8 *)((long)puVar16 + 1);
      ppuVar15 = *pppuVar10;
    }
    local_f0 = CONCAT11(2,(char)local_f0);
                    /* try { // try from 00231351 to 00231361 has its CatchHandler @ 00233acb */
    FUN_00628a80(ppuVar15,"conversations",0xd);
    ppuVar15 = *pppuVar10;
    puVar16 = ppuVar15[2];
    if (*ppuVar15 == puVar16) {
      FUN_002ca600(ppuVar15,puVar16,1,1,1);
      puVar16 = ppuVar15[2];
    }
    *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x3a;
    ppuVar15[2] = (undefined8 *)((long)puVar16 + 1);
    ppuVar15 = *pppuVar10;
    puVar16 = ppuVar15[2];
    if (*ppuVar15 == puVar16) {
      FUN_002ca600(ppuVar15,puVar16,1,1,1);
      puVar16 = ppuVar15[2];
    }
    *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x5b;
    puVar16 = (undefined8 *)((long)puVar16 + 1);
    ppuVar15[2] = puVar16;
    if (lVar9 == 0) {
      if (*ppuVar15 == puVar16) {
        FUN_002ca600(ppuVar15,puVar16,1,1,1);
        puVar16 = ppuVar15[2];
      }
      *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x5d;
      ppuVar15[2] = (undefined8 *)((long)puVar16 + 1);
      ppuVar15 = *pppuVar10;
      puVar16 = ppuVar15[2];
      if (*ppuVar15 == puVar16) {
LAB_00233916:
                    /* try { // try from 00233916 to 002339ea has its CatchHandler @ 00233acb */
        FUN_002ca600(ppuVar15,puVar16,1,1,1);
        puVar16 = ppuVar15[2];
      }
LAB_00233616:
      *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x7d;
      ppuVar15[2] = (undefined8 *)((long)puVar16 + 1);
    }
    else {
      local_70 = lVar9 * 0x280 + lVar12;
      bVar6 = true;
      local_d8 = pppuVar10;
      do {
        pppuVar8 = local_d8;
        ppuVar15 = *local_d8;
        if (!bVar6) {
          puVar16 = ppuVar15[2];
          if (*ppuVar15 == puVar16) {
            FUN_002ca600(ppuVar15,puVar16,1,1,1);
            puVar16 = ppuVar15[2];
          }
          *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x2c;
          ppuVar15[2] = (undefined8 *)((long)puVar16 + 1);
          ppuVar15 = *pppuVar8;
        }
        local_58 = *(long *)(lVar12 + 0x158);
        local_e0 = *(long *)(lVar12 + 0x1c0);
        local_60 = *(long *)(lVar12 + 0x1d8);
        local_68 = *(long *)(lVar12 + 0x218);
        puVar16 = ppuVar15[2];
        if (*ppuVar15 == puVar16) {
          FUN_002ca600(ppuVar15,puVar16,1,1,1);
          puVar16 = ppuVar15[2];
        }
        *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x7b;
        ppuVar15[2] = (undefined8 *)((long)puVar16 + 1);
        local_150 = '\0';
        uVar18 = *(undefined8 *)(lVar12 + 8);
        uVar3 = *(undefined8 *)(lVar12 + 0x10);
        local_14f = '\x02';
        local_148 = pppuVar8;
                    /* try { // try from 0023147b to 002319ba has its CatchHandler @ 00233ac7 */
        FUN_00628a80(*pppuVar8,"conversation_id",0xf);
        ppuVar15 = *local_d8;
        puVar16 = ppuVar15[2];
        if (*ppuVar15 == puVar16) {
          FUN_002ca600(ppuVar15,puVar16,1,1,1);
          puVar16 = ppuVar15[2];
        }
        *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x3a;
        ppuVar15[2] = (undefined8 *)((long)puVar16 + 1);
        FUN_00628a80(*local_d8,uVar18,uVar3);
        pppuVar8 = (undefined8 ***)FUN_00323be0(&local_150,"account_id",10,lVar12 + 0x110);
        if (pppuVar8 != (undefined8 ***)0x0) goto LAB_002312a2;
        pppuVar8 = (undefined8 ***)
                   FUN_00323be0(&local_150,"native_conversation_id",0x16,lVar12 + 0x128);
        pppuVar10 = local_148;
        if (pppuVar8 != (undefined8 ***)0x0) goto LAB_002312a2;
        if (local_150 != '\0') {
LAB_002337cf:
          local_130 = &DAT_0000000a;
                    /* try { // try from 002337d8 to 00233801 has its CatchHandler @ 00233acb */
          pppuVar8 = (undefined8 ***)FUN_00683a90(&local_130,0,0);
          goto LAB_002312a2;
        }
        uVar18 = *(undefined8 *)(lVar12 + 0x20);
        uVar3 = *(undefined8 *)(lVar12 + 0x28);
        ppuVar15 = *local_148;
        if (local_14f != '\x01') {
          puVar16 = ppuVar15[2];
          if (*ppuVar15 == puVar16) {
            FUN_002ca600(ppuVar15,puVar16,1,1,1);
            puVar16 = ppuVar15[2];
          }
          *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x2c;
          ppuVar15[2] = (undefined8 *)((long)puVar16 + 1);
          ppuVar15 = *pppuVar10;
        }
        FUN_00628a80(ppuVar15,"model",5);
        ppuVar15 = *pppuVar10;
        puVar16 = ppuVar15[2];
        if (*ppuVar15 == puVar16) {
          FUN_002ca600(ppuVar15,puVar16,1,1,1);
          puVar16 = ppuVar15[2];
        }
        *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x3a;
        ppuVar15[2] = (undefined8 *)((long)puVar16 + 1);
        FUN_00628a80(*pppuVar10,uVar18,uVar3);
        uVar18 = *(undefined8 *)(lVar12 + 0x38);
        uVar3 = *(undefined8 *)(lVar12 + 0x40);
        ppuVar15 = *pppuVar10;
        puVar16 = ppuVar15[2];
        if (*ppuVar15 == puVar16) {
          FUN_002ca600(ppuVar15,puVar16,1,1,1);
          puVar16 = ppuVar15[2];
        }
        *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x2c;
        ppuVar15[2] = (undefined8 *)((long)puVar16 + 1);
        local_14f = '\x02';
        FUN_00628a80(*pppuVar10,"binding_digest",0xe);
        ppuVar15 = *pppuVar10;
        puVar16 = ppuVar15[2];
        if (*ppuVar15 == puVar16) {
          FUN_002ca600(ppuVar15,puVar16,1,1,1);
          puVar16 = ppuVar15[2];
        }
        *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x3a;
        ppuVar15[2] = (undefined8 *)((long)puVar16 + 1);
        FUN_00628a80(*pppuVar10,uVar18,uVar3);
        pppuVar8 = (undefined8 ***)FUN_00323be0(&local_150,"signer_account_id",0x11,lVar12 + 0x140);
        pppuVar10 = local_148;
        if (pppuVar8 != (undefined8 ***)0x0) goto LAB_002312a2;
        if (local_150 != '\0') goto LAB_002337cf;
        uVar18 = *(undefined8 *)(lVar12 + 0x50);
        uVar3 = *(undefined8 *)(lVar12 + 0x58);
        ppuVar15 = *local_148;
        if (local_14f != '\x01') {
          puVar16 = ppuVar15[2];
          if (*ppuVar15 == puVar16) {
            FUN_002ca600(ppuVar15,puVar16,1,1,1);
            puVar16 = ppuVar15[2];
          }
          *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x2c;
          ppuVar15[2] = (undefined8 *)((long)puVar16 + 1);
          ppuVar15 = *pppuVar10;
        }
        FUN_00628a80(ppuVar15,"created_at",10);
        ppuVar15 = *pppuVar10;
        puVar16 = ppuVar15[2];
        if (*ppuVar15 == puVar16) {
          FUN_002ca600(ppuVar15,puVar16,1,1,1);
          puVar16 = ppuVar15[2];
        }
        *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x3a;
        ppuVar15[2] = (undefined8 *)((long)puVar16 + 1);
        FUN_00628a80(*pppuVar10,uVar18,uVar3);
        uVar18 = *(undefined8 *)(lVar12 + 0x68);
        uVar3 = *(undefined8 *)(lVar12 + 0x70);
        ppuVar15 = *pppuVar10;
        puVar16 = ppuVar15[2];
        if (*ppuVar15 == puVar16) {
          FUN_002ca600(ppuVar15,puVar16,1,1,1);
          puVar16 = ppuVar15[2];
        }
        *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x2c;
        ppuVar15[2] = (undefined8 *)((long)puVar16 + 1);
        local_14f = '\x02';
        FUN_00628a80(*pppuVar10,"updated_at",10);
        ppuVar15 = *pppuVar10;
        puVar16 = ppuVar15[2];
        if (*ppuVar15 == puVar16) {
          FUN_002ca600(ppuVar15,puVar16,1,1,1);
          puVar16 = ppuVar15[2];
        }
        *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x3a;
        ppuVar15[2] = (undefined8 *)((long)puVar16 + 1);
        FUN_00628a80(*pppuVar10,uVar18,uVar3);
        pppuVar8 = (undefined8 ***)
                   FUN_00325080(&local_150,"last_used_ms",0xc,*(undefined8 *)(lVar12 + 0x260));
        if (pppuVar8 != (undefined8 ***)0x0) goto LAB_002312a2;
        pppuVar8 = (undefined8 ***)
                   FUN_00325080(&local_150,"turn_count",10,*(undefined8 *)(lVar12 + 0x268));
        pppuVar10 = local_148;
        if (pppuVar8 != (undefined8 ***)0x0) goto LAB_002312a2;
        if (local_150 != '\0') goto LAB_002337cf;
        bVar1 = *(byte *)(lVar12 + 0x27a);
        ppuVar15 = *local_148;
        if (local_14f != '\x01') {
          puVar16 = ppuVar15[2];
          if (*ppuVar15 == puVar16) {
            FUN_002ca600(ppuVar15,puVar16,1,1,1);
            puVar16 = ppuVar15[2];
          }
          *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x2c;
          ppuVar15[2] = (undefined8 *)((long)puVar16 + 1);
          ppuVar15 = *pppuVar10;
        }
        local_14f = '\x02';
        FUN_00628a80(ppuVar15,"status",6);
        ppuVar15 = *pppuVar10;
        puVar16 = ppuVar15[2];
        if (*ppuVar15 == puVar16) {
          FUN_002ca600(ppuVar15,puVar16,1,1,1);
          puVar16 = ppuVar15[2];
        }
        *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x3a;
        ppuVar15[2] = (undefined8 *)((long)puVar16 + 1);
        FUN_00628a80(*pppuVar10,&DAT_00192cc0 + *(int *)(&DAT_00192cc0 + (ulong)bVar1 * 4),
                     *(undefined8 *)(&DAT_0015e060 + (ulong)bVar1 * 8));
        pppuVar8 = (undefined8 ***)
                   FUN_00324dc0(&local_150,"digest_offset",0xd,*(undefined8 *)(lVar12 + 0x270));
        pppuVar10 = local_148;
        if (pppuVar8 != (undefined8 ***)0x0) goto LAB_002312a2;
        if (local_150 != '\0') goto LAB_002337cf;
        uVar18 = *(undefined8 *)(lVar12 + 0x80);
        uVar3 = *(undefined8 *)(lVar12 + 0x88);
        ppuVar15 = *local_148;
        if (local_14f != '\x01') {
          puVar16 = ppuVar15[2];
          if (*ppuVar15 == puVar16) {
            FUN_002ca600(ppuVar15,puVar16,1,1,1);
            puVar16 = ppuVar15[2];
          }
          *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x2c;
          ppuVar15[2] = (undefined8 *)((long)puVar16 + 1);
          ppuVar15 = *pppuVar10;
        }
        local_14f = '\x02';
        FUN_00628a80(ppuVar15,"chain_base",10);
        ppuVar15 = *pppuVar10;
        puVar16 = ppuVar15[2];
        if (*ppuVar15 == puVar16) {
          FUN_002ca600(ppuVar15,puVar16,1,1,1);
          puVar16 = ppuVar15[2];
        }
        *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x3a;
        ppuVar15[2] = (undefined8 *)((long)puVar16 + 1);
        FUN_00628a80(*pppuVar10,uVar18,uVar3);
        pppuVar8 = (undefined8 ***)
                   FUN_003239d0(&local_150,"digests",7,*(undefined8 *)(lVar12 + 0x98),
                                *(undefined8 *)(lVar12 + 0xa0));
        if (pppuVar8 != (undefined8 ***)0x0) goto LAB_002312a2;
        pppuVar8 = (undefined8 ***)
                   FUN_003239d0(&local_150,"chain",5,*(undefined8 *)(lVar12 + 0xb0),
                                *(undefined8 *)(lVar12 + 0xb8));
        pppuVar10 = local_148;
        if (pppuVar8 != (undefined8 ***)0x0) goto LAB_002312a2;
        if (local_150 != '\0') goto LAB_002337cf;
        puVar16 = *(undefined8 **)(lVar12 + 0x230);
        local_140 = *(undefined8 **)(lVar12 + 0x248);
        ppuVar15 = *local_148;
        if (local_14f != '\x01') {
          puVar19 = ppuVar15[2];
          if (*ppuVar15 == puVar19) {
            FUN_002ca600(ppuVar15,puVar19,1,1,1);
            puVar19 = ppuVar15[2];
          }
          *(undefined1 *)((long)ppuVar15[1] + (long)puVar19) = 0x2c;
          ppuVar15[2] = (undefined8 *)((long)puVar19 + 1);
          ppuVar15 = *pppuVar10;
        }
        local_14f = 2;
        FUN_00628a80(ppuVar15,"anchors",7);
        ppuVar15 = *pppuVar10;
        puVar19 = ppuVar15[2];
        if (*ppuVar15 == puVar19) {
          FUN_002ca600(ppuVar15,puVar19,1,1,1);
          puVar19 = ppuVar15[2];
        }
        *(undefined1 *)((long)ppuVar15[1] + (long)puVar19) = 0x3a;
        ppuVar15[2] = (undefined8 *)((long)puVar19 + 1);
        local_138 = *pppuVar10;
        local_88 = *puVar16;
        uStack_80 = puVar16[1];
        puVar19 = local_138[2];
        if (*local_138 == puVar19) {
          FUN_002ca600(local_138,puVar19,1,1,1);
          puVar19 = local_138[2];
        }
        *(undefined1 *)((long)local_138[1] + (long)puVar19) = 0x7b;
        puVar19 = (undefined8 *)((long)puVar19 + 1);
        local_138[2] = puVar19;
        ppuVar15 = local_138;
        if (local_140 == (undefined8 *)0x0) {
          if (*local_138 == puVar19) {
            FUN_002ca600(local_138,puVar19,1,1,1);
            goto LAB_00233413;
          }
        }
        else {
          pauVar23 = (undefined1 (*) [16])(puVar16 + 2);
          auVar24._8_8_ = uStack_80;
          auVar24._0_8_ = local_88;
          uVar21 = ~(uint)(ushort)((ushort)(SUB161(auVar24 >> 7,0) & 1) |
                                   (ushort)(SUB161(auVar24 >> 0xf,0) & 1) << 1 |
                                   (ushort)(SUB161(auVar24 >> 0x17,0) & 1) << 2 |
                                   (ushort)(SUB161(auVar24 >> 0x1f,0) & 1) << 3 |
                                   (ushort)(SUB161(auVar24 >> 0x27,0) & 1) << 4 |
                                   (ushort)(SUB161(auVar24 >> 0x2f,0) & 1) << 5 |
                                   (ushort)(SUB161(auVar24 >> 0x37,0) & 1) << 6 |
                                   (ushort)(SUB161(auVar24 >> 0x3f,0) & 1) << 7 |
                                   (ushort)((byte)(uStack_80 >> 7) & 1) << 8 |
                                   (ushort)((byte)(uStack_80 >> 0xf) & 1) << 9 |
                                   (ushort)((byte)(uStack_80 >> 0x17) & 1) << 10 |
                                   (ushort)((byte)(uStack_80 >> 0x1f) & 1) << 0xb |
                                   (ushort)((byte)(uStack_80 >> 0x27) & 1) << 0xc |
                                   (ushort)((byte)(uStack_80 >> 0x2f) & 1) << 0xd |
                                   (ushort)((byte)(uStack_80 >> 0x37) & 1) << 0xe |
                                  (ushort)(byte)(uStack_80 >> 0x3f) << 0xf);
          bVar6 = true;
          do {
            if ((short)uVar21 == 0) {
              do {
                auVar24 = *pauVar23;
                puVar16 = puVar16 + -0x40;
                pauVar23 = pauVar23 + 1;
                uVar21 = (ushort)((ushort)(SUB161(auVar24 >> 7,0) & 1) |
                                  (ushort)(SUB161(auVar24 >> 0xf,0) & 1) << 1 |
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
                                  (ushort)(SUB161(auVar24 >> 0x77,0) & 1) << 0xe |
                                 (ushort)(byte)(auVar24[0xf] >> 7) << 0xf) ^ 0xffff;
              } while (uVar21 == 0);
            }
            iVar4 = 0;
            for (uVar11 = uVar21; (uVar11 & 1) == 0; uVar11 = uVar11 >> 1 | 0x80000000) {
              iVar4 = iVar4 + 1;
            }
            uVar11 = iVar4 << 5;
            uVar18 = *(undefined8 *)((long)puVar16 + (-0x18 - (ulong)uVar11));
            uVar3 = *(undefined8 *)((long)puVar16 + (-0x10 - (ulong)uVar11));
            local_88 = *(undefined8 *)((long)puVar16 + (-8 - (ulong)uVar11));
            if (!bVar6) {
              if (*ppuVar15 == puVar19) {
                FUN_002ca600(ppuVar15,puVar19,1,1,1);
                puVar19 = ppuVar15[2];
              }
              *(undefined1 *)((long)ppuVar15[1] + (long)puVar19) = 0x2c;
              ppuVar15[2] = (undefined8 *)((long)puVar19 + 1);
            }
                    /* try { // try from 00231afe to 00231bbc has its CatchHandler @ 00233ac5 */
            FUN_00628a80(ppuVar15,uVar18,uVar3);
            puVar19 = ppuVar15[2];
            if (*ppuVar15 == puVar19) {
              FUN_002ca600(ppuVar15,puVar19,1,1,1);
              puVar19 = ppuVar15[2];
            }
            *(undefined1 *)((long)ppuVar15[1] + (long)puVar19) = 0x3a;
            ppuVar15[2] = (undefined8 *)((long)puVar19 + 1);
            lVar9 = FUN_00679580(local_88,&local_130);
            uVar20 = 0x14 - lVar9;
            puVar19 = ppuVar15[2];
            if ((ulong)((long)*ppuVar15 - (long)puVar19) < uVar20) {
              FUN_002ca600(ppuVar15,puVar19,uVar20,1,1);
              puVar19 = ppuVar15[2];
LAB_00231a40:
              (*(code *)PTR_memcpy_00713ae8)
                        ((long)local_138[1] + (long)puVar19,(long)&local_130 + lVar9,uVar20);
              ppuVar15 = local_138;
            }
            else if ((int)lVar9 != 0x14) goto LAB_00231a40;
            uVar21 = uVar21 - 1 & uVar21;
            local_140 = (undefined8 *)((long)local_140 + -1);
            puVar19 = (undefined8 *)((long)puVar19 + uVar20);
            ppuVar15[2] = puVar19;
            bVar6 = false;
          } while (local_140 != (undefined8 *)0x0);
          if (*ppuVar15 == puVar19) {
                    /* try { // try from 00231bcc to 00231c59 has its CatchHandler @ 00233ac7 */
            FUN_002ca600(ppuVar15,puVar19,1,1,1);
LAB_00233413:
            puVar19 = local_138[2];
            ppuVar15 = local_138;
          }
        }
        *(undefined1 *)((long)ppuVar15[1] + (long)puVar19) = 0x7d;
        ppuVar15[2] = (undefined8 *)((long)puVar19 + 1);
        lVar9 = *(long *)(lVar12 + 200);
        lVar14 = *(long *)(lVar12 + 0xd0);
        ppuVar15 = *pppuVar10;
        puVar16 = ppuVar15[2];
        if (*ppuVar15 == puVar16) {
          FUN_002ca600(ppuVar15,puVar16,1,1,1);
          puVar16 = ppuVar15[2];
        }
        *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x2c;
        ppuVar15[2] = (undefined8 *)((long)puVar16 + 1);
        local_14f = '\x02';
        FUN_00628a80(*pppuVar10,"pending_tool_calls",0x12);
        ppuVar15 = *pppuVar10;
        puVar16 = ppuVar15[2];
        if (*ppuVar15 == puVar16) {
          FUN_002ca600(ppuVar15,puVar16,1,1,1);
          puVar16 = ppuVar15[2];
        }
        *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x3a;
        ppuVar15[2] = (undefined8 *)((long)puVar16 + 1);
        ppuVar15 = *pppuVar10;
        puVar16 = ppuVar15[2];
        if (*ppuVar15 == puVar16) {
          FUN_002ca600(ppuVar15,puVar16,1,1,1);
          puVar16 = ppuVar15[2];
        }
        *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x5b;
        puVar16 = (undefined8 *)((long)puVar16 + 1);
        ppuVar15[2] = puVar16;
        if (lVar14 != 0) {
          bVar6 = true;
          lVar22 = 0;
          do {
            if (!bVar6) {
              if (*ppuVar15 == puVar16) {
                FUN_002ca600(ppuVar15,puVar16,1,1,1);
                puVar16 = ppuVar15[2];
              }
              *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x2c;
              puVar16 = (undefined8 *)((long)puVar16 + 1);
              ppuVar15[2] = puVar16;
            }
            if (*ppuVar15 == puVar16) {
              FUN_002ca600(ppuVar15,puVar16,1,1,1);
              puVar16 = ppuVar15[2];
            }
            *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x7b;
            ppuVar15[2] = (undefined8 *)((long)puVar16 + 1);
            uVar18 = *(undefined8 *)(lVar9 + 8 + lVar22);
            uVar3 = *(undefined8 *)(lVar9 + 0x10 + lVar22);
                    /* try { // try from 00231cfe to 00231f32 has its CatchHandler @ 00233ac9 */
            FUN_00628a80(ppuVar15,"call_id",7);
            puVar16 = ppuVar15[2];
            if (*ppuVar15 == puVar16) {
              FUN_002ca600(ppuVar15,puVar16,1,1,1);
              puVar16 = ppuVar15[2];
            }
            *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x3a;
            ppuVar15[2] = (undefined8 *)((long)puVar16 + 1);
            FUN_00628a80(ppuVar15,uVar18,uVar3);
            uVar18 = *(undefined8 *)(lVar9 + 0x20 + lVar22);
            uVar3 = *(undefined8 *)(lVar9 + 0x28 + lVar22);
            puVar16 = ppuVar15[2];
            if (*ppuVar15 == puVar16) {
              FUN_002ca600(ppuVar15,puVar16,1,1,1);
              puVar16 = ppuVar15[2];
            }
            *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x2c;
            ppuVar15[2] = (undefined8 *)((long)puVar16 + 1);
            FUN_00628a80(ppuVar15,&DAT_00158b40,4);
            puVar16 = ppuVar15[2];
            if (*ppuVar15 == puVar16) {
              FUN_002ca600(ppuVar15,puVar16,1,1,1);
              puVar16 = ppuVar15[2];
            }
            *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x3a;
            ppuVar15[2] = (undefined8 *)((long)puVar16 + 1);
            FUN_00628a80(ppuVar15,uVar18,uVar3);
            uVar18 = *(undefined8 *)(lVar9 + 0x38 + lVar22);
            uVar3 = *(undefined8 *)(lVar9 + 0x40 + lVar22);
            puVar16 = ppuVar15[2];
            if (*ppuVar15 == puVar16) {
              FUN_002ca600(ppuVar15,puVar16,1,1,1);
              puVar16 = ppuVar15[2];
            }
            *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x2c;
            ppuVar15[2] = (undefined8 *)((long)puVar16 + 1);
            FUN_00628a80(ppuVar15,"safe_name",9);
            puVar16 = ppuVar15[2];
            if (*ppuVar15 == puVar16) {
              FUN_002ca600(ppuVar15,puVar16,1,1,1);
              puVar16 = ppuVar15[2];
            }
            *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x3a;
            ppuVar15[2] = (undefined8 *)((long)puVar16 + 1);
            FUN_00628a80(ppuVar15,uVar18,uVar3);
            puVar16 = ppuVar15[2];
            if (*ppuVar15 == puVar16) {
              FUN_002ca600(ppuVar15,puVar16,1,1,1);
              puVar16 = ppuVar15[2];
            }
            *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x7d;
            puVar16 = (undefined8 *)((long)puVar16 + 1);
            ppuVar15[2] = puVar16;
            lVar22 = lVar22 + 0x48;
            bVar6 = false;
          } while (lVar14 * 0x48 != lVar22);
        }
        if (*ppuVar15 == puVar16) {
          FUN_002ca600(ppuVar15,puVar16,1,1,1);
          puVar16 = ppuVar15[2];
        }
        *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x5d;
        ppuVar15[2] = (undefined8 *)((long)puVar16 + 1);
        if (local_58 != -1) {
          ppuVar15 = *pppuVar10;
          puVar16 = ppuVar15[2];
          if (*ppuVar15 == puVar16) {
            FUN_002ca600(ppuVar15,puVar16,1,1,1);
            puVar16 = ppuVar15[2];
          }
          *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x2c;
          ppuVar15[2] = (undefined8 *)((long)puVar16 + 1);
          local_14f = '\x02';
                    /* try { // try from 00231f95 to 0023248c has its CatchHandler @ 00233ac7 */
          FUN_00628a80(*pppuVar10,"resume_cut",10);
          ppuVar15 = *pppuVar10;
          puVar16 = ppuVar15[2];
          if (*ppuVar15 == puVar16) {
            FUN_002ca600(ppuVar15,puVar16,1,1,1);
            puVar16 = ppuVar15[2];
          }
          *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x3a;
          ppuVar15[2] = (undefined8 *)((long)puVar16 + 1);
          if (*(long *)(lVar12 + 0x158) == -1) {
            ppuVar15 = *pppuVar10;
            puVar16 = ppuVar15[2];
            if ((ulong)((long)*ppuVar15 - (long)puVar16) < 4) {
              FUN_002ca600(ppuVar15,puVar16,4,1,1);
              puVar16 = ppuVar15[2];
            }
            *(undefined4 *)((long)ppuVar15[1] + (long)puVar16) = 0x6c6c756e;
            puVar16 = (undefined8 *)((long)puVar16 + 4);
          }
          else {
            ppuVar15 = *pppuVar10;
            puVar16 = ppuVar15[2];
            if (*ppuVar15 == puVar16) {
              FUN_002ca600(ppuVar15,puVar16,1,1,1);
              puVar16 = ppuVar15[2];
            }
            *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x7b;
            ppuVar15[2] = (undefined8 *)((long)puVar16 + 1);
            local_128 = pppuVar10;
            uVar18 = *(undefined8 *)(lVar12 + 0x160);
            uVar3 = *(undefined8 *)(lVar12 + 0x168);
            local_130 = (char *)CONCAT62((int6)((ulong)local_130 >> 0x10),0x200);
            FUN_00628a80(ppuVar15,"native_conversation_id",0x16);
            ppuVar15 = *pppuVar10;
            puVar16 = ppuVar15[2];
            if (*ppuVar15 == puVar16) {
              FUN_002ca600(ppuVar15,puVar16,1,1,1);
              puVar16 = ppuVar15[2];
            }
            *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x3a;
            ppuVar15[2] = (undefined8 *)((long)puVar16 + 1);
            FUN_00628a80(*pppuVar10,uVar18,uVar3);
            uVar18 = *(undefined8 *)(lVar12 + 0x178);
            uVar3 = *(undefined8 *)(lVar12 + 0x180);
            ppuVar15 = *pppuVar10;
            puVar16 = ppuVar15[2];
            if (*ppuVar15 == puVar16) {
              FUN_002ca600(ppuVar15,puVar16,1,1,1);
              puVar16 = ppuVar15[2];
            }
            *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x2c;
            ppuVar15[2] = (undefined8 *)((long)puVar16 + 1);
            FUN_00628a80(*pppuVar10,"cut_dir_name",0xc);
            ppuVar15 = *pppuVar10;
            puVar16 = ppuVar15[2];
            if (*ppuVar15 == puVar16) {
              FUN_002ca600(ppuVar15,puVar16,1,1,1);
              puVar16 = ppuVar15[2];
            }
            *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x3a;
            ppuVar15[2] = (undefined8 *)((long)puVar16 + 1);
            FUN_00628a80(*pppuVar10,uVar18,uVar3);
            uVar18 = *(undefined8 *)(lVar12 + 400);
            uVar3 = *(undefined8 *)(lVar12 + 0x198);
            ppuVar15 = *pppuVar10;
            puVar16 = ppuVar15[2];
            if (*ppuVar15 == puVar16) {
              FUN_002ca600(ppuVar15,puVar16,1,1,1);
              puVar16 = ppuVar15[2];
            }
            *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x2c;
            ppuVar15[2] = (undefined8 *)((long)puVar16 + 1);
            local_130._0_2_ = CONCAT11(2,(char)local_130);
            FUN_00628a80(*pppuVar10,"binding_digest",0xe);
            ppuVar15 = *pppuVar10;
            puVar16 = ppuVar15[2];
            if (*ppuVar15 == puVar16) {
              FUN_002ca600(ppuVar15,puVar16,1,1,1);
              puVar16 = ppuVar15[2];
            }
            *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x3a;
            ppuVar15[2] = (undefined8 *)((long)puVar16 + 1);
            FUN_00628a80(*pppuVar10,uVar18,uVar3);
            pppuVar8 = (undefined8 ***)
                       FUN_00324dc0(&local_130,"digest_len",10,*(undefined8 *)(lVar12 + 0x1a0));
            if ((((pppuVar8 != (undefined8 ***)0x0) ||
                 (pppuVar8 = (undefined8 ***)
                             FUN_00325080(&local_130,"saved_at_ms",0xb,
                                          *(undefined8 *)(lVar12 + 0x1a8)),
                 pppuVar8 != (undefined8 ***)0x0)) ||
                (pppuVar8 = (undefined8 ***)
                            FUN_00325080(&local_130,"size_bytes",10,*(undefined8 *)(lVar12 + 0x1b0))
                , pppuVar8 != (undefined8 ***)0x0)) ||
               (pppuVar8 = (undefined8 ***)FUN_00324c30(&local_130,"has_summary_db",0xe),
               pppuVar8 != (undefined8 ***)0x0)) goto LAB_002312a2;
            if (((char)local_130 != '\0') || (local_130._1_1_ == '\0')) goto LAB_0023228e;
            ppuVar15 = *local_128;
            puVar16 = ppuVar15[2];
            if (*ppuVar15 == puVar16) {
              FUN_002ca600(ppuVar15,puVar16,1,1,1);
              puVar16 = ppuVar15[2];
            }
            *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x7d;
            puVar16 = (undefined8 *)((long)puVar16 + 1);
          }
          ppuVar15[2] = puVar16;
        }
LAB_0023228e:
        ppuVar15 = *pppuVar10;
        puVar16 = ppuVar15[2];
        if (*ppuVar15 == puVar16) {
          FUN_002ca600(ppuVar15,puVar16,1,1,1);
          puVar16 = ppuVar15[2];
        }
        *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x2c;
        ppuVar15[2] = (undefined8 *)((long)puVar16 + 1);
        local_14f = 2;
        FUN_00628a80(*pppuVar10,"last_response_ids",0x11);
        ppuVar15 = *pppuVar10;
        puVar16 = ppuVar15[2];
        if (*ppuVar15 == puVar16) {
          FUN_002ca600(ppuVar15,puVar16,1,1,1);
          puVar16 = ppuVar15[2];
        }
        *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x3a;
        ppuVar15[2] = (undefined8 *)((long)puVar16 + 1);
        uVar20 = *(ulong *)(lVar12 + 0xf0);
        if (uVar20 == 0) {
          lVar9 = 0;
          uVar13 = 0;
LAB_0023233b:
          lVar14 = 0;
        }
        else {
          uVar13 = *(ulong *)(lVar12 + 0xd8);
          uVar17 = 0;
          if (uVar13 <= *(ulong *)(lVar12 + 0xe8)) {
            uVar17 = uVar13;
          }
          lVar9 = *(ulong *)(lVar12 + 0xe8) - uVar17;
          lVar14 = uVar20 - (uVar13 - lVar9);
          if (uVar20 < uVar13 - lVar9 || lVar14 == 0) {
            uVar13 = uVar20 + lVar9;
            goto LAB_0023233b;
          }
        }
        local_120 = *(long *)(lVar12 + 0xe0);
        local_130 = (char *)(local_120 + lVar9 * 0x18);
        local_128 = (undefined8 ***)(local_120 + uVar13 * 0x18);
        local_118 = local_120 + lVar14 * 0x18;
        ppuVar15 = *pppuVar10;
        puVar16 = ppuVar15[2];
        if (*ppuVar15 == puVar16) {
          FUN_002ca600(ppuVar15,puVar16,1,1,1);
          puVar16 = ppuVar15[2];
        }
        *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x5b;
        puVar16 = (undefined8 *)((long)puVar16 + 1);
        ppuVar15[2] = puVar16;
        uVar7 = 1;
        if ((uVar13 * 0x18 + lVar9 * -0x18 >> 3) * -0x5555555555555555 == 0 && lVar14 == 0) {
          if (*ppuVar15 == puVar16) {
            FUN_002ca600(ppuVar15,puVar16,1,1,1);
            puVar16 = ppuVar15[2];
          }
          *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x5d;
          ppuVar15[2] = (undefined8 *)((long)puVar16 + 1);
          uVar7 = 0;
        }
        local_168 = (undefined8 *)((ulong)CONCAT61((int6)((ulong)local_168 >> 0x10),uVar7) << 8);
        pppuStack_160 = pppuVar10;
        FUN_0032b370(&local_130,&local_168);
        FUN_0032b370(&local_120,&local_168);
        if ((char)local_168 == '\x01') {
                    /* WARNING: Subroutine does not return */
          FUN_0065a970(&DAT_0018dbc2,0x28,&PTR_s__work_vendor_serde_json_1_0_154__0070dd18);
        }
        if (local_168._1_1_ != '\0') {
          ppuVar15 = *pppuStack_160;
          puVar16 = ppuVar15[2];
          if (*ppuVar15 == puVar16) {
            FUN_002ca600(ppuVar15,puVar16,1,1,1);
            puVar16 = ppuVar15[2];
          }
          *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x5d;
          ppuVar15[2] = (undefined8 *)((long)puVar16 + 1);
        }
        lVar9 = *(long *)(lVar12 + 0x100);
        lVar14 = *(long *)(lVar12 + 0x108);
        ppuVar15 = *pppuVar10;
        puVar16 = ppuVar15[2];
        if (*ppuVar15 == puVar16) {
          FUN_002ca600(ppuVar15,puVar16,1,1,1);
          puVar16 = ppuVar15[2];
        }
        *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x2c;
        ppuVar15[2] = (undefined8 *)((long)puVar16 + 1);
        local_14f = '\x02';
        FUN_00628a80(*pppuVar10,"subagents",9);
        ppuVar15 = *pppuVar10;
        puVar16 = ppuVar15[2];
        if (*ppuVar15 == puVar16) {
          FUN_002ca600(ppuVar15,puVar16,1,1,1);
          puVar16 = ppuVar15[2];
        }
        *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x3a;
        ppuVar15[2] = (undefined8 *)((long)puVar16 + 1);
        ppuVar15 = *pppuVar10;
        puVar16 = ppuVar15[2];
        if (*ppuVar15 == puVar16) {
          FUN_002ca600(ppuVar15,puVar16,1,1,1);
          puVar16 = ppuVar15[2];
        }
        *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x5b;
        puVar16 = (undefined8 *)((long)puVar16 + 1);
        ppuVar15[2] = puVar16;
        if (lVar14 == 0) {
          if (*ppuVar15 == puVar16) {
            FUN_002ca600(ppuVar15,puVar16,1,1,1);
            puVar16 = ppuVar15[2];
          }
          *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x5d;
          ppuVar15[2] = (undefined8 *)((long)puVar16 + 1);
        }
        else {
          puVar16 = (undefined8 *)(lVar14 * 200);
          lVar9 = lVar9 + 0x60;
          bVar6 = true;
          do {
            ppuVar15 = *pppuVar10;
            local_140 = puVar16;
            if (!bVar6) {
              puVar16 = ppuVar15[2];
              if (*ppuVar15 == puVar16) {
                FUN_002ca600(ppuVar15,puVar16,1,1,1);
                puVar16 = ppuVar15[2];
              }
              *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x2c;
              ppuVar15[2] = (undefined8 *)((long)puVar16 + 1);
              ppuVar15 = *pppuVar10;
            }
            puVar16 = ppuVar15[2];
            if (*ppuVar15 == puVar16) {
              FUN_002ca600(ppuVar15,puVar16,1,1,1);
              puVar16 = ppuVar15[2];
            }
            *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x7b;
            ppuVar15[2] = (undefined8 *)((long)puVar16 + 1);
            pppuStack_160 = pppuVar10;
            uVar18 = *(undefined8 *)(lVar9 + -0x58);
            uVar3 = *(undefined8 *)(lVar9 + -0x50);
            local_168 = (undefined8 *)CONCAT62((int6)((ulong)local_168 >> 0x10),0x200);
                    /* try { // try from 0023255c to 0023267d has its CatchHandler @ 00233ac3 */
            FUN_00628a80(ppuVar15,"subagent_id",0xb);
            ppuVar15 = *pppuVar10;
            puVar16 = ppuVar15[2];
            if (*ppuVar15 == puVar16) {
              FUN_002ca600(ppuVar15,puVar16,1,1,1);
              puVar16 = ppuVar15[2];
            }
            *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x3a;
            ppuVar15[2] = (undefined8 *)((long)puVar16 + 1);
            FUN_00628a80(*pppuVar10,uVar18,uVar3);
            pppuVar8 = (undefined8 ***)
                       FUN_00323be0(&local_168,"parent_conversation_id",0x16,lVar9 + -0x18);
            if (pppuVar8 != (undefined8 ***)0x0) goto LAB_002312a2;
            pppuVar8 = (undefined8 ***)FUN_00323be0(&local_168,"request_id",10,lVar9);
            pppuVar5 = pppuStack_160;
            if (pppuVar8 != (undefined8 ***)0x0) goto LAB_002312a2;
            if ((char)local_168 != '\0') {
LAB_002337eb:
              local_130 = &DAT_0000000a;
              pppuVar8 = (undefined8 ***)FUN_00683a90(&local_130,0,0);
              goto LAB_002312a2;
            }
            iVar4 = *(int *)(lVar9 + 0x48);
            uVar2 = *(undefined4 *)(lVar9 + 0x4c);
            ppuVar15 = *pppuStack_160;
            if (local_168._1_1_ != '\x01') {
              puVar16 = ppuVar15[2];
              if (*ppuVar15 == puVar16) {
                FUN_002ca600(ppuVar15,puVar16,1,1,1);
                puVar16 = ppuVar15[2];
              }
              *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x2c;
              ppuVar15[2] = (undefined8 *)((long)puVar16 + 1);
              ppuVar15 = *pppuVar5;
            }
            local_168._0_2_ = CONCAT11(2,(char)local_168);
            FUN_00628a80(ppuVar15,"stream_id",9);
            ppuVar15 = *pppuVar5;
            puVar16 = ppuVar15[2];
            if (*ppuVar15 == puVar16) {
              FUN_002ca600(ppuVar15,puVar16,1,1,1);
              puVar16 = ppuVar15[2];
            }
            *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x3a;
            ppuVar15[2] = (undefined8 *)((long)puVar16 + 1);
            ppuVar15 = *pppuVar5;
            if (iVar4 == 1) {
              lVar14 = FUN_00679470(uVar2,&local_130);
              uVar20 = 10 - lVar14;
              puVar16 = ppuVar15[2];
              if ((ulong)((long)*ppuVar15 - (long)puVar16) < uVar20) {
                FUN_002ca600(ppuVar15,puVar16,uVar20,1,1);
                puVar16 = ppuVar15[2];
LAB_002326a4:
                (*(code *)PTR_memcpy_00713ae8)
                          ((long)ppuVar15[1] + (long)puVar16,(long)&local_130 + lVar14,uVar20);
              }
              else if ((int)lVar14 != 10) goto LAB_002326a4;
              ppuVar15[2] = (undefined8 *)((long)puVar16 + uVar20);
            }
            else {
              puVar16 = ppuVar15[2];
              if ((ulong)((long)*ppuVar15 - (long)puVar16) < 4) {
                FUN_002ca600(ppuVar15,puVar16,4,1,1);
                puVar16 = ppuVar15[2];
              }
              *(undefined4 *)((long)ppuVar15[1] + (long)puVar16) = 0x6c6c756e;
              ppuVar15[2] = (undefined8 *)((long)puVar16 + 4);
            }
                    /* try { // try from 002326f1 to 00232b1d has its CatchHandler @ 00233ac3 */
            pppuVar8 = (undefined8 ***)FUN_00323be0(&local_168,"type_name",9,lVar9 + 0x18);
            if (pppuVar8 != (undefined8 ***)0x0) goto LAB_002312a2;
            pppuVar8 = (undefined8 ***)FUN_00323be0(&local_168,&DAT_00158a00,4,lVar9 + 0x30);
            pppuVar5 = pppuStack_160;
            if (pppuVar8 != (undefined8 ***)0x0) goto LAB_002312a2;
            if ((char)local_168 != '\0') goto LAB_002337eb;
            bVar1 = *(byte *)(lVar9 + 0x60);
            ppuVar15 = *pppuStack_160;
            if (local_168._1_1_ != '\x01') {
              puVar16 = ppuVar15[2];
              if (*ppuVar15 == puVar16) {
                FUN_002ca600(ppuVar15,puVar16,1,1,1);
                puVar16 = ppuVar15[2];
              }
              *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x2c;
              ppuVar15[2] = (undefined8 *)((long)puVar16 + 1);
              ppuVar15 = *pppuVar5;
            }
            local_168._0_2_ = CONCAT11(2,(char)local_168);
            FUN_00628a80(ppuVar15,"status",6);
            ppuVar15 = *pppuVar5;
            puVar16 = ppuVar15[2];
            if (*ppuVar15 == puVar16) {
              FUN_002ca600(ppuVar15,puVar16,1,1,1);
              puVar16 = ppuVar15[2];
            }
            *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x3a;
            ppuVar15[2] = (undefined8 *)((long)puVar16 + 1);
            FUN_00628a80(*pppuVar5,&DAT_00192cd0 + *(int *)(&DAT_00192cd0 + (ulong)bVar1 * 4),
                         *(undefined8 *)(&DAT_0015e840 + (ulong)bVar1 * 8));
            pppuVar8 = (undefined8 ***)
                       FUN_00325080(&local_168,"sse_frames",10,*(undefined8 *)(lVar9 + 0x50));
            if (pppuVar8 != (undefined8 ***)0x0) goto LAB_002312a2;
            pppuVar8 = (undefined8 ***)
                       FUN_00324dc0(&local_168,"sse_bytes",9,*(undefined8 *)(lVar9 + 0x58));
            pppuVar5 = pppuStack_160;
            if (pppuVar8 != (undefined8 ***)0x0) goto LAB_002312a2;
            if ((char)local_168 != '\0') goto LAB_002337eb;
            uVar18 = *(undefined8 *)(lVar9 + -0x40);
            uVar3 = *(undefined8 *)(lVar9 + -0x38);
            ppuVar15 = *pppuStack_160;
            if (local_168._1_1_ != '\x01') {
              puVar16 = ppuVar15[2];
              if (*ppuVar15 == puVar16) {
                FUN_002ca600(ppuVar15,puVar16,1,1,1);
                puVar16 = ppuVar15[2];
              }
              *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x2c;
              ppuVar15[2] = (undefined8 *)((long)puVar16 + 1);
              ppuVar15 = *pppuVar5;
            }
            local_168._0_2_ = CONCAT11(2,(char)local_168);
            FUN_00628a80(ppuVar15,"created_at",10);
            ppuVar15 = *pppuVar5;
            puVar16 = ppuVar15[2];
            if (*ppuVar15 == puVar16) {
              FUN_002ca600(ppuVar15,puVar16,1,1,1);
              puVar16 = ppuVar15[2];
            }
            *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x3a;
            ppuVar15[2] = (undefined8 *)((long)puVar16 + 1);
            FUN_00628a80(*pppuVar5,uVar18,uVar3);
            uVar18 = *(undefined8 *)(lVar9 + -0x28);
            uVar3 = *(undefined8 *)(lVar9 + -0x20);
            ppuVar15 = *pppuVar5;
            puVar16 = ppuVar15[2];
            if (*ppuVar15 == puVar16) {
              FUN_002ca600(ppuVar15,puVar16,1,1,1);
              puVar16 = ppuVar15[2];
            }
            *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x2c;
            ppuVar15[2] = (undefined8 *)((long)puVar16 + 1);
            FUN_00628a80(*pppuVar5,"updated_at",10);
            ppuVar15 = *pppuVar5;
            puVar16 = ppuVar15[2];
            if (*ppuVar15 == puVar16) {
              FUN_002ca600(ppuVar15,puVar16,1,1,1);
              puVar16 = ppuVar15[2];
            }
            *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x3a;
            ppuVar15[2] = (undefined8 *)((long)puVar16 + 1);
            FUN_00628a80(*pppuVar5,uVar18,uVar3);
            ppuVar15 = *pppuVar5;
            puVar16 = ppuVar15[2];
            if (*ppuVar15 == puVar16) {
              FUN_002ca600(ppuVar15,puVar16,1,1,1);
              puVar16 = ppuVar15[2];
            }
            *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x7d;
            ppuVar15[2] = (undefined8 *)((long)puVar16 + 1);
            lVar9 = lVar9 + 200;
            bVar6 = false;
            puVar16 = local_140 + -0x19;
          } while (puVar16 != (undefined8 *)0x0);
          ppuVar15 = *pppuVar10;
          puVar16 = ppuVar15[2];
          if (*ppuVar15 == puVar16) {
            FUN_002ca600(ppuVar15,puVar16,1,1,1);
            puVar16 = ppuVar15[2];
          }
          *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x5d;
          ppuVar15[2] = (undefined8 *)((long)puVar16 + 1);
        }
                    /* try { // try from 00232b54 to 002335df has its CatchHandler @ 00233ac7 */
        if (((local_e0 != -1) &&
            (pppuVar8 = (undefined8 ***)FUN_00323be0(&local_150,"active_turn_id",0xe,lVar12 + 0x1c0)
            , pppuVar8 != (undefined8 ***)0x0)) ||
           (pppuVar8 = (undefined8 ***)
                       FUN_00324c30(&local_150,"prompt_sent",0xb,*(undefined1 *)(lVar12 + 0x278)),
           pppuVar8 != (undefined8 ***)0x0)) goto LAB_002312a2;
        pppuVar8 = (undefined8 ***)
                   FUN_00324c30(&local_150,"partial_output_observed",0x17,
                                *(undefined1 *)(lVar12 + 0x279));
        pppuVar10 = local_148;
        if (pppuVar8 != (undefined8 ***)0x0) goto LAB_002312a2;
        if (local_60 != -1) {
          if (local_150 != '\0') goto LAB_002337cf;
          ppuVar15 = *local_148;
          if (local_14f != '\x01') {
            puVar16 = ppuVar15[2];
            if (*ppuVar15 == puVar16) {
              FUN_002ca600(ppuVar15,puVar16,1,1,1);
              puVar16 = ppuVar15[2];
            }
            *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x2c;
            ppuVar15[2] = (undefined8 *)((long)puVar16 + 1);
            ppuVar15 = *pppuVar10;
          }
          local_14f = '\x02';
          FUN_00628a80(ppuVar15,"interruption",0xc);
          ppuVar15 = *pppuVar10;
          puVar16 = ppuVar15[2];
          if (*ppuVar15 == puVar16) {
            FUN_002ca600(ppuVar15,puVar16,1,1,1);
            puVar16 = ppuVar15[2];
          }
          *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x3a;
          ppuVar15[2] = (undefined8 *)((long)puVar16 + 1);
          if (*(long *)(lVar12 + 0x1d8) == -1) {
            ppuVar15 = *pppuVar10;
            puVar16 = ppuVar15[2];
            if ((ulong)((long)*ppuVar15 - (long)puVar16) < 4) {
              FUN_002ca600(ppuVar15,puVar16,4,1,1);
              puVar16 = ppuVar15[2];
            }
            *(undefined4 *)((long)ppuVar15[1] + (long)puVar16) = 0x6c6c756e;
            puVar16 = (undefined8 *)((long)puVar16 + 4);
          }
          else {
            ppuVar15 = *pppuVar10;
            puVar16 = ppuVar15[2];
            if (*ppuVar15 == puVar16) {
              FUN_002ca600(ppuVar15,puVar16,1,1,1);
              puVar16 = ppuVar15[2];
            }
            *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x7b;
            ppuVar15[2] = (undefined8 *)((long)puVar16 + 1);
            local_168 = (undefined8 *)CONCAT62(local_168._2_6_,0x100);
            pppuStack_160 = pppuVar10;
            pppuVar8 = (undefined8 ***)FUN_00323be0(&local_168,"turn_id",7,lVar12 + 0x1f0);
            pppuVar10 = pppuStack_160;
            if (pppuVar8 != (undefined8 ***)0x0) goto LAB_002312a2;
            if ((char)local_168 != '\0') {
              local_130 = &DAT_0000000a;
              pppuVar8 = (undefined8 ***)FUN_00683a90(&local_130,0,0);
              goto LAB_002312a2;
            }
            uVar18 = *(undefined8 *)(lVar12 + 0x1e0);
            uVar3 = *(undefined8 *)(lVar12 + 0x1e8);
            ppuVar15 = *pppuStack_160;
            if (local_168._1_1_ != '\x01') {
              puVar16 = ppuVar15[2];
              if (*ppuVar15 == puVar16) {
                FUN_002ca600(ppuVar15,puVar16,1,1,1);
                puVar16 = ppuVar15[2];
              }
              *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x2c;
              ppuVar15[2] = (undefined8 *)((long)puVar16 + 1);
              ppuVar15 = *pppuVar10;
            }
            local_168._0_2_ = CONCAT11(2,(char)local_168);
            FUN_00628a80(ppuVar15,"reason",6);
            ppuVar15 = *pppuVar10;
            puVar16 = ppuVar15[2];
            if (*ppuVar15 == puVar16) {
              FUN_002ca600(ppuVar15,puVar16,1,1,1);
              puVar16 = ppuVar15[2];
            }
            *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x3a;
            ppuVar15[2] = (undefined8 *)((long)puVar16 + 1);
            FUN_00628a80(*pppuVar10,uVar18,uVar3);
            pppuVar8 = (undefined8 ***)
                       FUN_00324c30(&local_168,"partial_output",0xe,*(undefined1 *)(lVar12 + 0x214))
            ;
            if (((pppuVar8 != (undefined8 ***)0x0) ||
                (pppuVar8 = (undefined8 ***)
                            FUN_00324f20(&local_168,"recovery_count",0xe,
                                         *(undefined4 *)(lVar12 + 0x210)),
                pppuVar8 != (undefined8 ***)0x0)) ||
               (pppuVar8 = (undefined8 ***)
                           FUN_00325080(&local_168,"last_at_ms",10,*(undefined8 *)(lVar12 + 0x208)),
               pppuVar8 != (undefined8 ***)0x0)) goto LAB_002312a2;
            if (((char)local_168 != '\0') || (local_168._1_1_ == '\0')) goto LAB_00232e30;
            ppuVar15 = *pppuStack_160;
            puVar16 = ppuVar15[2];
            if (*ppuVar15 == puVar16) {
              FUN_002ca600(ppuVar15,puVar16,1,1,1);
              puVar16 = ppuVar15[2];
            }
            *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x7d;
            puVar16 = (undefined8 *)((long)puVar16 + 1);
          }
          ppuVar15[2] = puVar16;
        }
LAB_00232e30:
        if ((local_68 != -1) &&
           (pppuVar8 = (undefined8 ***)
                       FUN_00323be0(&local_150,"deterministic_key",0x11,lVar12 + 0x218),
           pppuVar8 != (undefined8 ***)0x0)) goto LAB_002312a2;
        if ((local_150 == '\0') && (local_14f != '\0')) {
          ppuVar15 = *local_148;
          puVar16 = ppuVar15[2];
          if (*ppuVar15 == puVar16) {
            FUN_002ca600(ppuVar15,puVar16,1,1,1);
            puVar16 = ppuVar15[2];
          }
          *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x7d;
          ppuVar15[2] = (undefined8 *)((long)puVar16 + 1);
        }
        lVar12 = lVar12 + 0x280;
        bVar6 = false;
      } while (lVar12 != local_70);
      ppuVar15 = *local_d8;
      puVar16 = ppuVar15[2];
      if (*ppuVar15 == puVar16) {
                    /* try { // try from 00233a03 to 00233a1a has its CatchHandler @ 00233acb */
        FUN_002ca600(ppuVar15,puVar16,1,1,1);
        puVar16 = ppuVar15[2];
      }
      *(undefined1 *)((long)ppuVar15[1] + (long)puVar16) = 0x5d;
      ppuVar15[2] = (undefined8 *)((long)puVar16 + 1);
      if (((local_f0 & 1) == 0) && (local_f0._1_1_ != '\0')) {
        ppuVar15 = *local_e8;
        puVar16 = ppuVar15[2];
        if (*ppuVar15 == puVar16) goto LAB_00233916;
        goto LAB_00233616;
      }
    }
    uVar18 = local_b0;
    pppuVar8 = pppuStack_b8;
    puVar16 = local_c0;
    if (local_c0 != (undefined8 *)0xffffffffffffffff) {
                    /* try { // try from 0023363f to 0023369a has its CatchHandler @ 00233ab1 */
      FUN_006fc4e0(&local_c0);
      local_168 = local_c0;
      pppuStack_160 = pppuStack_b8;
      local_c0 = &local_168;
      pppuStack_b8 = (undefined8 ***)&LAB_00633110;
      FUN_00651c70(&local_48,&DAT_00162cae,&local_c0);
                    /* try { // try from 002336ab to 002336c7 has its CatchHandler @ 00233a55 */
      FUN_006c1c20(&local_130,local_d0,local_c8,local_40,local_38);
      if (local_48 != 0) {
        (*(code *)PTR_free_00713af8)(local_40);
      }
      lVar12 = local_120;
      pppuVar5 = local_128;
      pppuStack_b8 = (undefined8 ***)CONCAT26((short)((ulong)pppuStack_b8 >> 0x30),0x10000000100);
      local_c0 = (undefined8 *)0x180000a0000;
                    /* try { // try from 0023371d to 00233734 has its CatchHandler @ 00233a96 */
      FUN_006cd150(&local_168,&local_c0,local_128,local_120);
      if ((int)local_168 == 1) {
        pppuVar10 = pppuStack_160;
LAB_00233785:
                    /* try { // try from 00233785 to 002337af has its CatchHandler @ 00233a6a */
        uVar20 = FUN_006ce760(pppuVar5,lVar12);
        if (((uVar20 != 0) && (1 < ((uint)uVar20 & 3) - 2)) && ((uVar20 & 3) != 0)) {
          (**(code **)(uVar20 + 0x17))(uVar20 - 1);
        }
      }
      else {
        local_140 = puVar16;
        uVar2 = local_168._4_4_;
                    /* try { // try from 0023374d to 0023376a has its CatchHandler @ 00233a47 */
        pppuVar10 = (undefined8 ***)FUN_0064ede0(local_168._4_4_,pppuVar8,uVar18);
        if ((pppuVar10 != (undefined8 ***)0x0) ||
           (pppuVar10 = (undefined8 ***)FUN_006c2480(uVar2), pppuVar10 != (undefined8 ***)0x0)) {
          (*(code *)PTR_close_00713b10)(uVar2);
          puVar16 = local_140;
          goto LAB_00233785;
        }
        (*(code *)PTR_close_00713b10)(uVar2);
        puVar16 = local_140;
                    /* try { // try from 00233810 to 0023382f has its CatchHandler @ 00233a96 */
        pppuVar10 = (undefined8 ***)FUN_006cf5f0(pppuVar5,lVar12,local_d0,local_c8);
        if (pppuVar10 == (undefined8 ***)0x0) {
                    /* try { // try from 00233874 to 0023388d has its CatchHandler @ 00233a96 */
          pppuVar10 = (undefined8 ***)FUN_006cf280(local_d0,local_c8,0x180);
          if (pppuVar10 == (undefined8 ***)0x0) {
            if (local_130 != (char *)0x0) {
              (*(code *)PTR_free_00713af8)(pppuVar5);
            }
            if (puVar16 != (undefined8 *)0x0) {
              (*(code *)PTR_free_00713af8)(pppuVar8);
            }
            return (undefined8 ***)0x0;
          }
        }
        else {
                    /* try { // try from 00233838 to 0023386e has its CatchHandler @ 00233a24 */
          uVar20 = FUN_006ce760(pppuVar5,lVar12);
          if (((uVar20 != 0) && (1 < ((uint)uVar20 & 3) - 2)) && ((uVar20 & 3) != 0)) {
            (**(code **)(uVar20 + 0x17))(uVar20 - 1);
          }
        }
      }
      if (local_130 != (char *)0x0) {
        (*(code *)PTR_free_00713af8)(pppuVar5);
      }
      if (puVar16 == (undefined8 *)0x0) {
        return pppuVar10;
      }
      goto LAB_002312c9;
    }
  }
  else {
LAB_002312a2:
    if (local_c0 != (undefined8 *)0x0) {
      (*(code *)PTR_free_00713af8)(pppuStack_b8);
    }
  }
  if (*pppuVar8 != (undefined8 **)0x1) {
    if ((0x1ffffc1UL >> ((ulong)*pppuVar8 & 0x3f) & 1) == 0) {
      uVar18 = 0x25;
    }
    else {
      uVar18 = 0x15;
    }
    pppuVar8 = (undefined8 ***)FUN_00683060(uVar18,pppuVar8);
    return pppuVar8;
  }
  pppuVar10 = (undefined8 ***)pppuVar8[1];
LAB_002312c9:
  (*(code *)PTR_free_00713af8)(pppuVar8);
  return pppuVar10;
}

