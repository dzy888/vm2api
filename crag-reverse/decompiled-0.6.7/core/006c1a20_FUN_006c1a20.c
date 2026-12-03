// FUN_006c1a20

bool FUN_006c1a20(char *param_1,long param_2,char *param_3,long param_4)

{
  char cVar1;
  char cVar2;
  char *local_1b8;
  long local_1b0;
  undefined1 local_1a8;
  undefined2 local_180;
  undefined1 local_17e;
  undefined4 local_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 local_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 local_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined8 local_148;
  char local_140;
  undefined7 uStack_13f;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined7 uStack_e8;
  undefined1 uStack_e1;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined7 uStack_80;
  undefined1 uStack_79;
  undefined7 uStack_78;
  char *local_70;
  long local_68;
  char local_60;
  undefined4 local_5f;
  undefined4 uStack_5b;
  undefined4 uStack_57;
  undefined4 uStack_53;
  undefined4 local_4f;
  undefined4 uStack_4b;
  undefined4 uStack_47;
  undefined4 uStack_43;
  undefined7 uStack_3f;
  undefined1 local_38;
  undefined1 local_37;
  char local_36;
  
  if (param_2 == 0) {
    cVar2 = false;
  }
  else {
    cVar2 = *param_1 == '/';
  }
  if (param_4 == 0) {
    local_17e = false;
  }
  else {
    local_17e = *param_3 == '/';
  }
  local_1a8 = 0xff;
  local_180 = 0x201;
  local_60 = -1;
  local_38 = 1;
  local_37 = 2;
  local_1b8 = param_3;
  local_1b0 = param_4;
  do {
    uStack_3f = uStack_e8;
    local_4f = (undefined4)local_f8;
    uStack_4b = local_f8._4_4_;
    uStack_47 = uStack_f0;
    uStack_43 = uStack_ec;
    local_5f = (undefined4)local_108;
    uStack_5b = local_108._4_4_;
    uStack_57 = (undefined4)uStack_100;
    uStack_53 = uStack_100._4_4_;
    local_70 = param_1;
    local_68 = param_2;
    local_36 = cVar2;
    FUN_006b7de0(&local_140,&local_70);
    FUN_006b7de0(&local_178,&local_1b8);
    local_d8 = local_110;
    local_108 = CONCAT71(uStack_13f,local_140);
    uStack_e8 = (undefined7)local_120;
    uStack_e1 = (undefined1)((ulong)local_120 >> 0x38);
    uStack_e0 = uStack_118;
    local_f8 = local_130;
    uStack_f0 = (undefined4)uStack_128;
    uStack_ec = (undefined4)((ulong)uStack_128 >> 0x20);
    uStack_100 = uStack_138;
    local_a0 = local_148;
    local_b0 = local_158;
    uStack_ac = uStack_154;
    uStack_a8 = uStack_150;
    uStack_a4 = uStack_14c;
    local_c0 = local_168;
    uStack_bc = uStack_164;
    uStack_b8 = uStack_160;
    uStack_b4 = uStack_15c;
    local_d0 = local_178;
    uStack_cc = uStack_174;
    uStack_c8 = uStack_170;
    uStack_c4 = uStack_16c;
    if (local_140 == -1) {
      cVar1 = '\x02';
      if ((char)local_178 == -1) {
        cVar1 = cVar2;
      }
      cVar2 = cVar1;
LAB_006c1bf8:
      return cVar2 != '\x02';
    }
    if ((char)local_178 == -1) goto LAB_006c1bf8;
    cVar2 = FUN_006b8100(&local_108,&local_d0);
    if (cVar2 == '\0') {
      cVar2 = '\x02';
      goto LAB_006c1bf8;
    }
    local_98 = CONCAT44(uStack_5b,local_5f);
    uStack_90 = CONCAT44(uStack_53,uStack_57);
    local_88 = CONCAT44(uStack_4b,local_4f);
    uStack_80 = (undefined7)CONCAT44(uStack_43,uStack_47);
    uStack_79 = uStack_43._3_1_;
    uStack_78 = uStack_3f;
    param_2 = local_68;
    param_1 = local_70;
    cVar2 = local_36;
    if (local_60 != -1) {
      uStack_f0 = uStack_47;
      uStack_ec = (undefined4)(CONCAT17(uStack_43._3_1_,uStack_80) >> 0x20);
      local_108 = local_98;
      uStack_100 = uStack_90;
      local_f8 = local_88;
      uStack_e8 = uStack_78;
    }
  } while( true );
}

