// FUN_006ac710

void FUN_006ac710(undefined8 *param_1,long *param_2)

{
  ushort uVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined1 extraout_DL;
  undefined1 extraout_DL_00;
  undefined1 extraout_DL_01;
  undefined1 extraout_DL_02;
  undefined1 extraout_DL_03;
  undefined1 extraout_DL_04;
  undefined1 extraout_DL_05;
  undefined1 extraout_DL_06;
  undefined1 extraout_DL_07;
  undefined1 extraout_DL_08;
  unkbyte10 Var5;
  
  uVar1 = *(ushort *)(param_2 + 3);
  if (0x2130 < uVar1) {
    if (uVar1 == 0x2131) {
      lVar3 = *param_2;
      switch(lVar3) {
      case 2:
        uVar2 = (ulong)*(byte *)(param_2 + 1);
        break;
      case 3:
        uVar2 = (ulong)*(ushort *)(param_2 + 1);
        break;
      case 4:
        uVar2 = (ulong)*(uint *)(param_2 + 1);
        break;
      case 5:
      case 7:
        uVar2 = param_2[1];
        break;
      case 6:
        uVar2 = param_2[1];
        if ((long)uVar2 < 0) goto LAB_006ace63;
        break;
      default:
        goto switchD_006acc5f_default;
      }
      param_1[1] = uVar2;
      uVar4 = 0x2d;
      goto LAB_006acf0b;
    }
    if (uVar1 == 0x2132) goto switchD_006ac73e_caseD_74;
    if (uVar1 == 0x2133) goto switchD_006ac73e_caseD_73;
    goto switchD_006ac73e_caseD_3;
  }
  switch(uVar1) {
  case 2:
  case 0x19:
  case 0x2a:
  case 0x40:
  case 0x46:
  case 0x48:
  case 0x4a:
  case 0x4d:
    lVar3 = *param_2;
    if ((lVar3 != 1) && ((int)lVar3 != 8)) {
      if ((int)lVar3 != 10) goto switchD_006acc5f_default;
switchD_006aca4e_caseD_a:
      param_1[1] = param_2[1];
      uVar4 = 0x11;
      goto LAB_006acf0b;
    }
    goto switchD_006ac9c8_caseD_1;
  case 9:
    uVar2 = FUN_006aeb80(param_2);
    if ((uVar2 & 1) != 0) {
      *(undefined1 *)(param_1 + 1) = extraout_DL_03;
      uVar4 = 0x2b;
      goto LAB_006acf0b;
    }
    break;
  case 0xb:
  case 0xc:
  case 0xd:
    lVar3 = *param_2;
    switch(lVar3) {
    case 1:
    case 8:
      goto switchD_006ac9c8_caseD_1;
    case 2:
      goto switchD_006ac995_caseD_2;
    case 3:
switchD_006ac995_caseD_3:
      uVar2 = (ulong)*(ushort *)(param_2 + 1);
      break;
    case 4:
switchD_006ac995_caseD_4:
      uVar2 = (ulong)*(uint *)(param_2 + 1);
      break;
    case 5:
    case 7:
switchD_006ac995_caseD_5:
      uVar2 = param_2[1];
      break;
    case 6:
switchD_006ac995_caseD_6:
      uVar2 = param_2[1];
      if ((long)uVar2 < 0) {
LAB_006ace63:
        param_1[1] = uVar2;
        uVar4 = 6;
        goto LAB_006acf0b;
      }
      break;
    default:
      goto switchD_006acc5f_default;
    }
    goto LAB_006acbf3;
  case 0x10:
    lVar3 = *param_2;
    if (lVar3 != 10) goto switchD_006acc5f_default;
    param_1[1] = param_2[1];
    uVar4 = 0x10;
    goto LAB_006acf0b;
  case 0x12:
    lVar3 = *param_2;
    switch(lVar3) {
    case 2:
      goto switchD_006ac995_caseD_2;
    case 3:
      goto switchD_006ac995_caseD_3;
    case 4:
      goto switchD_006ac995_caseD_4;
    case 5:
    case 7:
      goto switchD_006ac995_caseD_5;
    case 6:
      goto switchD_006ac995_caseD_6;
    default:
      goto switchD_006acc5f_default;
    }
  case 0x13:
    Var5 = FUN_006aebf0(param_2);
    if (((ulong)Var5 & 1) != 0) {
      *(short *)(param_1 + 1) = (short)((unkuint10)Var5 >> 0x40);
      uVar4 = 0x26;
      goto LAB_006acf0b;
    }
    break;
  case 0x17:
    uVar2 = FUN_006aeb80(param_2);
    if ((uVar2 & 1) != 0) {
      *(undefined1 *)(param_1 + 1) = extraout_DL_05;
      uVar4 = 0x24;
      goto LAB_006acf0b;
    }
    break;
  case 0x20:
    uVar2 = FUN_006aeb80(param_2);
    if ((uVar2 & 1) != 0) {
      *(undefined1 *)(param_1 + 1) = extraout_DL_06;
      uVar4 = 0x2a;
      goto LAB_006acf0b;
    }
    break;
  case 0x22:
  case 0x2f:
  case 0x37:
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x71:
  case 0x7e:
  case 0x7f:
  case 0x83:
  case 0x84:
  case 0x85:
  case 0x86:
    lVar3 = *param_2;
    if ((lVar3 != 1) && ((int)lVar3 != 8)) goto switchD_006acc5f_default;
switchD_006ac9c8_caseD_1:
    lVar3 = param_2[2];
    param_1[1] = param_2[1];
    param_1[2] = lVar3;
    uVar4 = 8;
    goto LAB_006acf0b;
  case 0x2c:
  case 0x55:
    lVar3 = *param_2;
    if (lVar3 != 10) goto switchD_006acc5f_default;
    param_1[1] = param_2[1];
    uVar4 = 0x16;
    goto LAB_006acf0b;
  case 0x2e:
    lVar3 = *param_2;
    switch(lVar3) {
    case 1:
    case 8:
      goto switchD_006ac9c8_caseD_1;
    case 2:
      goto switchD_006ac995_caseD_2;
    case 3:
      goto switchD_006ac995_caseD_3;
    case 4:
      goto switchD_006ac995_caseD_4;
    case 5:
    case 7:
      goto switchD_006ac995_caseD_5;
    case 6:
      goto switchD_006ac995_caseD_6;
    default:
      goto switchD_006acc5f_default;
    }
  case 0x32:
    uVar2 = FUN_006aeb80(param_2);
    if ((uVar2 & 1) != 0) {
      *(undefined1 *)(param_1 + 1) = extraout_DL_04;
      uVar4 = 0x23;
      goto LAB_006acf0b;
    }
    break;
  case 0x33:
    lVar3 = *param_2;
    switch(lVar3) {
    case 2:
      uVar2 = (ulong)*(byte *)(param_2 + 1);
      break;
    case 3:
      uVar2 = (ulong)*(ushort *)(param_2 + 1);
      break;
    case 4:
      uVar2 = (ulong)*(uint *)(param_2 + 1);
      break;
    case 5:
    case 7:
      uVar2 = param_2[1];
      break;
    case 6:
      uVar2 = param_2[1];
      if ((long)uVar2 < 0) goto LAB_006ace63;
      break;
    default:
      goto switchD_006acc5f_default;
    }
    param_1[1] = uVar2;
    uVar4 = 0x27;
    goto LAB_006acf0b;
  case 0x36:
    uVar2 = FUN_006aeb80(param_2);
    if ((uVar2 & 1) != 0) {
      *(undefined1 *)(param_1 + 1) = extraout_DL_00;
      uVar4 = 0x29;
      goto LAB_006acf0b;
    }
    break;
  case 0x38:
    lVar3 = *param_2;
    switch(lVar3) {
    case 1:
    case 8:
      goto switchD_006ac9c8_caseD_1;
    case 2:
      goto switchD_006ac995_caseD_2;
    case 3:
      goto switchD_006ac995_caseD_3;
    case 4:
      goto switchD_006ac995_caseD_4;
    case 5:
    case 7:
      goto switchD_006ac995_caseD_5;
    case 6:
      goto switchD_006ac995_caseD_6;
    default:
      goto switchD_006acc5f_default;
    case 10:
      goto switchD_006aca4e_caseD_a;
    }
  case 0x39:
    lVar3 = *param_2;
    switch(lVar3) {
    case 2:
      goto switchD_006ac995_caseD_2;
    case 3:
      goto switchD_006ac995_caseD_3;
    case 4:
      goto switchD_006ac995_caseD_4;
    case 5:
    case 7:
      goto switchD_006ac995_caseD_5;
    case 6:
      goto switchD_006ac995_caseD_6;
    default:
      goto switchD_006acc5f_default;
    }
  case 0x3a:
    lVar3 = *param_2;
    switch(lVar3) {
    case 2:
switchD_006aca12_caseD_2:
      uVar2 = (ulong)*(byte *)(param_2 + 1);
      break;
    case 3:
switchD_006aca12_caseD_3:
      uVar2 = (ulong)*(ushort *)(param_2 + 1);
      break;
    case 4:
switchD_006aca12_caseD_4:
      uVar2 = (ulong)*(uint *)(param_2 + 1);
      break;
    case 5:
    case 7:
switchD_006aca12_caseD_5:
      uVar2 = param_2[1];
      break;
    case 6:
switchD_006aca12_caseD_6:
      uVar2 = param_2[1];
      if ((long)uVar2 < 0) goto LAB_006ace63;
      break;
    default:
      goto switchD_006acc5f_default;
    }
    param_1[1] = uVar2;
    uVar4 = 0x2c;
    goto LAB_006acf0b;
  case 0x3b:
    lVar3 = *param_2;
    switch(lVar3) {
    case 2:
      goto switchD_006ac995_caseD_2;
    case 3:
      goto switchD_006ac995_caseD_3;
    case 4:
      goto switchD_006ac995_caseD_4;
    case 5:
    case 7:
      goto switchD_006ac995_caseD_5;
    case 6:
      goto switchD_006ac995_caseD_6;
    default:
      goto switchD_006acc5f_default;
    }
  case 0x3e:
    uVar2 = FUN_006aeb80(param_2);
    if ((uVar2 & 1) != 0) {
      *(undefined1 *)(param_1 + 1) = extraout_DL_02;
      uVar4 = 0x20;
      goto LAB_006acf0b;
    }
    break;
  case 0x42:
    uVar2 = FUN_006aeb80(param_2);
    if ((uVar2 & 1) != 0) {
      *(undefined1 *)(param_1 + 1) = extraout_DL;
      uVar4 = 0x28;
      goto LAB_006acf0b;
    }
    break;
  case 0x43:
    lVar3 = *param_2;
    if (lVar3 != 10) goto switchD_006acc5f_default;
    param_1[1] = param_2[1];
    uVar4 = 0x14;
    goto LAB_006acf0b;
  case 0x4c:
    uVar2 = FUN_006aeb80(param_2);
    if ((uVar2 & 1) != 0) {
      *(undefined1 *)(param_1 + 1) = extraout_DL_08;
      uVar4 = 0x25;
      goto LAB_006acf0b;
    }
    break;
  case 0x51:
    lVar3 = *param_2;
    switch(lVar3) {
    case 1:
    case 8:
      goto switchD_006ac9c8_caseD_1;
    case 2:
      goto switchD_006ac995_caseD_2;
    case 3:
      goto switchD_006ac995_caseD_3;
    case 4:
      goto switchD_006ac995_caseD_4;
    case 5:
    case 7:
      goto switchD_006ac995_caseD_5;
    case 6:
      goto switchD_006ac995_caseD_6;
    default:
      goto switchD_006acc5f_default;
    }
  case 0x57:
    lVar3 = *param_2;
    switch(lVar3) {
    case 2:
      goto switchD_006ac995_caseD_2;
    case 3:
      goto switchD_006ac995_caseD_3;
    case 4:
      goto switchD_006ac995_caseD_4;
    case 5:
    case 7:
      goto switchD_006ac995_caseD_5;
    case 6:
      goto switchD_006ac995_caseD_6;
    default:
      goto switchD_006acc5f_default;
    }
  case 0x58:
    lVar3 = *param_2;
    switch(lVar3) {
    case 2:
      goto switchD_006aca12_caseD_2;
    case 3:
      goto switchD_006aca12_caseD_3;
    case 4:
      goto switchD_006aca12_caseD_4;
    case 5:
    case 7:
      goto switchD_006aca12_caseD_5;
    case 6:
      goto switchD_006aca12_caseD_6;
    default:
      goto switchD_006acc5f_default;
    }
  case 0x59:
    lVar3 = *param_2;
    switch(lVar3) {
    case 2:
      goto switchD_006ac995_caseD_2;
    case 3:
      goto switchD_006ac995_caseD_3;
    case 4:
      goto switchD_006ac995_caseD_4;
    case 5:
    case 7:
      goto switchD_006ac995_caseD_5;
    case 6:
      goto switchD_006ac995_caseD_6;
    default:
      goto switchD_006acc5f_default;
    }
  case 0x5e:
    uVar2 = FUN_006aeb80(param_2);
    if ((uVar2 & 1) != 0) {
      *(undefined1 *)(param_1 + 1) = extraout_DL_07;
      uVar4 = 0x21;
      goto LAB_006acf0b;
    }
    break;
  case 0x65:
    uVar2 = FUN_006aeb80(param_2);
    if ((uVar2 & 1) != 0) {
      *(undefined1 *)(param_1 + 1) = extraout_DL_01;
      uVar4 = 0x22;
      goto LAB_006acf0b;
    }
    break;
  case 0x72:
    lVar3 = *param_2;
    if (lVar3 != 10) goto switchD_006acc5f_default;
    param_1[1] = param_2[1];
    uVar4 = 0x1c;
    goto LAB_006acf0b;
  case 0x73:
switchD_006ac73e_caseD_73:
    lVar3 = *param_2;
    if (lVar3 == 10) {
      param_1[1] = param_2[1];
      uVar4 = 0xb;
      goto LAB_006acf0b;
    }
    goto switchD_006acc5f_default;
  case 0x74:
switchD_006ac73e_caseD_74:
    lVar3 = *param_2;
    if (lVar3 == 10) {
      param_1[1] = param_2[1];
      uVar4 = 0x17;
      goto LAB_006acf0b;
    }
    goto switchD_006acc5f_default;
  case 0x79:
    lVar3 = *param_2;
    if (lVar3 != 10) goto switchD_006acc5f_default;
    param_1[1] = param_2[1];
    uVar4 = 0x15;
    goto LAB_006acf0b;
  case 0x8c:
    lVar3 = *param_2;
    if (lVar3 != 10) goto switchD_006acc5f_default;
    param_1[1] = param_2[1];
    uVar4 = 0x12;
LAB_006acf0b:
    *param_1 = uVar4;
    return;
  }
switchD_006ac73e_caseD_3:
  lVar3 = *param_2;
switchD_006acc5f_default:
                    /* WARNING: Could not recover jumptable at 0x006acbcc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_001605f0 + *(int *)(&DAT_001605f0 + lVar3 * 4)))();
  return;
switchD_006ac995_caseD_2:
  uVar2 = (ulong)*(byte *)(param_2 + 1);
LAB_006acbf3:
  param_1[1] = uVar2;
  uVar4 = 7;
  goto LAB_006acf0b;
}

