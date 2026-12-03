// FUN_005c3da0

void FUN_005c3da0(ulong *param_1,byte *param_2,ulong param_3,undefined8 param_4,ulong param_5)

{
  byte bVar1;
  ulong uVar2;
  ulong uVar3;
  byte *pbVar4;
  byte bVar5;
  undefined1 uVar6;
  long lVar7;
  ulong uVar8;
  ulong local_68;
  byte *pbStack_60;
  ulong local_58;
  ulong local_50;
  ulong local_48;
  ulong local_40;
  long local_38;
  
  if (param_3 < 7) {
    if (param_3 != 0) {
      uVar3 = (*(code *)PTR_malloc_00713ae0)(param_3);
joined_r0x005c40e9:
      if (uVar3 == 0) {
LAB_005c40ef:
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,param_3);
      }
      (*(code *)PTR_memcpy_00713ae8)(uVar3,param_2,param_3);
      goto LAB_005c3f47;
    }
  }
  else {
    if ((param_3 != 7) && ((char)param_2[7] < -0x40)) {
                    /* WARNING: Subroutine does not return */
      FUN_0065c2e0(param_2,param_3,0,7,&PTR_s_src_models_rs_0070d4b8);
    }
    bVar1 = *param_2;
    if ((((((byte)(((byte)(bVar1 + 0xbf) < 0x1a) << 5 | bVar1) == 99) &&
          ((byte)(((byte)(param_2[1] + 0xbf) < 0x1a) << 5 | param_2[1]) == 0x6c)) &&
         ((byte)(((byte)(param_2[2] + 0xbf) < 0x1a) << 5 | param_2[2]) == 0x61)) &&
        (((byte)(((byte)(param_2[3] + 0xbf) < 0x1a) << 5 | param_2[3]) == 0x75 &&
         ((byte)(((byte)(param_2[4] + 0xbf) < 0x1a) << 5 | param_2[4]) == 100)))) &&
       (((byte)(((byte)(param_2[5] + 0xbf) < 0x1a) << 5 | param_2[5]) == 0x65 &&
        ((byte)(((byte)(param_2[6] + 0xbf) < 0x1a) << 5 | param_2[6]) == 0x2d)))) {
      if (-1 < (long)param_3) {
        pbVar4 = (byte *)FUN_0064f820(param_3,1);
        if (pbVar4 != (byte *)0x0) {
          local_58 = (ulong)((char)bVar1 < '\0') + 1;
          bVar5 = bVar1;
          if ((char)bVar1 < '\0') {
            bVar5 = bVar1 >> 6 | 0xc0;
            pbVar4[1] = bVar1 & 0x3f | 0x80;
          }
          *pbVar4 = bVar5;
          local_38 = 1 - param_3;
          uVar3 = 2;
          uVar6 = 0;
          local_68 = param_3;
          pbStack_60 = pbVar4;
          do {
            uVar2 = local_58;
            bVar1 = param_2[uVar3 - 1];
            if (bVar1 == 0x2e && uVar3 < param_3) {
              uVar8 = 1;
              bVar5 = 0xc0;
              local_48 = CONCAT71((int7)(param_5 >> 8),1);
              param_5 = local_48;
              if ((9 < (byte)(param_2[uVar3 - 2] - 0x30)) || (9 < (byte)(param_2[uVar3] - 0x30)))
              goto LAB_005c4018;
              if (local_68 == local_58) {
                param_5 = 0;
                FUN_002ca600(&local_68,local_58,1,1,1);
              }
              pbStack_60[uVar2] = 0x2d;
              local_58 = uVar2 + 1;
              uVar6 = 1;
              pbVar4 = pbStack_60;
            }
            else {
              local_48 = (ulong)(-1 < (char)bVar1);
              uVar8 = 2 - local_48;
              bVar5 = bVar1 >> 6 | 0xc0;
LAB_005c4018:
              if (local_68 - local_58 < uVar8) {
                    /* try { // try from 005c4038 to 005c4098 has its CatchHandler @ 005c40fc */
                param_5 = 0;
                local_50 = local_58;
                local_40 = uVar8;
                FUN_002ca600(&local_68,local_58,uVar8,1,1);
                pbVar4 = pbStack_60;
                uVar8 = local_40;
                local_58 = local_50;
                if ((char)local_48 != '\0') goto LAB_005c4030;
LAB_005c3f66:
                pbVar4[local_58 + 1] = bVar1 & 0x3f | 0x80;
              }
              else {
                if ((char)local_48 == '\0') goto LAB_005c3f66;
LAB_005c4030:
                bVar5 = bVar1;
              }
              pbVar4[local_58] = bVar5;
              local_58 = local_58 + uVar8;
            }
            lVar7 = local_38 + uVar3;
            uVar3 = uVar3 + 1;
            if (lVar7 == 1) {
              param_1[2] = local_58;
              *param_1 = local_68;
              param_1[1] = (ulong)pbStack_60;
              *(undefined1 *)(param_1 + 3) = uVar6;
              return;
            }
          } while( true );
        }
        goto LAB_005c40ef;
      }
    }
    else if (-1 < (long)param_3) {
      uVar3 = FUN_0064f820(param_3,1);
      goto joined_r0x005c40e9;
    }
    FUN_006517d0();
  }
  uVar3 = 1;
LAB_005c3f47:
  *param_1 = param_3;
  param_1[1] = uVar3;
  param_1[2] = param_3;
  *(undefined1 *)(param_1 + 3) = 0;
  return;
}

