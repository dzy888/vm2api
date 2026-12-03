// FUN_006fd7b0

void FUN_006fd7b0(ulong param_1,undefined8 *param_2,undefined8 *param_3)

{
  byte bVar1;
  ulong uVar2;
  byte bVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 local_40;
  undefined8 local_38;
  
  local_38 = 0;
  local_190 = 0;
  uStack_188 = 0;
  local_180 = 0;
  uVar2 = ((param_1 << 5 | param_1 >> 0x3b) ^ 0xd7d0e9f8c68c5c0f) * -0xe217c1e66c88cc3 +
          0x66371082a9756d1b;
  if (uVar2 < 0xf) {
    lVar5 = uVar2 * 0x40;
    uVar6 = uVar2 * -0x2917014799a6026d;
    uVar7 = (uVar6 ^ 0x99dd8a188a0399df) + 0x9e3779b97f4a7c15;
    uVar7 = (uVar7 >> 0x1e ^ uVar7) * -0x40a7b892e31b1a47;
    uVar7 = (uVar7 >> 0x1b ^ uVar7) * -0x6b2fb644ecceee15;
    uVar8 = (uVar6 ^ 0x724538ca14f77243) + 0x9e3779b97f4a7c15;
    uVar8 = (uVar8 >> 0x1e ^ uVar8) * -0x40a7b892e31b1a47;
    uVar8 = (uVar8 >> 0x1b ^ uVar8) * -0x6b2fb644ecceee15;
    uVar8 = *(long *)(&DAT_001bc4f8 + lVar5) - (uVar8 >> 0x1f ^ uVar8) ^ uVar7 >> 0x1f ^ uVar7;
    uVar7 = (uVar6 ^ 0x2b06b97230a1231f) + 0x9e3779b97f4a7c15;
    uVar7 = (uVar7 >> 0x1e ^ uVar7) * -0x40a7b892e31b1a47;
    uVar7 = (uVar7 >> 0x1b ^ uVar7) * -0x6b2fb644ecceee15;
    uVar4 = (uint)(uVar7 >> 0x1f) ^ (uint)uVar7;
    bVar3 = (byte)uVar4;
    if ((uVar4 & 0x3f) == 0) {
      bVar3 = 1;
    }
    uVar2 = (uVar2 * -0x2e4ab5cd2e6d12fd ^ 0xc6e5ea78d98e0b4a) + 0x9e3779b97f4a7c15;
    uVar2 = (uVar2 >> 0x1e ^ uVar2) * -0x40a7b892e31b1a47;
    uVar2 = (uVar2 >> 0x1b ^ uVar2) * -0x6b2fb644ecceee15;
    if ((uVar8 >> (bVar3 & 0x3f) | uVar8 << 0x40 - (bVar3 & 0x3f)) == (uVar2 >> 0x1f ^ uVar2)) {
      uVar2 = (uVar6 ^ 0x1eaaea5cbebcb3ce) + 0x9e3779b97f4a7c15;
      uVar2 = (uVar2 >> 0x1e ^ uVar2) * -0x40a7b892e31b1a47;
      uVar8 = (uVar2 >> 0x1b ^ uVar2) * -0x6b2fb644ecceee15;
      uVar2 = (uVar6 ^ 0xf532588e20485852) + 0x9e3779b97f4a7c15;
      uVar2 = (uVar2 >> 0x1e ^ uVar2) * -0x40a7b892e31b1a47;
      uVar2 = (uVar2 >> 0x1b ^ uVar2) * -0x6b2fb644ecceee15;
      uVar7 = (uVar6 ^ 0xac71d936041e090e) + 0x9e3779b97f4a7c15;
      uVar7 = (uVar7 >> 0x1e ^ uVar7) * -0x40a7b892e31b1a47;
      uVar7 = (uVar7 >> 0x1b ^ uVar7) * -0x6b2fb644ecceee15;
      uVar4 = (uint)(uVar7 >> 0x1f) ^ (uint)uVar7;
      bVar3 = (byte)uVar4;
      uVar2 = *(long *)(&DAT_001bc4c0 + lVar5) - (uVar2 >> 0x1f ^ uVar2) ^ uVar8 >> 0x1f ^ uVar8;
      if ((uVar4 & 0x3f) == 0) {
        bVar3 = 1;
      }
      uVar7 = (uVar6 ^ 0xbb09bcb992a7fce9) + 0x9e3779b97f4a7c15;
      uVar7 = (uVar7 >> 0x1e ^ uVar7) * -0x40a7b892e31b1a47;
      uVar7 = (uVar7 >> 0x1b ^ uVar7) * -0x6b2fb644ecceee15;
      uVar8 = (uVar6 ^ 0x50910e6b0c531775) + 0x9e3779b97f4a7c15;
      uVar8 = (uVar8 >> 0x1e ^ uVar8) * -0x40a7b892e31b1a47;
      uVar8 = (uVar8 >> 0x1b ^ uVar8) * -0x6b2fb644ecceee15;
      uVar8 = *(long *)(&DAT_001bc4c8 + lVar5) - (uVar8 >> 0x1f ^ uVar8) ^ uVar7 >> 0x1f ^ uVar7;
      uVar7 = (uVar6 ^ 0x9d28fd328054629) + 0x9e3779b97f4a7c15;
      uVar7 = (uVar7 >> 0x1e ^ uVar7) * -0x40a7b892e31b1a47;
      uVar7 = (uVar7 >> 0x1b ^ uVar7) * -0x6b2fb644ecceee15;
      uVar4 = (uint)(uVar7 >> 0x1f) ^ (uint)uVar7;
      bVar1 = (byte)uVar4;
      if ((uVar4 & 0x3f) == 0) {
        bVar1 = 1;
      }
      uVar9 = uVar8 >> (bVar1 & 0x3f) | uVar8 << 0x40 - (bVar1 & 0x3f);
      uVar7 = (uVar6 ^ 0x8827b1c80ed18f52) + 0x9e3779b97f4a7c15;
      uVar7 = (uVar7 >> 0x1e ^ uVar7) * -0x40a7b892e31b1a47;
      uVar7 = (uVar7 >> 0x1b ^ uVar7) * -0x6b2fb644ecceee15;
      uVar8 = (uVar6 ^ 0x63bf031a902564ce) + 0x9e3779b97f4a7c15;
      uVar8 = (uVar8 >> 0x1e ^ uVar8) * -0x40a7b892e31b1a47;
      uVar8 = (uVar8 >> 0x1b ^ uVar8) * -0x6b2fb644ecceee15;
      uVar8 = *(long *)(&DAT_001bc4e0 + lVar5) - (uVar8 >> 0x1f ^ uVar8) ^ uVar7 >> 0x1f ^ uVar7;
      uVar7 = (uVar6 ^ 0x3afc82a2b4733592) + 0x9e3779b97f4a7c15;
      uVar7 = (uVar7 >> 0x1e ^ uVar7) * -0x40a7b892e31b1a47;
      uVar7 = (uVar7 >> 0x1b ^ uVar7) * -0x6b2fb644ecceee15;
      uVar4 = (uint)(uVar7 >> 0x1f) ^ (uint)uVar7;
      bVar1 = (byte)uVar4;
      if ((uVar4 & 0x3f) == 0) {
        bVar1 = 1;
      }
      local_190 = *param_3;
      uStack_188 = param_3[1];
      local_180 = param_3[2];
      local_40 = 0;
      if (uVar9 != 0) {
        lVar5 = FUN_006fd500(&DAT_00197320 +
                             (uVar2 >> (bVar3 & 0x3f) | uVar2 << 0x40 - (bVar3 & 0x3f)),uVar9,
                             uVar8 >> (bVar1 & 0x3f) | uVar8 << 0x40 - (bVar1 & 0x3f),&local_40);
        if (lVar5 - 1U < 0x9ce) {
                    /* WARNING: Could not recover jumptable at 0x006fdf1f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)(&DAT_00194be0 + *(int *)(&DAT_00194be0 + (lVar5 - 1U) * 4)))();
          return;
        }
      }
    }
  }
  *param_2 = local_190;
  param_2[1] = uStack_188;
  param_2[2] = local_180;
  return;
}

