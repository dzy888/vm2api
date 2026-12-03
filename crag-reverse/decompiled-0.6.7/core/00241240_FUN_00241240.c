// FUN_00241240

void FUN_00241240(long *param_1,ulong *param_2)

{
  char cVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  long *local_b8;
  char local_a9;
  long local_a8;
  undefined1 *puStack_a0;
  long local_98;
  char local_89;
  ulong local_88;
  undefined1 local_80;
  undefined1 local_7f;
  undefined1 *local_78;
  char local_70;
  char local_6f;
  long *local_68;
  ulong local_60;
  int local_54;
  long *local_50;
  undefined8 local_48 [3];
  
  local_50 = param_1;
  puStack_a0 = (undefined1 *)(*(code *)PTR_malloc_00713ae0)(0x80);
  if (puStack_a0 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,0x80);
  }
  local_a8 = 0x80;
  uVar2 = *param_2;
  local_b8 = &local_a8;
  switch(uVar2 ^ 0x8000000000000000) {
  case 0:
    uVar2 = param_2[5];
    local_88 = param_2[7];
    *puStack_a0 = 0x7b;
    local_98 = 1;
                    /* try { // try from 002412ca to 00242237 has its CatchHandler @ 00242253 */
    FUN_00628a80(&local_a8,&DAT_00158b48,4);
    if (local_a8 == local_98) {
      FUN_002ca600(&local_a8,local_98,1,1,1);
    }
    plVar7 = local_b8;
    puStack_a0[local_98] = 0x3a;
    local_98 = local_98 + 1;
    FUN_00628a80(local_b8,"attached",8);
    uVar3 = param_2[1];
    uVar4 = param_2[2];
    lVar6 = plVar7[2];
    if (*plVar7 == lVar6) {
      FUN_002ca600(plVar7,lVar6,1,1,1);
      lVar6 = plVar7[2];
    }
    plVar8 = local_b8;
    *(undefined1 *)(plVar7[1] + lVar6) = 0x2c;
    plVar7[2] = lVar6 + 1;
    FUN_00628a80(local_b8,&DAT_00159490,8);
    lVar6 = plVar8[2];
    if (*plVar8 == lVar6) {
      FUN_002ca600(plVar8,lVar6,1,1,1);
      lVar6 = plVar8[2];
    }
    plVar7 = local_b8;
    *(undefined1 *)(plVar8[1] + lVar6) = 0x3a;
    plVar8[2] = lVar6 + 1;
    FUN_00628a80(local_b8,uVar3,uVar4);
    uVar3 = param_2[3];
    uVar4 = param_2[4];
    lVar6 = plVar7[2];
    if (*plVar7 == lVar6) {
      FUN_002ca600(plVar7,lVar6,1,1,1);
      lVar6 = plVar7[2];
    }
    plVar8 = local_b8;
    *(undefined1 *)(plVar7[1] + lVar6) = 0x2c;
    plVar7[2] = lVar6 + 1;
    FUN_00628a80(local_b8,"session_id",10);
    lVar6 = plVar8[2];
    if (*plVar8 == lVar6) {
      FUN_002ca600(plVar8,lVar6,1,1,1);
      lVar6 = plVar8[2];
    }
    plVar7 = local_b8;
    *(undefined1 *)(plVar8[1] + lVar6) = 0x3a;
    plVar8[2] = lVar6 + 1;
    FUN_00628a80(local_b8,uVar3,uVar4);
    if (uVar2 != 0) {
      uVar3 = param_2[6];
      lVar6 = plVar7[2];
      if (*plVar7 == lVar6) {
        FUN_002ca600(plVar7,lVar6,1,1,1);
        lVar6 = plVar7[2];
      }
      plVar8 = local_b8;
      *(undefined1 *)(plVar7[1] + lVar6) = 0x2c;
      plVar7[2] = lVar6 + 1;
      FUN_00628a80(local_b8,&DAT_001594e0,8);
      lVar6 = plVar8[2];
      if (*plVar8 == lVar6) {
        FUN_002ca600(plVar8,lVar6,1,1,1);
        lVar6 = plVar8[2];
      }
      plVar7 = local_b8;
      *(undefined1 *)(plVar8[1] + lVar6) = 0x3a;
      plVar8[2] = lVar6 + 1;
      FUN_00628a80(local_b8,uVar2,uVar3);
    }
    if (local_88 != 0) {
      uVar2 = param_2[8];
      lVar6 = plVar7[2];
      if (*plVar7 == lVar6) {
        FUN_002ca600(plVar7,lVar6,1,1,1);
        lVar6 = plVar7[2];
      }
      plVar8 = local_b8;
      *(undefined1 *)(plVar7[1] + lVar6) = 0x2c;
      plVar7[2] = lVar6 + 1;
      FUN_00628a80(local_b8,&DAT_001598f0,8);
      lVar6 = plVar8[2];
      if (*plVar8 == lVar6) {
        FUN_002ca600(plVar8,lVar6,1,1,1);
        lVar6 = plVar8[2];
      }
      plVar7 = local_b8;
      *(undefined1 *)(plVar8[1] + lVar6) = 0x3a;
      plVar8[2] = lVar6 + 1;
      FUN_00628a80(local_b8,local_88,uVar2);
    }
    lVar6 = plVar7[2];
    if (*plVar7 == lVar6) {
      FUN_002ca600(plVar7,lVar6,1,1,1);
LAB_002420ee:
      lVar6 = plVar7[2];
    }
    break;
  case 1:
    uVar3 = param_2[0xc];
    uVar2 = param_2[10];
    local_88 = CONCAT44(local_88._4_4_,(int)param_2[5]);
    local_a9 = *(char *)((long)param_2 + 0x61);
    local_60 = param_2[1];
    *puStack_a0 = 0x7b;
    local_98 = 1;
    local_70 = '\0';
    local_68 = (long *)&local_b8;
    FUN_00628a80(&local_a8,&DAT_00158b48,4);
    plVar7 = local_b8;
    lVar6 = local_b8[2];
    if (*local_b8 == lVar6) {
      FUN_002ca600(local_b8,lVar6,1,1,1);
      lVar6 = plVar7[2];
    }
    *(undefined1 *)(plVar7[1] + lVar6) = 0x3a;
    plVar7[2] = lVar6 + 1;
    FUN_00628a80(local_b8,"submit",6);
    plVar7 = local_b8;
    uVar4 = param_2[6];
    uVar5 = param_2[7];
    lVar6 = local_b8[2];
    if (*local_b8 == lVar6) {
      FUN_002ca600(local_b8,lVar6,1,1,1);
      lVar6 = plVar7[2];
    }
    *(undefined1 *)(plVar7[1] + lVar6) = 0x2c;
    plVar7[2] = lVar6 + 1;
    FUN_00628a80(local_b8,"request_id",10);
    plVar7 = local_b8;
    lVar6 = local_b8[2];
    if (*local_b8 == lVar6) {
      FUN_002ca600(local_b8,lVar6,1,1,1);
      lVar6 = plVar7[2];
    }
    *(undefined1 *)(plVar7[1] + lVar6) = 0x3a;
    plVar7[2] = lVar6 + 1;
    FUN_00628a80(local_b8,uVar4,uVar5);
    plVar7 = local_b8;
    uVar4 = param_2[8];
    uVar5 = param_2[9];
    lVar6 = local_b8[2];
    if (*local_b8 == lVar6) {
      FUN_002ca600(local_b8,lVar6,1,1,1);
      lVar6 = plVar7[2];
    }
    *(undefined1 *)(plVar7[1] + lVar6) = 0x2c;
    plVar7[2] = lVar6 + 1;
    local_6f = '\x02';
    FUN_00628a80(local_b8,"text",4);
    plVar7 = local_b8;
    lVar6 = local_b8[2];
    if (*local_b8 == lVar6) {
      FUN_002ca600(local_b8,lVar6,1,1,1);
      lVar6 = plVar7[2];
    }
    *(undefined1 *)(plVar7[1] + lVar6) = 0x3a;
    plVar7[2] = lVar6 + 1;
    FUN_00628a80(local_b8,uVar4,uVar5);
    if (((char)uVar3 != '\x02') && (lVar6 = FUN_00324000(&local_70,(char)uVar3), lVar6 != 0)) {
LAB_00241d74:
      local_50[1] = lVar6;
      *local_50 = -1;
      if (local_a8 == 0) {
        return;
      }
      (*(code *)PTR_free_00713af8)(puStack_a0);
      return;
    }
    plVar7 = local_68;
    if (uVar2 != 0) {
      if (local_70 != '\0') {
        local_48[0] = 10;
        lVar6 = FUN_00683a90(local_48,0,0);
        goto LAB_00241d74;
      }
      uVar3 = param_2[0xb];
      plVar8 = (long *)*local_68;
      if (local_6f != '\x01') {
        lVar6 = plVar8[2];
        if (*plVar8 == lVar6) {
          FUN_002ca600(plVar8,lVar6,1,1,1);
          lVar6 = plVar8[2];
        }
        *(undefined1 *)(plVar8[1] + lVar6) = 0x2c;
        plVar8[2] = lVar6 + 1;
        plVar8 = (long *)*plVar7;
      }
      local_6f = '\x02';
      FUN_00628a80(plVar8,"system_prompt",0xd);
      plVar8 = (long *)*plVar7;
      lVar6 = plVar8[2];
      if (*plVar8 == lVar6) {
        FUN_002ca600(plVar8,lVar6,1,1,1);
        lVar6 = plVar8[2];
      }
      *(undefined1 *)(plVar8[1] + lVar6) = 0x3a;
      plVar8[2] = lVar6 + 1;
      FUN_00628a80(*plVar7,uVar2,uVar3);
    }
    if (((((int)local_88 != 0) &&
         (lVar6 = FUN_003243f0(&local_70,*(undefined4 *)((long)param_2 + 0x2c)), lVar6 != 0)) ||
        ((local_a9 != '\x02' && (lVar6 = FUN_00324270(&local_70,local_a9), lVar6 != 0)))) ||
       ((local_60 != 0xfffffffffffffffe && (lVar6 = FUN_00323d80(&local_70,param_2 + 1), lVar6 != 0)
        ))) goto LAB_00241d74;
    if ((local_70 != '\0') || (local_6f == '\0')) goto LAB_00241ae0;
    plVar7 = (long *)*local_68;
    lVar6 = plVar7[2];
    if (*plVar7 == lVar6) {
      FUN_002ca600(plVar7,lVar6,1,1,1);
      goto LAB_00242007;
    }
    goto LAB_002415d1;
  default:
    cVar1 = *(char *)((long)param_2 + 0x81);
    local_88 = param_2[0xc];
    local_a9 = *(char *)((long)param_2 + 0x82);
    local_60 = param_2[0xe];
    local_54 = (int)param_2[4];
    local_89 = *(char *)((long)param_2 + 0x83);
    *puStack_a0 = 0x7b;
    local_98 = 1;
    local_80 = 0;
    local_78 = (undefined1 *)&local_b8;
    FUN_00628a80(&local_a8,&DAT_00158b48,4);
    plVar7 = local_b8;
    lVar6 = local_b8[2];
    if (*local_b8 == lVar6) {
      FUN_002ca600(local_b8,lVar6,1,1,1);
      lVar6 = plVar7[2];
    }
    *(undefined1 *)(plVar7[1] + lVar6) = 0x3a;
    plVar7[2] = lVar6 + 1;
    FUN_00628a80(local_b8,"submit_shm",10);
    plVar7 = local_b8;
    uVar3 = param_2[5];
    uVar4 = param_2[6];
    lVar6 = local_b8[2];
    if (*local_b8 == lVar6) {
      FUN_002ca600(local_b8,lVar6,1,1,1);
      lVar6 = plVar7[2];
    }
    *(undefined1 *)(plVar7[1] + lVar6) = 0x2c;
    plVar7[2] = lVar6 + 1;
    local_7f = 2;
    FUN_00628a80(local_b8,"request_id",10);
    plVar7 = local_b8;
    lVar6 = local_b8[2];
    if (*local_b8 == lVar6) {
      FUN_002ca600(local_b8,lVar6,1,1,1);
      lVar6 = plVar7[2];
    }
    *(undefined1 *)(plVar7[1] + lVar6) = 0x3a;
    plVar7[2] = lVar6 + 1;
    FUN_00628a80(local_b8,uVar3,uVar4);
    lVar6 = FUN_00325080(&local_80,"seq",3,param_2[9]);
    if (((((((lVar6 != 0) || (lVar6 = FUN_00324dc0(&local_80,"offset",6,param_2[10]), lVar6 != 0))
           || (lVar6 = FUN_00324dc0(&local_80,"length",6,param_2[0xb]), lVar6 != 0)) ||
          ((lVar6 = FUN_00324b30(&local_80,param_2[7],param_2[8]), lVar6 != 0 ||
           (lVar6 = FUN_00324c30(&local_80,"allow_multi_attempt",0x13,(int)param_2[0x10]),
           lVar6 != 0)))) ||
         ((cVar1 != '\0' && (lVar6 = FUN_00324c30(&local_80,"allow_subagents",0xf,1), lVar6 != 0))))
        || ((((local_88 != 0 &&
              (lVar6 = FUN_00324110(&local_80,"expected_native_conversation_id",0x1f,local_88,
                                    param_2[0xd]), lVar6 != 0)) ||
             ((local_a9 != '\x02' && (lVar6 = FUN_00324000(&local_80,local_a9), lVar6 != 0)))) ||
            ((((local_60 != 0 &&
               (lVar6 = FUN_00324110(&local_80,"system_prompt",0xd,local_60,param_2[0xf]),
               lVar6 != 0)) ||
              ((local_54 != 0 &&
               (lVar6 = FUN_003243f0(&local_80,*(undefined4 *)((long)param_2 + 0x24)), lVar6 != 0)))
              ) || ((local_89 != '\x02' && (lVar6 = FUN_00324270(&local_80,local_89), lVar6 != 0))))
            )))) ||
       ((uVar2 != 0xfffffffffffffffe && (lVar6 = FUN_00323d80(&local_80,param_2), lVar6 != 0))))
    goto LAB_00241d74;
    FUN_0062efd0(&local_80);
    goto LAB_00241ae0;
  case 3:
    uVar2 = param_2[5];
    local_88 = param_2[7];
    *puStack_a0 = 0x7b;
    local_98 = 1;
    FUN_00628a80(&local_a8,&DAT_00158b48,4);
    if (local_a8 == local_98) {
      FUN_002ca600(&local_a8,local_98,1,1,1);
    }
    plVar7 = local_b8;
    puStack_a0[local_98] = 0x3a;
    local_98 = local_98 + 1;
    FUN_00628a80(local_b8,"control",7);
    uVar3 = param_2[1];
    uVar4 = param_2[2];
    lVar6 = plVar7[2];
    if (*plVar7 == lVar6) {
      FUN_002ca600(plVar7,lVar6,1,1,1);
      lVar6 = plVar7[2];
    }
    plVar8 = local_b8;
    *(undefined1 *)(plVar7[1] + lVar6) = 0x2c;
    plVar7[2] = lVar6 + 1;
    FUN_00628a80(local_b8,"control_id",10);
    lVar6 = plVar8[2];
    if (*plVar8 == lVar6) {
      FUN_002ca600(plVar8,lVar6,1,1,1);
      lVar6 = plVar8[2];
    }
    plVar7 = local_b8;
    *(undefined1 *)(plVar8[1] + lVar6) = 0x3a;
    plVar8[2] = lVar6 + 1;
    FUN_00628a80(local_b8,uVar3,uVar4);
    uVar3 = param_2[3];
    uVar4 = param_2[4];
    lVar6 = plVar7[2];
    if (*plVar7 == lVar6) {
      FUN_002ca600(plVar7,lVar6,1,1,1);
      lVar6 = plVar7[2];
    }
    plVar8 = local_b8;
    *(undefined1 *)(plVar7[1] + lVar6) = 0x2c;
    plVar7[2] = lVar6 + 1;
    FUN_00628a80(local_b8,"action",6);
    lVar6 = plVar8[2];
    if (*plVar8 == lVar6) {
      FUN_002ca600(plVar8,lVar6,1,1,1);
      lVar6 = plVar8[2];
    }
    plVar7 = local_b8;
    *(undefined1 *)(plVar8[1] + lVar6) = 0x3a;
    plVar8[2] = lVar6 + 1;
    FUN_00628a80(local_b8,uVar3,uVar4);
    if (uVar2 != 0) {
      uVar3 = param_2[6];
      lVar6 = plVar7[2];
      if (*plVar7 == lVar6) {
        FUN_002ca600(plVar7,lVar6,1,1,1);
        lVar6 = plVar7[2];
      }
      plVar8 = local_b8;
      *(undefined1 *)(plVar7[1] + lVar6) = 0x2c;
      plVar7[2] = lVar6 + 1;
      FUN_00628a80(local_b8,"target_id",9);
      lVar6 = plVar8[2];
      if (*plVar8 == lVar6) {
        FUN_002ca600(plVar8,lVar6,1,1,1);
        lVar6 = plVar8[2];
      }
      plVar7 = local_b8;
      *(undefined1 *)(plVar8[1] + lVar6) = 0x3a;
      plVar8[2] = lVar6 + 1;
      FUN_00628a80(local_b8,uVar2,uVar3);
    }
    if (local_88 != 0) {
      uVar2 = param_2[8];
      lVar6 = plVar7[2];
      if (*plVar7 == lVar6) {
        FUN_002ca600(plVar7,lVar6,1,1,1);
        lVar6 = plVar7[2];
      }
      plVar8 = local_b8;
      *(undefined1 *)(plVar7[1] + lVar6) = 0x2c;
      plVar7[2] = lVar6 + 1;
      FUN_00628a80(local_b8,&DAT_00159870,8);
      lVar6 = plVar8[2];
      if (*plVar8 == lVar6) {
        FUN_002ca600(plVar8,lVar6,1,1,1);
        lVar6 = plVar8[2];
      }
      plVar7 = local_b8;
      *(undefined1 *)(plVar8[1] + lVar6) = 0x3a;
      plVar8[2] = lVar6 + 1;
      FUN_00628a80(local_b8,local_88,uVar2);
    }
    lVar6 = plVar7[2];
    if (*plVar7 == lVar6) {
      FUN_002ca600(plVar7,lVar6,1,1,1);
      goto LAB_002420ee;
    }
    break;
  case 4:
    *puStack_a0 = 0x7b;
    local_98 = 1;
    FUN_00628a80(&local_a8,&DAT_00158b48,4);
    if (local_a8 == local_98) {
      FUN_002ca600(&local_a8,local_98,1,1,1);
    }
    puStack_a0[local_98] = 0x3a;
    local_98 = local_98 + 1;
    FUN_00628a80(&local_a8,"cancel",6);
    uVar2 = param_2[1];
    uVar3 = param_2[2];
    if (local_a8 == local_98) {
      FUN_002ca600(&local_a8,local_98,1,1,1);
    }
    puStack_a0[local_98] = 0x2c;
    local_98 = local_98 + 1;
    FUN_00628a80(&local_a8,"request_id",10);
    if (local_a8 == local_98) {
      FUN_002ca600(&local_a8,local_98,1,1,1);
    }
    puStack_a0[local_98] = 0x3a;
    local_98 = local_98 + 1;
    FUN_00628a80(&local_a8,uVar2,uVar3);
    plVar7 = local_b8;
    lVar6 = local_b8[2];
    if (*local_b8 == lVar6) {
      FUN_002ca600(local_b8,lVar6,1,1,1);
LAB_00242007:
      lVar6 = plVar7[2];
    }
LAB_002415d1:
    *(undefined1 *)(plVar7[1] + lVar6) = 0x7d;
    plVar7[2] = lVar6 + 1;
    goto LAB_00241ae0;
  }
  *(undefined1 *)(plVar7[1] + lVar6) = 0x7d;
  plVar7[2] = lVar6 + 1;
LAB_00241ae0:
  local_50[2] = local_98;
  *local_50 = local_a8;
  local_50[1] = (long)puStack_a0;
  return;
}

