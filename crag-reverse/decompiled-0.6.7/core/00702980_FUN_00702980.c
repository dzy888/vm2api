// FUN_00702980

long FUN_00702980(ulong param_1,ulong param_2)

{
  byte bVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  
  uVar2 = (long)param_2 >> 0x3f;
  uVar6 = (param_1 ^ uVar2) - uVar2;
  uVar4 = ((param_2 ^ uVar2) - uVar2) - (ulong)((param_1 ^ uVar2) < uVar2);
  uVar2 = 0x3f;
  if (uVar4 != 0) {
    for (; uVar4 >> uVar2 == 0; uVar2 = uVar2 - 1) {
    }
  }
  uVar3 = 0x3f;
  if (uVar6 != 0) {
    for (; uVar6 >> uVar3 == 0; uVar3 = uVar3 - 1) {
    }
  }
  uVar3 = (uVar3 ^ 0x3f) + 0x40;
  if (uVar4 != 0) {
    uVar3 = uVar2 ^ 0x3f;
  }
  bVar1 = (byte)uVar3 & 0x3f;
  uVar7 = uVar6 << ((byte)uVar3 & 0x3f);
  uVar8 = uVar7;
  uVar2 = uVar4 << bVar1 | uVar6 >> 0x40 - bVar1;
  if ((uVar3 & 0x40) != 0) {
    uVar8 = 0;
    uVar2 = uVar7;
  }
  uVar4 = uVar2 << 0x35 | uVar8 >> 0xb;
  lVar5 = 0x47d0000000000000 - (uVar3 << 0x34);
  if (param_1 == 0 && param_2 == 0) {
    lVar5 = 0;
  }
  return ((uVar2 >> 0xb | param_2 & 0x8000000000000000) + lVar5) -
         ((long)((uVar8 & 0xffffffff | uVar4) -
                (ulong)((uint)(uVar4 >> 0x3f) & ~(uint)(uVar2 >> 0xb))) >> 0x3f);
}

