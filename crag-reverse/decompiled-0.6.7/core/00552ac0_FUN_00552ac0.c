// FUN_00552ac0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_00552ac0(char *param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  ulong uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  ushort uVar6;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  undefined1 auVar7 [16];
  
  if (param_1[1] == '\0' && *param_1 == '\0') {
    uVar1 = *(ulong *)(param_1 + 2);
    auVar7._8_8_ = 0;
    auVar7._0_8_ = uVar1;
    auVar7 = _DAT_00153bf0 & auVar7;
    sVar2 = auVar7._0_2_;
    sVar3 = auVar7._2_2_;
    sVar4 = auVar7._4_2_;
    sVar5 = auVar7._6_2_;
    uVar6 = (ushort)uVar1 >> 8;
    uVar8 = (ushort)(uVar1 >> 0x10) >> 8;
    uVar9 = (ushort)(uVar1 >> 0x20) >> 8;
    uVar10 = (ushort)(uVar1 >> 0x38);
    return (ulong)CONCAT41(*(undefined4 *)(param_1 + 0xc),
                           (CONCAT13((uVar10 != 0) * (uVar10 < 0x100) * (char)(uVar1 >> 0x38) -
                                     (0xff < uVar10),
                                     CONCAT12((uVar9 != 0) * (uVar9 < 0x100) * (char)(uVar1 >> 0x28)
                                              - (0xff < uVar9),
                                              CONCAT11((uVar8 != 0) * (uVar8 < 0x100) *
                                                       (char)(uVar1 >> 0x18) - (0xff < uVar8),
                                                       (uVar6 != 0) * (uVar6 < 0x100) *
                                                       (char)(uVar1 >> 8) - (0xff < uVar6)))) == 0
                           && CONCAT13((0 < sVar5) * (sVar5 < 0x100) * auVar7[6] - (0xff < sVar5),
                                       CONCAT12((0 < sVar4) * (sVar4 < 0x100) * auVar7[4] -
                                                (0xff < sVar4),
                                                CONCAT11((0 < sVar3) * (sVar3 < 0x100) * auVar7[2] -
                                                         (0xff < sVar3),
                                                         (0 < sVar2) * (sVar2 < 0x100) * auVar7[0] -
                                                         (0xff < sVar2)))) == 0) &&
                           (byte)(param_1[10] & param_1[0xb]) == 0xff);
  }
  return param_4 << 8;
}

