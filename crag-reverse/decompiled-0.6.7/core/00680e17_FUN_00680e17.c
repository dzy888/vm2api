// FUN_00680e17

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00680e17(uint *param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  undefined2 uStack_24;
  undefined2 local_22;
  undefined1 uStack_20;
  char cStack_1f;
  char cStack_1e;
  char cStack_1d;
  char cStack_1c;
  char cStack_1b;
  undefined2 local_1a;
  
  if ((int)param_2 < 0xd) {
    if (param_2 == 0) {
      *(undefined2 *)param_1 = 0x305c;
    }
    else if (param_2 == 9) {
      *(undefined2 *)param_1 = 0x745c;
    }
    else {
      if (param_2 != 10) goto LAB_00680e78;
      *(undefined2 *)param_1 = 0x6e5c;
    }
  }
  else if ((int)param_2 < 0x27) {
    if (param_2 == 0xd) {
      *(undefined2 *)param_1 = 0x725c;
    }
    else {
      if (param_2 != 0x22) {
LAB_00680e78:
        if (param_2 - 0x20 < 0x5f) {
LAB_00680e81:
          *param_1 = param_2;
          uVar3 = 0x81;
          cVar1 = -0x80;
        }
        else {
          auVar5._0_4_ = -(uint)(_DAT_001540c0 < (int)(param_2 + _DAT_00155060 ^ _s__00155430));
          auVar5._4_4_ = -(uint)(_UNK_001540c4 < (int)(param_2 + _UNK_00155064 ^ _UNK_00155434));
          auVar5._8_4_ = -(uint)(_UNK_001540c8 < (int)(param_2 + _UNK_00155068 ^ _UNK_00155438));
          auVar5._12_4_ = -(uint)(_UNK_001540cc < (int)(param_2 + _UNK_0015506c ^ _UNK_0015543c));
          iVar2 = movmskps(param_2 - 0x20,auVar5);
          if ((iVar2 == 0xf) && (param_2 != 0x20 && 0xfffd < param_2 - 0x100000)) {
            if (param_2 < 0x85) {
LAB_00680f05:
              cVar1 = FUN_00681070(param_2);
              if (cVar1 != '\0') goto LAB_00680e81;
            }
            else {
              cVar1 = FUN_0068101b(param_2);
              if (cVar1 == '\0') {
                if (param_2 < 0x300) {
                  if (param_2 < 0xad) goto LAB_00680f05;
                }
                else {
                  cVar1 = FUN_0065a270(param_2);
                  if (cVar1 != '\0') goto LAB_00680f27;
                }
                cVar1 = FUN_0065a370(param_2);
                if ((cVar1 == '\0') && (cVar1 = FUN_0065a4b0(param_2), cVar1 == '\0'))
                goto LAB_00680f05;
              }
            }
          }
LAB_00680f27:
          uVar4 = 0x1f;
          if ((param_2 | 1) != 0) {
            for (; (param_2 | 1) >> uVar4 == 0; uVar4 = uVar4 - 1) {
            }
          }
          uVar4 = (uVar4 ^ 0x1c) >> 2;
          cVar1 = (char)uVar4 + -2;
          uStack_20 = 0;
          local_22 = 0;
          cStack_1f = "01"[param_2 >> 0x14];
          cStack_1e = "01"[param_2 >> 0x10 & 0xf];
          cStack_1d = "01"[param_2 >> 0xc & 0xf];
          cStack_1c = "01"[param_2 >> 8 & 0xf];
          cStack_1b = "01"[param_2 >> 4 & 0xf];
          local_1a = CONCAT11(0x7d,"01"[param_2 & 0xf]);
          *(undefined2 *)((long)&uStack_24 + (ulong)uVar4) = 0x755c;
          *(undefined1 *)((long)&local_22 + (ulong)uVar4) = 0x7b;
          *(undefined2 *)(param_1 + 2) = local_1a;
          *(ulong *)param_1 =
               CONCAT17(cStack_1b,
                        CONCAT16(cStack_1c,
                                 CONCAT15(cStack_1d,
                                          CONCAT14(cStack_1e,
                                                   CONCAT13(cStack_1f,CONCAT12(uStack_20,local_22)))
                                         )));
          uVar3 = 10;
        }
        goto LAB_00680ea9;
      }
      *(undefined2 *)param_1 = 0x225c;
    }
  }
  else if (param_2 == 0x27) {
    *(undefined2 *)param_1 = 0x275c;
  }
  else {
    if (param_2 != 0x5c) goto LAB_00680e78;
    *(undefined2 *)param_1 = 0x5c5c;
  }
  *(undefined8 *)((long)param_1 + 2) = 0;
  uVar3 = 2;
  cVar1 = '\0';
LAB_00680ea9:
  *(char *)(param_1 + 3) = cVar1;
  *(undefined1 *)((long)param_1 + 0xd) = uVar3;
  return;
}

