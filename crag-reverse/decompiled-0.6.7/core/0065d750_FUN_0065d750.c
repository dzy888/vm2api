// FUN_0065d750

ulong FUN_0065d750(long param_1,ulong param_2,undefined8 param_3,long param_4)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  code *pcVar11;
  undefined8 unaff_R15;
  ulong uVar12;
  undefined4 local_70 [3];
  byte local_64;
  byte local_63;
  long local_60;
  ulong local_58;
  long local_50;
  code *local_48;
  undefined8 local_40;
  long local_38;
  
  pcVar11 = *(code **)(param_4 + 0x20);
  local_38 = param_1;
  cVar2 = (*pcVar11)(param_3,0x22);
  uVar12 = CONCAT71((int7)((ulong)unaff_R15 >> 8),1);
  if (cVar2 == '\0') {
    if (param_2 == 0) {
      uVar8 = 0;
      uVar5 = 0;
    }
    else {
      uVar5 = 0;
      uVar8 = 0;
      lVar9 = local_38;
      local_58 = param_2;
      local_50 = param_4;
      local_48 = pcVar11;
      local_40 = param_3;
      do {
        lVar7 = lVar9 + param_2;
        uVar6 = 0;
        while (((cVar2 = *(char *)(lVar9 + uVar6), 0xa0 < (byte)(cVar2 + 0x81U) && (cVar2 != '\"'))
               && (cVar2 != '\\'))) {
          uVar6 = uVar6 + 1;
          if (param_2 == uVar6) {
            uVar5 = uVar5 + param_2;
            goto LAB_0065d9b0;
          }
        }
        bVar1 = *(byte *)(lVar9 + uVar6);
        uVar4 = (uint)bVar1;
        if ((char)bVar1 < '\0') {
          lVar10 = lVar9 + uVar6;
          uVar3 = bVar1 & 0x1f;
          uVar4 = *(byte *)(lVar10 + 1) & 0x3f;
          if (bVar1 < 0xe0) {
            lVar9 = lVar10 + 2;
            uVar4 = uVar3 << 6 | uVar4;
          }
          else {
            uVar4 = *(byte *)(lVar10 + 2) & 0x3f | uVar4 << 6;
            if (bVar1 < 0xf0) {
              lVar9 = lVar10 + 3;
              uVar4 = uVar4 | uVar3 << 0xc;
            }
            else {
              lVar9 = lVar10 + 4;
              uVar4 = *(byte *)(lVar10 + 3) & 0x3f | uVar4 << 6 | (bVar1 & 7) << 0x12;
            }
          }
        }
        else {
          lVar9 = lVar9 + uVar6 + 1;
        }
        uVar6 = uVar6 + uVar5;
        local_60 = lVar7;
        FUN_00659fb0(local_70,uVar4,0x10001);
        bVar1 = local_63;
        uVar12 = (ulong)local_63;
        uVar5 = (ulong)local_64;
        if ((byte)(local_63 - local_64) != '\x01') {
          if (((uVar6 < uVar8) || (local_58 < uVar6)) ||
             ((uVar8 != local_58 &&
              (((uVar8 != 0 && (*(char *)(local_38 + uVar8) < -0x40)) ||
               ((uVar6 != local_58 && (*(char *)(local_38 + uVar6) < -0x40)))))))) {
                    /* WARNING: Subroutine does not return */
            FUN_0065c2e0(local_38,local_58,uVar8,uVar6,
                         &PTR_s__rustc_48a229ceaefd4985c50990b14_0070ec90);
          }
          pcVar11 = *(code **)(local_50 + 0x18);
          cVar2 = (*pcVar11)(local_40,uVar8 + local_38,uVar6 - uVar8);
          if (cVar2 == '\0') {
            if (bVar1 < 0x81) {
              uVar12 = uVar12 - uVar5;
              cVar2 = (*pcVar11)(local_40,(long)local_70 + uVar5,uVar12);
            }
            else {
              cVar2 = (*local_48)(local_40,local_70[0]);
            }
            if (cVar2 == '\0') {
              lVar7 = 1;
              if ((0x7f < uVar4) && (lVar7 = 2, 0x7ff < uVar4)) {
                lVar7 = 4 - (ulong)(uVar4 < 0x10000);
              }
              uVar8 = lVar7 + uVar6;
              goto LAB_0065d973;
            }
          }
          uVar12 = CONCAT71((int7)(uVar12 >> 8),1);
          goto LAB_0065da31;
        }
LAB_0065d973:
        lVar7 = 1;
        if ((0x7f < uVar4) && (lVar7 = 2, 0x7ff < uVar4)) {
          lVar7 = 4 - (ulong)(uVar4 < 0x10000);
        }
        uVar5 = lVar7 + uVar6;
        param_2 = local_60 - lVar9;
      } while (param_2 != 0);
LAB_0065d9b0:
      uVar12 = CONCAT71((int7)(uVar12 >> 8),1);
      if ((uVar5 < uVar8) || (local_58 < uVar5)) {
LAB_0065da5e:
                    /* WARNING: Subroutine does not return */
        FUN_0065c2e0(local_38,local_58,uVar8,uVar5,&PTR_s__rustc_48a229ceaefd4985c50990b14_0070eca8)
        ;
      }
      param_3 = local_40;
      param_4 = local_50;
      pcVar11 = local_48;
      if (uVar8 == local_58) {
        uVar8 = local_58;
      }
      else {
        if ((uVar8 != 0) && (*(char *)(local_38 + uVar8) < -0x40)) goto LAB_0065da5e;
        if (uVar5 == local_58) {
          uVar5 = local_58;
        }
        else if (*(char *)(local_38 + uVar5) < -0x40) goto LAB_0065da5e;
      }
    }
    cVar2 = (**(code **)(param_4 + 0x18))(param_3,local_38 + uVar8,uVar5 - uVar8);
    if (cVar2 == '\0') {
      uVar4 = (*pcVar11)(param_3,0x22);
      uVar12 = (ulong)uVar4;
    }
  }
LAB_0065da31:
  return uVar12 & 0xffffffff;
}

