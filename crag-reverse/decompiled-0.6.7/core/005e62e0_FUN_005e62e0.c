// FUN_005e62e0

void FUN_005e62e0(ulong *param_1,long param_2,long param_3,undefined8 param_4,ulong param_5)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  byte *pbVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  bool bVar9;
  undefined1 uVar10;
  long local_90;
  undefined1 local_88 [16];
  byte **local_78;
  undefined1 *local_70;
  undefined8 *local_68;
  undefined1 *local_60;
  ulong local_58;
  undefined1 local_50 [16];
  undefined8 local_40;
  ulong local_38;
  
  puVar1 = PTR_memcmp_00713af0;
  local_40 = param_4;
  local_38 = param_5;
  if (param_2 == 0) {
LAB_005e6546:
    local_88 = ZEXT816(9) << 0x40;
LAB_005e655d:
    uVar10 = param_5 == 0;
    if ((long)param_5 < 0) {
      FUN_006517d0();
    }
    if ((bool)uVar10) {
      uVar8 = 1;
    }
    else {
      uVar8 = (*(code *)PTR_malloc_00713ae0)(param_5);
      if (uVar8 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,param_5);
      }
      (*(code *)PTR_memcpy_00713ae8)(uVar8,param_4,param_5);
    }
    *param_1 = param_5;
    param_1[1] = uVar8;
    param_1[2] = param_5;
    return;
  }
  local_90 = param_3;
  do {
    local_58 = (ulong)*(ushort *)(param_2 + 0x272);
    lVar7 = (ulong)((uint)*(ushort *)(param_2 + 0x272) * 8) * 3;
    uVar8 = 0xffffffffffffffff;
    lVar3 = param_2 + 0x168;
    do {
      if (lVar7 == 0) {
        uVar8 = local_58;
        goto LAB_005e63c5;
      }
      uVar5 = *(ulong *)(lVar3 + 0x10);
      lVar6 = uVar5 - 9;
      if (8 < uVar5) {
        uVar5 = 9;
      }
      iVar2 = (*(code *)puVar1)("namespace",*(undefined8 *)(lVar3 + 8),uVar5);
      lVar6 = -lVar6;
      if (iVar2 != 0) {
        lVar6 = (long)iVar2;
      }
      uVar8 = uVar8 + 1;
      lVar7 = lVar7 + -0x18;
      lVar3 = lVar3 + 0x18;
    } while ((char)((0 < lVar6) - (lVar6 < 0)) == '\x01');
    if (0 < lVar6 == lVar6 < 0) {
      if (*(char *)(param_2 + uVar8 * 0x20) == '\x03') {
        param_2 = param_2 + uVar8 * 0x20;
        local_88 = FUN_00212ad0(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 0x18));
        pbVar4 = local_88._0_8_;
        if (((pbVar4 != (byte *)0x0) && (local_88._8_8_ != 0)) &&
           (((local_88._8_8_ != 9 ||
             (((((byte)(((byte)(*pbVar4 + 0xbf) < 0x1a) << 5 | *pbVar4) != 0x66 ||
                ((byte)(((byte)(pbVar4[1] + 0xbf) < 0x1a) << 5 | pbVar4[1]) != 0x75)) ||
               ((byte)(((byte)(pbVar4[2] + 0xbf) < 0x1a) << 5 | pbVar4[2]) != 0x6e)) ||
              (((byte)(((byte)(pbVar4[3] + 0xbf) < 0x1a) << 5 | pbVar4[3]) != 99 ||
               ((byte)(((byte)(pbVar4[4] + 0xbf) < 0x1a) << 5 | pbVar4[4]) != 0x74)))))) ||
            (((byte)(((byte)(pbVar4[5] + 0xbf) < 0x1a) << 5 | pbVar4[5]) != 0x69 ||
             ((((byte)(((byte)(pbVar4[6] + 0xbf) < 0x1a) << 5 | pbVar4[6]) != 0x6f ||
               ((byte)(((byte)(pbVar4[7] + 0xbf) < 0x1a) << 5 | pbVar4[7]) != 0x6e)) ||
              ((byte)(((byte)(pbVar4[8] + 0xbf) < 0x1a) << 5 | pbVar4[8]) != 0x73)))))))) {
          local_50._0_8_ = local_88;
          local_50._8_8_ = &LAB_0062ad60;
          FUN_00651c70(&local_78,&DAT_00164e78,local_50);
          if (local_68 <= param_5) {
            iVar2 = (*(code *)PTR_bcmp_00713b08)(local_70,param_4);
            if (iVar2 == 0) {
              if (local_78 != (byte **)0x0) {
                (*(code *)PTR_free_00713af8)(local_70);
              }
              goto LAB_005e655d;
            }
          }
          if (local_78 != (byte **)0x0) {
            (*(code *)PTR_free_00713af8)(local_70);
          }
          local_70 = &LAB_0062ad60;
          local_68 = &local_40;
          local_60 = &LAB_0062ad60;
          local_78 = (byte **)local_50;
          local_50 = local_88;
          FUN_00651c70(param_1,&DAT_0016450e,&local_78);
          return;
        }
      }
      goto LAB_005e6546;
    }
LAB_005e63c5:
    bVar9 = local_90 == 0;
    local_90 = local_90 + -1;
    if (bVar9) goto LAB_005e6546;
    param_2 = *(long *)(param_2 + 0x278 + uVar8 * 8);
  } while( true );
}

