// FUN_00328fa0

long FUN_00328fa0(long *param_1)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  byte bVar7;
  ulong unaff_RBP;
  ulong uVar8;
  long lVar9;
  uint uVar10;
  undefined8 local_48 [3];
  
  uVar6 = param_1[4];
  uVar4 = param_1[5];
  if (uVar4 < uVar6) {
    lVar5 = param_1[3];
    do {
      uVar8 = (ulong)*(byte *)(lVar5 + uVar4);
      if (0x3a < uVar8) goto LAB_00329481;
      if ((0x100002600U >> (uVar8 & 0x3f) & 1) == 0) {
        if (uVar8 != 0x3a) goto LAB_00329481;
        uVar4 = uVar4 + 1;
        param_1[5] = uVar4;
        param_1[2] = 0;
        if (uVar6 <= uVar4) goto LAB_0032941a;
        uVar10 = 0;
        goto LAB_00329050;
      }
      uVar4 = uVar4 + 1;
      param_1[5] = uVar4;
    } while (uVar6 != uVar4);
  }
LAB_00328fec:
  local_48[0] = 3;
LAB_0032945d:
  lVar5 = FUN_004e1800(param_1,local_48);
  return lVar5;
LAB_00329050:
  do {
    bVar7 = *(byte *)(lVar5 + uVar4);
    uVar8 = (ulong)bVar7;
    if (0x2d < uVar8) {
code_r0x0032909d:
      switch(bVar7) {
      case 0x5b:
      case 0x7b:
        lVar5 = param_1[2];
        if ((ulong)(*param_1 - lVar5) < (ulong)uVar10) {
          FUN_002ca600(param_1,lVar5,(ulong)uVar10,1,1);
          lVar5 = param_1[2];
        }
        if (uVar10 != 0) {
          *(char *)(param_1[1] + lVar5) = (char)unaff_RBP;
          lVar5 = lVar5 + 1;
        }
        param_1[2] = lVar5;
        param_1[5] = param_1[5] + 1;
        bVar3 = false;
        uVar6 = param_1[4];
        uVar4 = param_1[5];
        unaff_RBP = uVar8;
        if (uVar4 < uVar6) goto LAB_003292be;
        goto LAB_00329440;
      default:
        if ((byte)(bVar7 - 0x30) < 10) {
LAB_0032925f:
          lVar5 = FUN_004e1d30(param_1);
          goto LAB_00329267;
        }
        local_48[0] = 10;
        goto LAB_0032945d;
      case 0x66:
        param_1[5] = uVar4 + 1;
        if (uVar4 + 1 < uVar6) {
          cVar1 = *(char *)(lVar5 + 1 + uVar4);
          param_1[5] = uVar4 + 2;
          if (cVar1 != 'a') goto LAB_00329477;
          if (uVar4 + 2 < uVar6) {
            cVar1 = *(char *)(lVar5 + 2 + uVar4);
            param_1[5] = uVar4 + 3;
            if (cVar1 != 'l') goto LAB_00329477;
            if (uVar4 + 3 < uVar6) {
              cVar1 = *(char *)(lVar5 + 3 + uVar4);
              param_1[5] = uVar4 + 4;
              if (cVar1 != 's') goto LAB_00329477;
              if (uVar4 + 4 < uVar6) {
                cVar1 = *(char *)(lVar5 + 4 + uVar4);
                lVar5 = uVar4 + 5;
                goto LAB_003291c7;
              }
            }
          }
        }
        break;
      case 0x6e:
        param_1[5] = uVar4 + 1;
        if (uVar4 + 1 < uVar6) {
          cVar1 = *(char *)(lVar5 + 1 + uVar4);
          param_1[5] = uVar4 + 2;
          if (cVar1 == 'u') {
            if (uVar6 <= uVar4 + 2) break;
            cVar1 = *(char *)(lVar5 + 2 + uVar4);
            param_1[5] = uVar4 + 3;
            if (cVar1 == 'l') {
              if (uVar6 <= uVar4 + 3) break;
              cVar1 = *(char *)(lVar5 + 3 + uVar4);
              param_1[5] = uVar4 + 4;
              if (cVar1 == 'l') goto LAB_00329270;
            }
          }
LAB_00329477:
          local_48[0] = 9;
          goto LAB_00329430;
        }
        break;
      case 0x74:
        param_1[5] = uVar4 + 1;
        if (uVar6 <= uVar4 + 1) break;
        cVar1 = *(char *)(lVar5 + 1 + uVar4);
        param_1[5] = uVar4 + 2;
        if (cVar1 != 'r') goto LAB_00329477;
        if (uVar6 <= uVar4 + 2) break;
        cVar1 = *(char *)(lVar5 + 2 + uVar4);
        param_1[5] = uVar4 + 3;
        if (cVar1 != 'u') goto LAB_00329477;
        if (uVar6 <= uVar4 + 3) break;
        cVar1 = *(char *)(lVar5 + 3 + uVar4);
        lVar5 = uVar4 + 4;
LAB_003291c7:
        param_1[5] = lVar5;
        if (cVar1 != 'e') goto LAB_00329477;
        goto LAB_00329270;
      }
      local_48[0] = 5;
LAB_00329430:
      lVar5 = FUN_004e24d0(param_1,local_48);
      return lVar5;
    }
    if ((0x100002600U >> (uVar8 & 0x3f) & 1) == 0) {
      if (uVar8 != 0x22) {
        if (uVar8 != 0x2d) goto code_r0x0032909d;
        param_1[5] = uVar4 + 1;
        goto LAB_0032925f;
      }
      param_1[5] = uVar4 + 1;
      lVar5 = FUN_00685110(param_1 + 3);
LAB_00329267:
      if (lVar5 != 0) {
        return lVar5;
      }
LAB_00329270:
      bVar3 = true;
      if (uVar10 == 0) {
        lVar5 = param_1[2];
        if (lVar5 == 0) {
          return 0;
        }
        param_1[2] = lVar5 + -1;
        bVar7 = *(byte *)(param_1[1] + -1 + lVar5);
        uVar6 = param_1[4];
        uVar4 = param_1[5];
        unaff_RBP = (ulong)bVar7;
        if (uVar4 < uVar6) goto LAB_003292be;
      }
      else {
        bVar7 = (byte)(unaff_RBP & 0xffffffff);
        uVar6 = param_1[4];
        uVar4 = param_1[5];
        unaff_RBP = unaff_RBP & 0xffffffff;
        if (uVar4 < uVar6) {
LAB_003292be:
          lVar5 = param_1[3];
          lVar9 = param_1[2];
LAB_003292d0:
          do {
            bVar2 = *(byte *)(lVar5 + uVar4);
            uVar8 = (ulong)bVar2;
            bVar7 = (byte)unaff_RBP;
            if (uVar8 < 0x2d) {
              if ((0x100002600U >> (uVar8 & 0x3f) & 1) != 0) {
                uVar4 = uVar4 + 1;
                param_1[5] = uVar4;
                if (uVar6 == uVar4) break;
                goto LAB_003292d0;
              }
              if (uVar8 == 0x2c) {
                if (bVar3) {
                  uVar4 = uVar4 + 1;
                  param_1[5] = uVar4;
                }
                goto LAB_00329358;
              }
            }
            if (bVar2 == 0x5d) {
              if (bVar7 != 0x5b) goto LAB_00329340;
            }
            else if ((bVar2 != 0x7d) || (bVar7 != 0x7b)) goto LAB_00329340;
            uVar4 = uVar4 + 1;
            param_1[5] = uVar4;
            if (lVar9 == 0) {
              return 0;
            }
            param_1[2] = lVar9 + -1;
            bVar7 = *(byte *)(param_1[1] + -1 + lVar9);
            unaff_RBP = (ulong)bVar7;
            bVar3 = true;
            lVar9 = lVar9 + -1;
            if (uVar6 <= uVar4) break;
          } while( true );
        }
      }
LAB_00329440:
      local_48[0] = 2;
      if (bVar7 != 0x5b) {
        if (bVar7 != 0x7b) {
                    /* WARNING: Subroutine does not return */
          FUN_0065a970(&DAT_0018dbc2,0x28,&PTR_s__work_vendor_serde_json_1_0_154__0070b868);
        }
        local_48[0] = 3;
      }
      goto LAB_0032945d;
    }
    uVar4 = uVar4 + 1;
    param_1[5] = uVar4;
  } while (uVar6 != uVar4);
  goto LAB_0032941a;
LAB_00329340:
  if (bVar3) {
    local_48[0] = 7;
    if (bVar7 != 0x5b) {
      if (((uint)unaff_RBP & 0xff) != 0x7b) {
                    /* WARNING: Subroutine does not return */
        FUN_0065a970(&DAT_0018dbc2,0x28,&PTR_s__work_vendor_serde_json_1_0_154__0070b880);
      }
      local_48[0] = 8;
    }
    goto LAB_0032945d;
  }
LAB_00329358:
  if (bVar7 == 0x7b) {
    if (uVar6 <= uVar4) goto LAB_00328fec;
    while( true ) {
      uVar8 = (ulong)*(byte *)(lVar5 + uVar4);
      if (0x22 < uVar8) goto LAB_003294a6;
      if ((0x100002600U >> (uVar8 & 0x3f) & 1) == 0) break;
      uVar4 = uVar4 + 1;
      param_1[5] = uVar4;
      if (uVar6 == uVar4) goto LAB_00328fec;
    }
    if (uVar8 != 0x22) {
LAB_003294a6:
      local_48[0] = 0x11;
      goto LAB_0032945d;
    }
    param_1[5] = uVar4 + 1;
    lVar5 = FUN_00685110(param_1 + 3);
    if (lVar5 != 0) {
      return lVar5;
    }
    uVar6 = param_1[4];
    uVar4 = param_1[5];
    if (uVar6 <= uVar4) goto LAB_00328fec;
    lVar5 = param_1[3];
    while( true ) {
      uVar8 = (ulong)*(byte *)(lVar5 + uVar4);
      if (0x3a < uVar8) goto LAB_00329481;
      if ((0x100002600U >> (uVar8 & 0x3f) & 1) == 0) break;
      uVar4 = uVar4 + 1;
      param_1[5] = uVar4;
      if (uVar6 == uVar4) goto LAB_00328fec;
    }
    if (uVar8 != 0x3a) goto LAB_00329481;
    uVar4 = uVar4 + 1;
    param_1[5] = uVar4;
  }
  uVar10 = 1;
  if (uVar6 <= uVar4) goto LAB_0032941a;
  goto LAB_00329050;
LAB_00329481:
  local_48[0] = 6;
  goto LAB_0032945d;
LAB_0032941a:
  local_48[0] = 5;
  goto LAB_0032945d;
}

