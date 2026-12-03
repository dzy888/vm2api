// FUN_0069d020

undefined8 FUN_0069d020(char *param_1,long param_2,char *param_3,long param_4)

{
  undefined8 uVar1;
  char cVar2;
  char cVar3;
  undefined1 uVar4;
  char cVar5;
  char *local_208;
  long local_200;
  undefined1 local_1f8;
  undefined2 local_1d0;
  undefined1 local_1ce;
  undefined1 local_1c8 [8];
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 local_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 local_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined8 local_198;
  char local_190;
  undefined7 uStack_18f;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined7 uStack_138;
  char *local_128;
  long local_120;
  char local_118;
  undefined4 local_117;
  undefined4 uStack_113;
  undefined4 uStack_10f;
  undefined4 uStack_10b;
  undefined4 local_107;
  undefined4 uStack_103;
  undefined4 uStack_ff;
  undefined4 uStack_fb;
  undefined7 uStack_f7;
  char local_f0;
  undefined1 local_ef;
  char local_ee;
  undefined4 local_ed;
  undefined1 local_e9;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined1 uStack_cc;
  undefined2 uStack_cb;
  undefined1 uStack_c9;
  undefined1 uStack_c8;
  undefined4 uStack_c7;
  undefined2 uStack_c3;
  undefined1 uStack_c1;
  undefined1 uStack_c0;
  undefined4 uStack_bf;
  undefined4 uStack_bb;
  undefined7 uStack_b7;
  char local_b0;
  undefined1 uStack_af;
  char cStack_ae;
  undefined4 uStack_ad;
  undefined1 uStack_a9;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined7 uStack_60;
  undefined1 uStack_59;
  undefined7 uStack_58;
  char *local_50;
  long local_48;
  undefined4 local_40;
  undefined1 local_3c;
  undefined4 local_38;
  undefined1 local_34;
  
  if (param_2 == 0) {
    cVar5 = false;
  }
  else {
    cVar5 = *param_1 == '/';
  }
  if (param_4 == 0) {
    local_1ce = false;
  }
  else {
    local_1ce = *param_3 == '/';
  }
  local_1f8 = 0xff;
  local_1d0 = 0x201;
  local_208 = param_3;
  local_200 = param_4;
  cVar3 = -1;
  cVar2 = '\x01';
  uVar4 = 2;
  while( true ) {
    uStack_f7 = (undefined7)
                (CONCAT26(uStack_c3,CONCAT42(uStack_c7,CONCAT11(uStack_c8,uStack_c9))) >> 8);
    uStack_fb = CONCAT13(uStack_c9,CONCAT21(uStack_cb,uStack_cc));
    local_107 = local_d8;
    uStack_103 = uStack_d4;
    uStack_ff = uStack_d0;
    local_117 = (undefined4)local_e8;
    uStack_113 = local_e8._4_4_;
    uStack_10f = (undefined4)uStack_e0;
    uStack_10b = uStack_e0._4_4_;
    local_128 = param_1;
    local_120 = param_2;
    local_118 = cVar3;
    local_f0 = cVar2;
    local_ef = uVar4;
    local_ee = cVar5;
    local_50 = param_1;
    local_48 = param_2;
    FUN_006b7de0(&local_190,&local_128);
    FUN_006b7de0(local_1c8,&local_208);
    uStack_bb._3_1_ = (undefined1)local_160;
    uStack_b7 = (undefined7)((ulong)local_160 >> 8);
    local_e8 = (char *)CONCAT71(uStack_18f,local_190);
    uStack_c8 = (undefined1)local_170;
    uStack_c7 = (undefined4)((ulong)local_170 >> 8);
    uStack_c3 = (undefined2)((ulong)local_170 >> 0x28);
    uStack_c1 = (undefined1)((ulong)local_170 >> 0x38);
    uStack_c0 = (undefined1)uStack_168;
    uStack_bf = (undefined4)((ulong)uStack_168 >> 8);
    uStack_bb._0_3_ = (undefined3)((ulong)uStack_168 >> 0x28);
    local_d8 = (undefined4)local_180;
    uStack_d4 = (undefined4)((ulong)local_180 >> 0x20);
    uStack_d0 = (undefined4)uStack_178;
    uStack_cc = (undefined1)((ulong)uStack_178 >> 0x20);
    uStack_cb = (undefined2)((ulong)uStack_178 >> 0x28);
    uStack_c9 = (undefined1)((ulong)uStack_178 >> 0x38);
    uStack_e0 = uStack_188;
    local_80 = local_198;
    local_90 = local_1a8;
    uStack_8c = uStack_1a4;
    uStack_88 = uStack_1a0;
    uStack_84 = uStack_19c;
    local_a0 = local_1b8;
    uStack_9c = uStack_1b4;
    uStack_98 = uStack_1b0;
    uStack_94 = uStack_1ac;
    local_b0 = local_1c8[0];
    uStack_af = local_1c8[1];
    cStack_ae = local_1c8[2];
    uStack_ad._1_3_ = local_1c8._4_3_;
    uStack_ad = CONCAT31(uStack_ad._1_3_,local_1c8[3]);
    uStack_a9 = local_1c8[7];
    uStack_a8 = uStack_1c0;
    uStack_a4 = uStack_1bc;
    if (local_190 == -1) break;
    if (local_b0 == -1) goto LAB_0069d242;
    cVar5 = FUN_006b8100(&local_e8,&local_b0);
    if (cVar5 == '\0') {
      return 0;
    }
    local_78 = CONCAT44(uStack_113,local_117);
    uStack_70 = CONCAT44(uStack_10b,uStack_10f);
    local_68 = CONCAT44(uStack_103,local_107);
    uStack_60 = (undefined7)CONCAT44(uStack_fb,uStack_ff);
    uStack_59 = uStack_fb._3_1_;
    uStack_58 = uStack_f7;
    local_3c = local_e9;
    local_40 = local_ed;
    param_2 = local_120;
    param_1 = local_128;
    cVar5 = local_ee;
    cVar3 = local_118;
    cVar2 = local_f0;
    uVar4 = local_ef;
    if (local_118 != -1) {
      uStack_c8 = (undefined1)uStack_f7;
      uStack_c7 = (undefined4)((uint7)uStack_f7 >> 8);
      uStack_c3 = (undefined2)((uint7)uStack_f7 >> 0x28);
      local_d8 = local_107;
      uStack_d4 = uStack_103;
      uStack_d0 = uStack_ff;
      uStack_cc = (undefined1)uStack_fb;
      uStack_cb = (undefined2)((uint)uStack_fb >> 8);
      uStack_c9 = uStack_fb._3_1_;
      local_e8 = (char *)local_78;
      uStack_e0 = uStack_70;
    }
  }
  if (local_b0 == -1) {
LAB_0069d242:
    uStack_138 = uStack_58;
    local_148 = local_68;
    uVar1 = local_148;
    uStack_140 = (undefined4)uStack_60;
    uStack_13c = (undefined4)(CONCAT17(uStack_59,uStack_60) >> 0x20);
    local_158 = local_78;
    uStack_150 = uStack_70;
    local_38 = local_40;
    local_34 = local_3c;
    if (cVar5 != '\x02') {
      uStack_b7 = uStack_58;
      local_148._0_4_ = (undefined4)local_68;
      uStack_c7 = (undefined4)local_148;
      uStack_c3 = (undefined2)((ulong)local_68 >> 0x20);
      uStack_c1 = (undefined1)((ulong)local_68 >> 0x30);
      uStack_c0 = (undefined1)((ulong)local_68 >> 0x38);
      uStack_bf = uStack_140;
      uStack_bb = uStack_13c;
      uStack_d4 = (undefined4)((ulong)local_78 >> 0x18);
      uStack_d0._0_1_ = (undefined1)((ulong)local_78 >> 0x38);
      uStack_d0._1_3_ = (undefined3)uStack_70;
      uStack_cc = (undefined1)((ulong)uStack_70 >> 0x18);
      uStack_cb = (undefined2)((ulong)uStack_70 >> 0x20);
      uStack_c9 = (undefined1)((ulong)uStack_70 >> 0x30);
      uStack_c8 = (undefined1)((ulong)uStack_70 >> 0x38);
      uStack_ad = local_40;
      uStack_a9 = local_3c;
      local_e8 = local_50;
      uStack_e0 = local_48;
      local_d8 = CONCAT31((int3)local_78,cVar3);
      local_148 = uVar1;
      local_b0 = cVar2;
      uStack_af = uVar4;
      cStack_ae = cVar5;
      uVar1 = FUN_0069c8c0(&local_e8);
      return uVar1;
    }
  }
  return 0;
}

