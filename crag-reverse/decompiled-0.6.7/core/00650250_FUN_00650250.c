// FUN_00650250

void FUN_00650250(undefined1 *param_1,uint *param_2,long param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  ulong local_a8;
  ulong local_a0;
  ulong local_98;
  ulong local_90;
  ulong local_88;
  long local_80;
  ulong local_78;
  ulong local_70;
  uint *local_68;
  ulong local_60;
  ulong local_58;
  ulong local_50;
  ulong local_48;
  undefined1 *local_40;
  ulong local_38;
  
  local_40 = param_1;
  FUN_0064fb90(&local_d8,param_3,param_3 + 0x10,param_3 + 0x20,param_3 + 0x30);
  local_d8 = CONCAT44(param_2[1] ^ local_d8._4_4_,*param_2 ^ (uint)local_d8);
  uStack_d0 = CONCAT44(param_2[3] ^ uStack_d0._4_4_,param_2[2] ^ (uint)uStack_d0);
  local_c8 = CONCAT44(param_2[5] ^ local_c8._4_4_,param_2[4] ^ (uint)local_c8);
  uStack_c0 = CONCAT44(param_2[7] ^ uStack_c0._4_4_,param_2[6] ^ (uint)uStack_c0);
  local_b8 = CONCAT44(param_2[9] ^ local_b8._4_4_,param_2[8] ^ (uint)local_b8);
  uStack_b0 = CONCAT44(param_2[0xb] ^ uStack_b0._4_4_,param_2[10] ^ (uint)uStack_b0);
  local_a8 = local_a8 ^ *(ulong *)(param_2 + 0xc);
  local_a0 = local_a0 ^ *(ulong *)(param_2 + 0xe);
  local_80 = 0;
  local_68 = param_2;
  while( true ) {
    FUN_0064ffa0(&local_d8);
    uVar5 = local_d8 << 0x3c | local_d8 >> 4 & 0xf000f000f000f000 |
            (local_d8 << 0x2c | local_d8 >> 0x14) & 0xfff0fff0fff0fff;
    local_38 = uStack_d0 << 0x3c | uStack_d0 >> 4 & 0xf000f000f000f000 |
               (uStack_d0 << 0x2c | uStack_d0 >> 0x14) & 0xfff0fff0fff0fff;
    local_50 = local_c8 << 0x3c | local_c8 >> 4 & 0xf000f000f000f000 |
               (local_c8 << 0x2c | local_c8 >> 0x14) & 0xfff0fff0fff0fff;
    uVar13 = uStack_c0 << 0x3c | uStack_c0 >> 4 & 0xf000f000f000f000 |
             (uStack_c0 << 0x2c | uStack_c0 >> 0x14) & 0xfff0fff0fff0fff;
    uVar1 = local_b8 << 0x3c | local_b8 >> 4 & 0xf000f000f000f000 |
            (local_b8 << 0x2c | local_b8 >> 0x14) & 0xfff0fff0fff0fff;
    local_78 = uStack_b0 << 0x3c | uStack_b0 >> 4 & 0xf000f000f000f000 |
               (uStack_b0 << 0x2c | uStack_b0 >> 0x14) & 0xfff0fff0fff0fff;
    local_88 = local_a8 << 0x3c | local_a8 >> 4 & 0xf000f000f000f000 |
               (local_a8 << 0x2c | local_a8 >> 0x14) & 0xfff0fff0fff0fff;
    local_60 = local_a0;
    local_70 = local_a0 << 0x3c | local_a0 >> 4 & 0xf000f000f000f000 |
               (local_a0 << 0x2c | local_a0 >> 0x14) & 0xfff0fff0fff0fff;
    uVar4 = local_d8 ^ uVar5;
    local_48 = (uVar4 << 0x28 | uVar4 >> 0x18) & 0xff00ff00ff00ff00 |
               (uVar4 << 0x18 | uVar4 >> 0x28) & 0xff00ff00ff00ff;
    uVar9 = uStack_d0 ^ local_38;
    local_58 = (uVar9 << 0x28 | uVar9 >> 0x18) & 0xff00ff00ff00ff00 |
               (uVar9 << 0x18 | uVar9 >> 0x28) & 0xff00ff00ff00ff;
    uVar3 = local_c8 ^ local_50;
    uVar2 = uStack_c0 ^ uVar13;
    local_90 = local_b8 ^ uVar1;
    local_98 = uStack_b0 ^ local_78;
    uVar11 = local_a8 ^ local_88;
    local_a0 = local_a0 ^ local_70;
    local_d8 = uVar5 ^ local_a0 ^ local_48 ^ *(ulong *)(local_68 + local_80 * 2 + 0x10);
    uStack_d0 = uVar4 ^ local_38 ^ local_a0 ^ local_58 ^ *(ulong *)(local_68 + local_80 * 2 + 0x12);
    local_c8 = uVar9 ^ local_50 ^
               ((uVar3 << 0x28 | uVar3 >> 0x18) & 0xff00ff00ff00ff00 |
               (uVar3 << 0x18 | uVar3 >> 0x28) & 0xff00ff00ff00ff) ^
               *(ulong *)(local_68 + local_80 * 2 + 0x14);
    uStack_c0 = uVar3 ^ uVar13 ^ local_a0 ^
                ((uVar2 << 0x28 | uVar2 >> 0x18) & 0xff00ff00ff00ff00 |
                (uVar2 << 0x18 | uVar2 >> 0x28) & 0xff00ff00ff00ff) ^
                *(ulong *)(local_68 + local_80 * 2 + 0x16);
    local_b8 = uVar2 ^ uVar1 ^ local_a0 ^
               ((local_90 << 0x28 | local_90 >> 0x18) & 0xff00ff00ff00ff00 |
               (local_90 << 0x18 | local_90 >> 0x28) & 0xff00ff00ff00ff) ^
               *(ulong *)(local_68 + local_80 * 2 + 0x18);
    uStack_b0 = local_90 ^ local_78 ^
                ((local_98 << 0x28 | local_98 >> 0x18) & 0xff00ff00ff00ff00 |
                (local_98 << 0x18 | local_98 >> 0x28) & 0xff00ff00ff00ff) ^
                *(ulong *)(local_68 + local_80 * 2 + 0x1a);
    local_a8 = local_98 ^ local_88 ^
               ((uVar11 << 0x28 | uVar11 >> 0x18) & 0xff00ff00ff00ff00 |
               (uVar11 << 0x18 | uVar11 >> 0x28) & 0xff00ff00ff00ff) ^
               *(ulong *)(local_68 + local_80 * 2 + 0x1c);
    local_a0 = uVar11 ^ local_70 ^
               ((local_a0 << 0x28 | local_a0 >> 0x18) & 0xff00ff00ff00ff00 |
               (local_a0 << 0x18 | local_a0 >> 0x28) & 0xff00ff00ff00ff) ^
               *(ulong *)(local_68 + local_80 * 2 + 0x1e);
    if (local_80 == 0x60) break;
    FUN_0064ffa0(&local_d8);
    uVar1 = local_d8 << 0x38 | local_d8 >> 8 & 0xff00ff00ff00ff00 |
            (local_d8 << 0x28 | local_d8 >> 0x18) & 0xff00ff00ff00ff;
    uVar4 = uStack_d0 << 0x38 | uStack_d0 >> 8 & 0xff00ff00ff00ff00 |
            (uStack_d0 << 0x28 | uStack_d0 >> 0x18) & 0xff00ff00ff00ff;
    uVar3 = local_c8 << 0x38 | local_c8 >> 8 & 0xff00ff00ff00ff00 |
            (local_c8 << 0x28 | local_c8 >> 0x18) & 0xff00ff00ff00ff;
    uVar11 = uStack_c0 << 0x38 | uStack_c0 >> 8 & 0xff00ff00ff00ff00 |
             (uStack_c0 << 0x28 | uStack_c0 >> 0x18) & 0xff00ff00ff00ff;
    local_98 = local_b8;
    uVar2 = local_b8 << 0x38 | local_b8 >> 8 & 0xff00ff00ff00ff00 |
            (local_b8 << 0x28 | local_b8 >> 0x18) & 0xff00ff00ff00ff;
    local_90 = uStack_b0;
    local_88 = uStack_b0 << 0x38 | uStack_b0 >> 8 & 0xff00ff00ff00ff00 |
               (uStack_b0 << 0x28 | uStack_b0 >> 0x18) & 0xff00ff00ff00ff;
    uVar13 = local_a8 << 0x38 | local_a8 >> 8 & 0xff00ff00ff00ff00 |
             (local_a8 << 0x28 | local_a8 >> 0x18) & 0xff00ff00ff00ff;
    uVar9 = local_a0 << 0x38 | local_a0 >> 8 & 0xff00ff00ff00ff00 |
            (local_a0 << 0x28 | local_a0 >> 0x18) & 0xff00ff00ff00ff;
    uVar5 = local_d8 ^ uVar1;
    local_a0 = local_a0 ^ uVar9;
    local_d8 = uVar1 ^ local_a0 ^
               (uVar5 << 0x20 | uVar5 >> 0x20) ^ *(ulong *)(local_68 + local_80 * 2 + 0x20);
    uVar1 = uStack_d0 ^ uVar4;
    uStack_d0 = uVar5 ^ uVar4 ^ local_a0 ^
                (uVar1 << 0x20 | uVar1 >> 0x20) ^ *(ulong *)(local_68 + local_80 * 2 + 0x22);
    uVar4 = local_c8 ^ uVar3;
    local_c8 = uVar1 ^ uVar3 ^
               (uVar4 << 0x20 | uVar4 >> 0x20) ^ *(ulong *)(local_68 + local_80 * 2 + 0x24);
    uVar1 = uStack_c0 ^ uVar11;
    uStack_c0 = uVar4 ^ uVar11 ^ local_a0 ^
                (uVar1 << 0x20 | uVar1 >> 0x20) ^ *(ulong *)(local_68 + local_80 * 2 + 0x26);
    uVar3 = local_b8 ^ uVar2;
    local_b8 = uVar1 ^ uVar2 ^ local_a0 ^
               (uVar3 << 0x20 | uVar3 >> 0x20) ^ *(ulong *)(local_68 + local_80 * 2 + 0x28);
    uVar2 = uStack_b0 ^ local_88;
    uStack_b0 = uVar3 ^ local_88 ^
                (uVar2 << 0x20 | uVar2 >> 0x20) ^ *(ulong *)(local_68 + local_80 * 2 + 0x2a);
    uVar1 = local_a8 ^ uVar13;
    local_a8 = uVar2 ^ uVar13 ^
               (uVar1 << 0x20 | uVar1 >> 0x20) ^ *(ulong *)(local_68 + local_80 * 2 + 0x2c);
    local_a0 = uVar1 ^ uVar9 ^
               (local_a0 << 0x20 | local_a0 >> 0x20) ^ *(ulong *)(local_68 + local_80 * 2 + 0x2e);
    FUN_0064ffa0(&local_d8);
    uVar9 = local_d8 << 0x34 | local_d8 >> 0xc & 0xfff0fff0fff0fff0 |
            (local_d8 << 0x24 | local_d8 >> 0x1c) & 0xf000f000f000f;
    local_78 = uStack_d0 << 0x34 | uStack_d0 >> 0xc & 0xfff0fff0fff0fff0 |
               (uStack_d0 << 0x24 | uStack_d0 >> 0x1c) & 0xf000f000f000f;
    local_48 = local_c8 << 0x34 | local_c8 >> 0xc & 0xfff0fff0fff0fff0 |
               (local_c8 << 0x24 | local_c8 >> 0x1c) & 0xf000f000f000f;
    local_60 = uStack_c0 << 0x34 | uStack_c0 >> 0xc & 0xfff0fff0fff0fff0 |
               (uStack_c0 << 0x24 | uStack_c0 >> 0x1c) & 0xf000f000f000f;
    uVar1 = local_b8 << 0x34 | local_b8 >> 0xc & 0xfff0fff0fff0fff0 |
            (local_b8 << 0x24 | local_b8 >> 0x1c) & 0xf000f000f000f;
    local_88 = uStack_b0 << 0x34 | uStack_b0 >> 0xc & 0xfff0fff0fff0fff0 |
               (uStack_b0 << 0x24 | uStack_b0 >> 0x1c) & 0xf000f000f000f;
    local_70 = local_a8 << 0x34 | local_a8 >> 0xc & 0xfff0fff0fff0fff0 |
               (local_a8 << 0x24 | local_a8 >> 0x1c) & 0xf000f000f000f;
    uVar3 = local_d8 ^ uVar9;
    local_58 = local_a0 << 0x34 | local_a0 >> 0xc & 0xfff0fff0fff0fff0 |
               (local_a0 << 0x24 | local_a0 >> 0x1c) & 0xf000f000f000f;
    local_50 = uStack_d0 ^ local_78;
    uVar4 = local_c8 ^ local_48;
    uVar2 = uStack_c0 ^ local_60;
    uVar5 = local_b8 ^ uVar1;
    local_90 = uStack_b0 ^ local_88;
    local_98 = local_a8 ^ local_70;
    local_a0 = local_a0 ^ local_58;
    local_d8 = uVar9 ^ local_a0 ^
               ((uVar3 << 0x28 | uVar3 >> 0x18) & 0xff00ff00ff00ff00 |
               (uVar3 << 0x18 | uVar3 >> 0x28) & 0xff00ff00ff00ff) ^
               *(ulong *)(local_68 + local_80 * 2 + 0x30);
    uStack_d0 = uVar3 ^ local_78 ^ local_a0 ^
                ((local_50 << 0x28 | local_50 >> 0x18) & 0xff00ff00ff00ff00 |
                (local_50 << 0x18 | local_50 >> 0x28) & 0xff00ff00ff00ff) ^
                *(ulong *)(local_68 + local_80 * 2 + 0x32);
    local_c8 = local_50 ^ local_48 ^
               ((uVar4 << 0x28 | uVar4 >> 0x18) & 0xff00ff00ff00ff00 |
               (uVar4 << 0x18 | uVar4 >> 0x28) & 0xff00ff00ff00ff) ^
               *(ulong *)(local_68 + local_80 * 2 + 0x34);
    uStack_c0 = uVar4 ^ local_60 ^ local_a0 ^
                ((uVar2 << 0x28 | uVar2 >> 0x18) & 0xff00ff00ff00ff00 |
                (uVar2 << 0x18 | uVar2 >> 0x28) & 0xff00ff00ff00ff) ^
                *(ulong *)(local_68 + local_80 * 2 + 0x36);
    local_b8 = uVar2 ^ uVar1 ^ local_a0 ^
               ((uVar5 << 0x28 | uVar5 >> 0x18) & 0xff00ff00ff00ff00 |
               (uVar5 << 0x18 | uVar5 >> 0x28) & 0xff00ff00ff00ff) ^
               *(ulong *)(local_68 + local_80 * 2 + 0x38);
    uStack_b0 = uVar5 ^ local_88 ^
                ((local_90 << 0x28 | local_90 >> 0x18) & 0xff00ff00ff00ff00 |
                (local_90 << 0x18 | local_90 >> 0x28) & 0xff00ff00ff00ff) ^
                *(ulong *)(local_68 + local_80 * 2 + 0x3a);
    local_a8 = local_90 ^ local_70 ^
               ((local_98 << 0x28 | local_98 >> 0x18) & 0xff00ff00ff00ff00 |
               (local_98 << 0x18 | local_98 >> 0x28) & 0xff00ff00ff00ff) ^
               *(ulong *)(local_68 + local_80 * 2 + 0x3c);
    local_a0 = local_98 ^ local_58 ^
               ((local_a0 << 0x28 | local_a0 >> 0x18) & 0xff00ff00ff00ff00 |
               (local_a0 << 0x18 | local_a0 >> 0x28) & 0xff00ff00ff00ff) ^
               *(ulong *)(local_68 + local_80 * 2 + 0x3e);
    FUN_0064ffa0(&local_d8);
    uVar7 = local_d8 << 0x30 | local_d8 >> 0x10;
    uVar10 = uStack_d0 << 0x30 | uStack_d0 >> 0x10;
    uVar6 = local_c8 << 0x30 | local_c8 >> 0x10;
    uVar8 = uStack_c0 << 0x30 | uStack_c0 >> 0x10;
    uVar12 = local_b8 << 0x30 | local_b8 >> 0x10;
    uVar1 = local_a8 << 0x30 | local_a8 >> 0x10;
    uVar4 = local_a0 << 0x30 | local_a0 >> 0x10;
    uVar9 = local_d8 ^ uVar7;
    uVar11 = uStack_d0 ^ uVar10;
    uVar13 = local_c8 ^ uVar6;
    uVar5 = uStack_c0 ^ uVar8;
    uVar2 = local_b8 ^ uVar12;
    uVar3 = local_a8 ^ uVar1;
    local_a0 = local_a0 ^ uVar4;
    local_d8 = uVar7 ^ local_a0 ^
               (uVar9 << 0x20 | uVar9 >> 0x20) ^ *(ulong *)(local_68 + local_80 * 2 + 0x40);
    uStack_d0 = uVar9 ^ uVar10 ^ local_a0 ^
                (uVar11 << 0x20 | uVar11 >> 0x20) ^ *(ulong *)(local_68 + local_80 * 2 + 0x42);
    local_c8 = uVar11 ^ uVar6 ^
               (uVar13 << 0x20 | uVar13 >> 0x20) ^ *(ulong *)(local_68 + local_80 * 2 + 0x44);
    uStack_c0 = uVar13 ^ uVar8 ^ local_a0 ^
                (uVar5 << 0x20 | uVar5 >> 0x20) ^ *(ulong *)(local_68 + local_80 * 2 + 0x46);
    local_b8 = uVar5 ^ uVar12 ^ local_a0 ^
               (uVar2 << 0x20 | uVar2 >> 0x20) ^ *(ulong *)(local_68 + local_80 * 2 + 0x48);
    uVar5 = uStack_b0 << 0x30 | uStack_b0 >> 0x10;
    uVar9 = uStack_b0 ^ uVar5;
    uStack_b0 = uVar2 ^ uVar5 ^
                (uVar9 << 0x20 | uVar9 >> 0x20) ^ *(ulong *)(local_68 + local_80 * 2 + 0x4a);
    local_a8 = uVar9 ^ uVar1 ^
               (uVar3 << 0x20 | uVar3 >> 0x20) ^ *(ulong *)(local_68 + local_80 * 2 + 0x4c);
    local_a0 = uVar3 ^ uVar4 ^ (local_a0 << 0x20 | local_a0 >> 0x20) ^
               *(ulong *)(local_68 + local_80 * 2 + 0x4e);
    local_80 = local_80 + 0x20;
  }
  uVar1 = (local_d8 >> 8 ^ local_d8) & 0xff000000ff0000;
  local_d8 = (uVar1 << 8 | uVar1) ^ local_d8;
  uVar1 = (uStack_d0 >> 8 ^ uStack_d0) & 0xff000000ff0000;
  uStack_d0 = (uVar1 << 8 | uVar1) ^ uStack_d0;
  uVar1 = (local_c8 >> 8 ^ local_c8) & 0xff000000ff0000;
  local_c8 = (uVar1 << 8 | uVar1) ^ local_c8;
  uVar1 = (uStack_c0 >> 8 ^ uStack_c0) & 0xff000000ff0000;
  uStack_c0 = (uVar1 << 8 | uVar1) ^ uStack_c0;
  uVar1 = (local_b8 >> 8 ^ local_b8) & 0xff000000ff0000;
  local_b8 = (uVar1 << 8 | uVar1) ^ local_b8;
  uVar1 = (uStack_b0 >> 8 ^ uStack_b0) & 0xff000000ff0000;
  uStack_b0 = (uVar1 << 8 | uVar1) ^ uStack_b0;
  uVar1 = (local_a8 >> 8 ^ local_a8) & 0xff000000ff0000;
  local_a8 = (uVar1 << 8 | uVar1) ^ local_a8;
  uVar1 = (local_a0 >> 8 ^ local_a0) & 0xff000000ff0000;
  local_a0 = (uVar1 << 8 | uVar1) ^ local_a0;
  FUN_0064ffa0(&local_d8);
  uVar1 = ((local_d8 ^ *(ulong *)(local_68 + 0xe0)) >> 1 ^ uStack_d0 ^ *(ulong *)(local_68 + 0xe2))
          & 0x5555555555555555;
  uVar6 = uStack_d0 ^ *(ulong *)(local_68 + 0xe2) ^ uVar1;
  uVar3 = uVar1 * 2 ^ local_d8 ^ *(ulong *)(local_68 + 0xe0);
  uVar1 = ((local_c8 ^ *(ulong *)(local_68 + 0xe4)) >> 1 ^ uStack_c0 ^ *(ulong *)(local_68 + 0xe6))
          & 0x5555555555555555;
  uVar9 = uStack_c0 ^ *(ulong *)(local_68 + 0xe6) ^ uVar1;
  uVar5 = uVar1 * 2 ^ local_c8 ^ *(ulong *)(local_68 + 0xe4);
  uVar1 = ((local_b8 ^ *(ulong *)(local_68 + 0xe8)) >> 1 ^ uStack_b0 ^ *(ulong *)(local_68 + 0xea))
          & 0x5555555555555555;
  uVar4 = uStack_b0 ^ *(ulong *)(local_68 + 0xea) ^ uVar1;
  uVar13 = uVar1 * 2 ^ local_b8 ^ *(ulong *)(local_68 + 0xe8);
  uVar2 = ((local_a8 ^ *(ulong *)(local_68 + 0xec)) >> 1 ^ local_a0 ^ *(ulong *)(local_68 + 0xee)) &
          0x5555555555555555;
  uVar1 = local_a0 ^ *(ulong *)(local_68 + 0xee) ^ uVar2;
  uVar11 = uVar2 * 2 ^ local_a8 ^ *(ulong *)(local_68 + 0xec);
  uVar2 = (uVar3 >> 2 ^ uVar5) & 0x3333333333333333;
  uVar5 = uVar5 ^ uVar2;
  uVar3 = uVar2 << 2 ^ uVar3;
  uVar2 = (uVar13 >> 2 ^ uVar11) & 0x3333333333333333;
  uVar11 = uVar11 ^ uVar2;
  uVar13 = uVar2 << 2 ^ uVar13;
  uVar2 = (uVar3 >> 4 ^ uVar13) & 0xf0f0f0f0f0f0f0f;
  uVar13 = uVar13 ^ uVar2;
  uVar3 = uVar2 << 4 ^ uVar3;
  *local_40 = (char)uVar3;
  local_40[1] = (char)(uVar3 >> 0x10);
  local_40[2] = (char)(uVar3 >> 0x20);
  local_40[3] = (char)(uVar3 >> 0x30);
  local_40[4] = (char)uVar13;
  local_40[5] = (char)(uVar13 >> 0x10);
  local_40[6] = (char)(uVar13 >> 0x20);
  local_40[7] = (char)(uVar13 >> 0x30);
  local_40[8] = (char)(uVar3 >> 8);
  uVar2 = (uVar6 >> 2 ^ uVar9) & 0x3333333333333333;
  uVar9 = uVar9 ^ uVar2;
  uVar6 = uVar2 << 2 ^ uVar6;
  local_40[9] = (char)(uVar3 >> 0x18);
  local_40[10] = (char)(uVar3 >> 0x28);
  local_40[0xb] = (char)(uVar3 >> 0x38);
  local_40[0xc] = (char)(uVar13 >> 8);
  uVar2 = (uVar4 >> 2 ^ uVar1) & 0x3333333333333333;
  uVar1 = uVar1 ^ uVar2;
  uVar4 = uVar2 << 2 ^ uVar4;
  uVar2 = (uVar6 >> 4 ^ uVar4) & 0xf0f0f0f0f0f0f0f;
  uVar4 = uVar4 ^ uVar2;
  uVar6 = uVar2 << 4 ^ uVar6;
  local_40[0xd] = (char)(uVar13 >> 0x18);
  local_40[0xe] = (char)(uVar13 >> 0x28);
  local_40[0xf] = (char)(uVar13 >> 0x38);
  local_40[0x10] = (char)uVar6;
  local_40[0x11] = (char)(uVar6 >> 0x10);
  local_40[0x12] = (char)(uVar6 >> 0x20);
  local_40[0x13] = (char)(uVar6 >> 0x30);
  local_40[0x14] = (char)uVar4;
  local_40[0x15] = (char)(uVar4 >> 0x10);
  local_40[0x16] = (char)(uVar4 >> 0x20);
  local_40[0x17] = (char)(uVar4 >> 0x30);
  local_40[0x18] = (char)(uVar6 >> 8);
  local_40[0x19] = (char)(uVar6 >> 0x18);
  local_40[0x1a] = (char)(uVar6 >> 0x28);
  local_40[0x1b] = (char)(uVar6 >> 0x38);
  local_40[0x1c] = (char)(uVar4 >> 8);
  uVar2 = (uVar5 >> 4 ^ uVar11) & 0xf0f0f0f0f0f0f0f;
  uVar11 = uVar11 ^ uVar2;
  uVar5 = uVar2 << 4 ^ uVar5;
  local_40[0x1d] = (char)(uVar4 >> 0x18);
  local_40[0x1e] = (char)(uVar4 >> 0x28);
  local_40[0x1f] = (char)(uVar4 >> 0x38);
  local_40[0x20] = (char)uVar5;
  local_40[0x21] = (char)(uVar5 >> 0x10);
  local_40[0x22] = (char)(uVar5 >> 0x20);
  local_40[0x23] = (char)(uVar5 >> 0x30);
  local_40[0x24] = (char)uVar11;
  local_40[0x25] = (char)(uVar11 >> 0x10);
  local_40[0x26] = (char)(uVar11 >> 0x20);
  local_40[0x27] = (char)(uVar11 >> 0x30);
  local_40[0x28] = (char)(uVar5 >> 8);
  local_40[0x29] = (char)(uVar5 >> 0x18);
  local_40[0x2a] = (char)(uVar5 >> 0x28);
  local_40[0x2b] = (char)(uVar5 >> 0x38);
  local_40[0x2c] = (char)(uVar11 >> 8);
  uVar2 = (uVar9 >> 4 ^ uVar1) & 0xf0f0f0f0f0f0f0f;
  uVar1 = uVar1 ^ uVar2;
  uVar9 = uVar2 << 4 ^ uVar9;
  local_40[0x2d] = (char)(uVar11 >> 0x18);
  local_40[0x2e] = (char)(uVar11 >> 0x28);
  local_40[0x2f] = (char)(uVar11 >> 0x38);
  local_40[0x30] = (char)uVar9;
  local_40[0x31] = (char)(uVar9 >> 0x10);
  local_40[0x32] = (char)(uVar9 >> 0x20);
  local_40[0x33] = (char)(uVar9 >> 0x30);
  local_40[0x34] = (char)uVar1;
  local_40[0x35] = (char)(uVar1 >> 0x10);
  local_40[0x36] = (char)(uVar1 >> 0x20);
  local_40[0x37] = (char)(uVar1 >> 0x30);
  local_40[0x38] = (char)(uVar9 >> 8);
  local_40[0x39] = (char)(uVar9 >> 0x18);
  local_40[0x3a] = (char)(uVar9 >> 0x28);
  local_40[0x3b] = (char)(uVar9 >> 0x38);
  local_40[0x3c] = (char)(uVar1 >> 8);
  local_40[0x3d] = (char)(uVar1 >> 0x18);
  local_40[0x3e] = (char)(uVar1 >> 0x28);
  local_40[0x3f] = (char)(uVar1 >> 0x38);
  return;
}

