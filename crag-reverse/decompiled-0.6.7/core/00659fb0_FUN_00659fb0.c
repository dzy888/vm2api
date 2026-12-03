// FUN_00659fb0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00659fb0(uint *param_1,ulong param_2,uint3 param_3)

{
  char cVar1;
  int iVar2;
  undefined1 uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  undefined2 uStack_2c;
  undefined2 local_2a;
  undefined1 uStack_28;
  char cStack_27;
  char cStack_26;
  char cStack_25;
  char cStack_24;
  char cStack_23;
  undefined2 local_22;
  
  uVar5 = (uint)param_2;
  switch(param_2 & 0xffffffff) {
  case 0:
    *(undefined2 *)param_1 = 0x305c;
    break;
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 0xb:
  case 0xc:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
    goto switchD_00659fc5_caseD_1;
  case 9:
    *(undefined2 *)param_1 = 0x745c;
    break;
  case 10:
    *(undefined2 *)param_1 = 0x6e5c;
    break;
  case 0xd:
    *(undefined2 *)param_1 = 0x725c;
    break;
  case 0x22:
    if (0xffff < param_3) {
      *(undefined2 *)param_1 = 0x225c;
      break;
    }
    goto LAB_0065a0a2;
  case 0x27:
    if ((param_3 & 0x100) == 0) goto LAB_0065a0a2;
    *(undefined2 *)param_1 = 0x275c;
    break;
  default:
    if (uVar5 == 0x5c) {
      *(undefined2 *)param_1 = 0x5c5c;
      break;
    }
switchD_00659fc5_caseD_1:
    if (uVar5 - 0x20 < 0x5f) {
LAB_0065a0a2:
      *param_1 = uVar5;
      *(undefined1 *)(param_1 + 3) = 0x80;
      *(undefined1 *)((long)param_1 + 0xd) = 0x81;
      return;
    }
    auVar6._0_4_ = -(uint)(_DAT_001540c0 < (int)(uVar5 + _DAT_00155060 ^ _s__00155430));
    auVar6._4_4_ = -(uint)(_UNK_001540c4 < (int)(uVar5 + _UNK_00155064 ^ _UNK_00155434));
    auVar6._8_4_ = -(uint)(_UNK_001540c8 < (int)(uVar5 + _UNK_00155068 ^ _UNK_00155438));
    auVar6._12_4_ = -(uint)(_UNK_001540cc < (int)(uVar5 + _UNK_0015506c ^ _UNK_0015543c));
    iVar2 = movmskps(uVar5 - 0x20,auVar6);
    if ((iVar2 == 0xf) && (uVar5 != 0x20 && 0xfffd < uVar5 - 0x100000)) {
      if (uVar5 < 0x85) {
LAB_0065a04a:
        cVar1 = FUN_0065a440(param_2 & 0xffffffff);
        if (cVar1 != '\0') {
          *param_1 = uVar5;
          uVar3 = 0x81;
          cVar1 = -0x80;
          goto LAB_0065a193;
        }
      }
      else {
        cVar1 = FUN_0065a210(param_2 & 0xffffffff);
        if (cVar1 == '\0') {
          if ((0x2ff < uVar5 & (byte)param_3) == 0) {
            if (uVar5 < 0xad) goto LAB_0065a04a;
          }
          else {
            cVar1 = FUN_0065a270(param_2 & 0xffffffff);
            if (cVar1 != '\0') goto LAB_0065a0e5;
          }
          cVar1 = FUN_0065a370(param_2 & 0xffffffff);
          if ((cVar1 == '\0') && (cVar1 = FUN_0065a4b0(param_2 & 0xffffffff), cVar1 == '\0'))
          goto LAB_0065a04a;
        }
      }
    }
LAB_0065a0e5:
    uVar4 = 0x1f;
    if ((uVar5 | 1) != 0) {
      for (; (uVar5 | 1) >> uVar4 == 0; uVar4 = uVar4 - 1) {
      }
    }
    uVar4 = (uVar4 ^ 0x1c) >> 2;
    cVar1 = (char)uVar4 + -2;
    uStack_28 = 0;
    local_2a = 0;
    cStack_27 = "01"[param_2 >> 0x14 & 0xfff];
    cStack_26 = "01"[(uint)(param_2 >> 0x10) & 0xf];
    cStack_25 = "01"[(uint)(param_2 >> 0xc) & 0xf];
    cStack_24 = "01"[(uint)(param_2 >> 8) & 0xf];
    cStack_23 = "01"[(uint)(param_2 >> 4) & 0xf];
    local_22 = CONCAT11(0x7d,"01"[uVar5 & 0xf]);
    *(undefined2 *)((long)&uStack_2c + (ulong)uVar4) = 0x755c;
    *(undefined1 *)((long)&local_2a + (ulong)uVar4) = 0x7b;
    *(undefined2 *)(param_1 + 2) = local_22;
    *(ulong *)param_1 =
         CONCAT17(cStack_23,
                  CONCAT16(cStack_24,
                           CONCAT15(cStack_25,
                                    CONCAT14(cStack_26,
                                             CONCAT13(cStack_27,CONCAT12(uStack_28,local_2a))))));
    uVar3 = 10;
LAB_0065a193:
    *(char *)(param_1 + 3) = cVar1;
    *(undefined1 *)((long)param_1 + 0xd) = uVar3;
    return;
  }
  *(undefined8 *)((long)param_1 + 2) = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined1 *)((long)param_1 + 0xd) = 2;
  return;
}

