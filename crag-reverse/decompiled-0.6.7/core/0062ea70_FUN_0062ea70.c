// FUN_0062ea70

long FUN_0062ea70(undefined8 *param_1,long *param_2,long *param_3)

{
  long lVar1;
  code *pcVar2;
  long lVar3;
  long local_208;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 local_1f8;
  undefined4 uStack_1f4;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  ulong uStack_1b0;
  long local_1a8;
  long lStack_1a0;
  long local_198;
  long lStack_190;
  long local_188;
  long lStack_180;
  long local_178;
  long lStack_170;
  long local_168;
  long lStack_160;
  long local_158;
  long local_150;
  long lStack_148;
  long lStack_140;
  undefined8 local_138;
  undefined1 local_130;
  long local_128;
  long lStack_120;
  long local_118;
  long local_108;
  undefined8 uStack_100;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_38;
  undefined1 local_30;
  
  lVar1 = *param_3;
  lVar3 = param_3[1];
  if (lVar1 != -1) {
    (*(code *)PTR_memcpy_00713ae8)(&local_f8,param_3 + 2,0xd0);
    uStack_1e0 = 0;
    uStack_1d8 = 0;
    local_128 = param_3[0x1c];
    lStack_120 = param_3[0x1d];
    local_118 = param_3[0x1e];
    local_208 = 0;
    uStack_1f0 = 0;
    local_1e8 = 8;
    local_1d0 = 8;
    local_1c8 = 0;
    uStack_1c0 = 2;
    local_1b8 = 0;
    uStack_1b0 = uStack_1b0 & 0xffffffffffff0000;
    local_138 = 0;
    local_130 = 2;
    lStack_140 = param_3[0x19];
    local_150 = param_3[0x17];
    lStack_148 = param_3[0x18];
    local_1a8 = param_3[0xc];
    lStack_1a0 = param_3[0xd];
    local_198 = param_3[0xe];
    lStack_190 = param_3[0xf];
    local_188 = param_3[0x10];
    lStack_180 = param_3[0x11];
    local_178 = param_3[0x12];
    lStack_170 = param_3[0x13];
    local_168 = param_3[0x14];
    lStack_160 = param_3[0x15];
    local_158 = param_3[0x16];
    local_108 = lVar1;
    uStack_100 = lVar3;
                    /* try { // try from 0062ec36 to 0062ec3d has its CatchHandler @ 0062ed46 */
    FUN_002837e0(&local_208);
    local_1b8 = local_b8;
    uStack_1b0 = uStack_b0;
    local_1c8 = local_c8;
    uStack_1c0 = uStack_c0;
    local_1f8 = local_f8;
    uStack_1f4 = uStack_f4;
    local_208 = local_108;
    uStack_200 = (undefined4)uStack_100;
    uStack_1fc = uStack_100._4_4_;
    local_130 = local_30;
                    /* try { // try from 0062ecaa to 0062ecae has its CatchHandler @ 0062ed37 */
    FUN_006542d0(local_138);
    local_138 = local_38;
    LOCK();
    lVar1 = *param_2;
    *param_2 = *param_2 + 1;
    UNLOCK();
    if (*param_2 == 0 || SCARRY8(lVar1,1) != *param_2 < 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
                    /* try { // try from 0062ecbd to 0062ecc4 has its CatchHandler @ 0062ed05 */
    FUN_00244dc0(param_1);
    *param_1 = 1;
    (*(code *)PTR_memcpy_00713ae8)(param_1 + 1,&local_208,0xf8);
    param_1[0x20] = param_2;
    *(undefined1 *)(param_1 + 0x7ca) = 0;
    lVar3 = 0;
  }
  return lVar3;
}

