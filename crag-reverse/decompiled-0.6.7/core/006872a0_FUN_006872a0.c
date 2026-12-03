// FUN_006872a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_006872a0(long *param_1,long *param_2)

{
  ushort uVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  byte *pbVar5;
  byte bVar6;
  ulong uVar7;
  uint uVar8;
  byte bVar9;
  uint uVar10;
  long lVar11;
  undefined1 auVar12 [16];
  undefined8 local_48;
  undefined1 *local_40;
  undefined8 local_30;
  undefined8 in_stack_ffffffffffffffd8;
  
  local_40 = (undefined1 *)0x6872bc;
  FUN_00685480(&local_30,param_1);
  if ((char)local_30 == '\x01') {
    return in_stack_ffffffffffffffd8;
  }
  switch(local_30._1_1_) {
  case 0x22:
    lVar3 = param_2[2];
    if (lVar3 == *param_2) {
      local_40 = (undefined1 *)0x68749b;
      FUN_00651a20(param_2);
    }
    *(undefined1 *)(param_2[1] + lVar3) = 0x22;
    break;
  default:
    local_30 = 0xc;
    uVar7 = param_1[2];
    if ((ulong)param_1[1] < uVar7) {
                    /* try { // try from 006874a0 to 006874b0 has its CatchHandler @ 006874c7 */
                    /* WARNING: Subroutine does not return */
      local_40 = &LAB_006874b1;
      FUN_0065a8a0(0,uVar7,param_1[1],&PTR_s__work_vendor_serde_json_1_0_154__00710290);
    }
    lVar3 = *param_1;
                    /* try { // try from 006873ed to 0068741f has its CatchHandler @ 006874c7 */
    local_40 = (undefined1 *)0x6873f7;
    auVar12 = (*(code *)PTR_FUN_007153e0)(10,lVar3,lVar3 + uVar7);
    if (auVar12._0_8_ == 1) {
      lVar11 = (auVar12._8_8_ - lVar3) + 1;
    }
    else {
      lVar11 = 0;
    }
    local_40 = (undefined1 *)0x687420;
    lVar3 = (*(code *)PTR_FUN_007153e8)(10,lVar3,lVar3 + lVar11);
    local_40 = (undefined1 *)0x687436;
    uVar4 = FUN_00683a90(&local_30,lVar3 + 1,uVar7 - lVar11);
    return uVar4;
  case 0x2f:
    lVar3 = param_2[2];
    if (lVar3 == *param_2) {
      local_40 = (undefined1 *)0x687474;
      FUN_00651a20(param_2);
    }
    *(undefined1 *)(param_2[1] + lVar3) = 0x2f;
    break;
  case 0x5c:
    lVar3 = param_2[2];
    if (lVar3 == *param_2) {
      local_40 = (undefined1 *)0x687467;
      FUN_00651a20(param_2);
    }
    *(undefined1 *)(param_2[1] + lVar3) = 0x5c;
    break;
  case 0x62:
    lVar3 = param_2[2];
    if (lVar3 == *param_2) {
      local_40 = (undefined1 *)0x68745a;
      FUN_00651a20(param_2);
    }
    *(undefined1 *)(param_2[1] + lVar3) = 8;
    break;
  case 0x66:
    lVar3 = param_2[2];
    if (lVar3 == *param_2) {
      local_40 = (undefined1 *)0x687440;
      FUN_00651a20(param_2);
    }
    *(undefined1 *)(param_2[1] + lVar3) = 0xc;
    break;
  case 0x6e:
    lVar3 = param_2[2];
    if (lVar3 == *param_2) {
      local_40 = (undefined1 *)0x68744d;
      FUN_00651a20(param_2);
    }
    *(undefined1 *)(param_2[1] + lVar3) = 10;
    break;
  case 0x72:
    lVar3 = param_2[2];
    if (lVar3 == *param_2) {
      local_40 = (undefined1 *)0x687481;
      FUN_00651a20(param_2);
    }
    *(undefined1 *)(param_2[1] + lVar3) = 0xd;
    break;
  case 0x74:
    lVar3 = param_2[2];
    if (lVar3 == *param_2) {
      local_40 = (undefined1 *)0x68748e;
      FUN_00651a20(param_2);
    }
    *(undefined1 *)(param_2[1] + lVar3) = 9;
    break;
  case 0x75:
    local_48._0_4_ = local_48._3_4_;
    FUN_00685560(&local_48,param_1);
    if ((short)local_48 == 1) {
      return local_40;
    }
    uVar1 = local_48._2_2_;
    if ((local_48._2_2_ & 0xfc00) == 0xdc00) {
      local_48 = 0x14;
      uVar7 = param_1[2];
      if ((ulong)param_1[1] < uVar7) {
                    /* try { // try from 0068788c to 0068789c has its CatchHandler @ 006878ff */
                    /* WARNING: Subroutine does not return */
        FUN_0065a8a0(0,uVar7,param_1[1],&PTR_s__work_vendor_serde_json_1_0_154__00710290);
      }
      lVar3 = *param_1;
                    /* try { // try from 006876e6 to 006876ef has its CatchHandler @ 006878ff */
      auVar12 = (*(code *)PTR_FUN_007153e0)(10,lVar3,lVar3 + uVar7);
      if (auVar12._0_8_ == 1) {
        lVar11 = (auVar12._8_8_ - lVar3) + 1;
      }
      else {
        lVar11 = 0;
      }
                    /* try { // try from 00687727 to 00687730 has its CatchHandler @ 006878ff */
      lVar3 = (*(code *)PTR_FUN_007153e8)(10,lVar3,lVar3 + lVar11);
LAB_00687731:
      uVar4 = FUN_00683a90(&local_48,lVar3 + 1,uVar7 - lVar11);
      return uVar4;
    }
    if (0xfbff < (ushort)(local_48._2_2_ + 0x2400)) {
      FUN_00687920(&local_48,param_1);
      if ((char)local_48 != '\0') {
        return local_40;
      }
      lVar3 = param_1[2];
      uVar7 = lVar3 + 1;
      param_1[2] = uVar7;
      if (local_48._1_1_ != '\\') {
        local_48 = 0x17;
        if ((ulong)param_1[1] < uVar7) {
                    /* try { // try from 0068789f to 006878af has its CatchHandler @ 006878ed */
                    /* WARNING: Subroutine does not return */
          FUN_0065a8a0(0,uVar7,param_1[1],&PTR_s__work_vendor_serde_json_1_0_154__00710290);
        }
        lVar3 = *param_1;
                    /* try { // try from 0068777a to 006877ac has its CatchHandler @ 006878ed */
        auVar12 = (*(code *)PTR_FUN_007153e0)(10,lVar3,lVar3 + uVar7);
        if (auVar12._0_8_ == 1) {
          lVar11 = (auVar12._8_8_ - lVar3) + 1;
        }
        else {
          lVar11 = 0;
        }
        lVar3 = (*(code *)PTR_FUN_007153e8)(10,lVar3,lVar3 + lVar11);
        uVar4 = FUN_00683a90(&local_48,lVar3 + 1,uVar7 - lVar11);
        return uVar4;
      }
      FUN_00687920(&local_48,param_1);
      if ((char)local_48 != '\0') {
        return local_40;
      }
      param_1[2] = lVar3 + 2;
      if (local_48._1_1_ != 'u') {
        local_48 = 0x17;
        uVar4 = FUN_006879f0(param_1,&local_48);
        return uVar4;
      }
      FUN_00685560(&local_48,param_1);
      if ((char)local_48 != '\0') {
        return local_40;
      }
      if ((ushort)(local_48._2_2_ + 0x2000) < 0xfc00) {
        local_48 = 0x14;
        uVar7 = param_1[2];
        if ((ulong)param_1[1] < uVar7) {
                    /* try { // try from 006878c8 to 006878d8 has its CatchHandler @ 006878db */
                    /* WARNING: Subroutine does not return */
          FUN_0065a8a0(0,uVar7,param_1[1],&PTR_s__work_vendor_serde_json_1_0_154__00710290);
        }
        lVar3 = *param_1;
                    /* try { // try from 006877ed to 0068781f has its CatchHandler @ 006878db */
        auVar12 = (*(code *)PTR_FUN_007153e0)(10,lVar3,lVar3 + uVar7);
        if (auVar12._0_8_ == 1) {
          lVar11 = (auVar12._8_8_ - lVar3) + 1;
        }
        else {
          lVar11 = 0;
        }
        lVar3 = (*(code *)PTR_FUN_007153e8)(10,lVar3,lVar3 + lVar11);
        goto LAB_00687731;
      }
      uVar8 = (uint)(ushort)(uVar1 + 0x2800) * 0x400;
      uVar2 = local_48._2_2_ + 0x2400 & 0xffff;
      uVar10 = uVar8 + uVar2 + 0x10000;
      lVar3 = param_2[2];
      if ((ulong)(*param_2 - lVar3) < 4) {
        FUN_00683810(param_2,lVar3,4);
        lVar3 = param_2[2];
      }
      *(uint *)(param_2[1] + lVar3) =
           ((uint)local_48._2_2_ << 0x18 |
           ((uVar8 | uVar2) & 0x3fc0) << 10 | uVar10 >> 4 & 0xff00 | uVar10 >> 0x12) &
           (uint)DAT_00155660 | (uint)DAT_00152f40;
      lVar3 = lVar3 + 4;
      goto LAB_00687877;
    }
    bVar9 = (byte)((uint)(undefined4)local_48 >> 0x10);
    if (local_48._2_2_ < 0x80) {
      lVar3 = param_2[2];
      if (lVar3 == *param_2) {
        FUN_00651a20(param_2);
      }
      *(byte *)(param_2[1] + lVar3) = bVar9;
      param_2[2] = lVar3 + 1;
      return 0;
    }
    lVar3 = param_2[2];
    if ((ulong)(*param_2 - lVar3) < 4) {
      FUN_00683810(param_2,lVar3,4);
      lVar3 = param_2[2];
      pbVar5 = (byte *)(param_2[1] + lVar3);
      if (local_48._2_2_ < 0x800) goto LAB_006876ac;
LAB_00687849:
      bVar6 = (byte)((uint)(undefined4)local_48 >> 0x1c) | 0xe0;
      pbVar5[1] = (byte)(local_48._2_2_ >> 6) & 0x3f | 0x80;
      lVar11 = 3;
    }
    else {
      pbVar5 = (byte *)(param_2[1] + lVar3);
      if (0x7ff < local_48._2_2_) goto LAB_00687849;
LAB_006876ac:
      bVar6 = (byte)(local_48._2_2_ >> 6) | 0xc0;
      lVar11 = 2;
    }
    *pbVar5 = bVar6;
    pbVar5[lVar11 + -1] = bVar9 & 0x3f | 0x80;
    lVar3 = lVar3 + lVar11;
LAB_00687877:
    param_2[2] = lVar3;
    return 0;
  }
  param_2[2] = lVar3 + 1;
  return 0;
}

