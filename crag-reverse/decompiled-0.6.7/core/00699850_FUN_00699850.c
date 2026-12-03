// FUN_00699850

undefined8
FUN_00699850(long *param_1,undefined8 *****param_2,int *param_3,int *param_4,byte param_5,
            undefined4 param_6,int param_7,undefined4 param_8)

{
  long *plVar1;
  long lVar2;
  undefined8 *puVar3;
  char cVar4;
  undefined8 uVar5;
  undefined *puVar6;
  undefined8 uVar7;
  undefined8 *****local_b8;
  int *local_b0;
  long *local_a8;
  undefined4 local_9c;
  undefined8 *******local_98;
  undefined1 *local_90;
  long *******local_88;
  undefined1 *puStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  int local_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int local_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  
  plVar1 = (long *)*param_1;
  lVar2 = param_1[1];
  if ((param_2 == (undefined8 *****)0x0) && ((char)plVar1[4] == '\0')) {
LAB_0069987e:
    param_1[1] = lVar2 + 1;
    uVar5 = 0;
  }
  else {
    puVar3 = (undefined8 *)*plVar1;
    local_b8 = param_2;
    local_b0 = param_4;
    local_a8 = param_1;
    if (lVar2 == 0) {
      local_88 = (long *******)(plVar1 + 3);
      puStack_80 = &LAB_00659a30;
      cVar4 = FUN_00658980(*puVar3,puVar3[1],&DAT_0018d315,&local_88);
      if (cVar4 == '\0') {
        if ((char)plVar1[4] == '\x01') {
          local_88 = (long *******)&local_b8;
          puStack_80 = &LAB_00699c40;
          local_78 = 0;
          uStack_70 = CONCAT62(uStack_70._2_6_,0x12);
          cVar4 = FUN_00658980(*(undefined8 *)*plVar1,((undefined8 *)*plVar1)[1],&DAT_0018d320,
                               &local_88);
          goto joined_r0x00699998;
        }
        goto LAB_0069999e;
      }
    }
    else {
      cVar4 = (**(code **)(puVar3[1] + 0x18))(*puVar3,&DAT_0018d32c,6);
      if (cVar4 == '\0') {
        if ((char)plVar1[4] == '\x01') {
          local_88 = (long *******)&DAT_00154580;
          puStack_80 = &LAB_00658900;
          local_78 = 0;
          uStack_70 = CONCAT62(uStack_70._2_6_,0x15);
          cVar4 = FUN_00658980(*(undefined8 *)*plVar1,((undefined8 *)*plVar1)[1],&DAT_001597f0,
                               &local_88);
joined_r0x00699998:
          if (cVar4 != '\0') goto LAB_00699ab3;
        }
LAB_0069999e:
        if (*param_3 == -1) {
          cVar4 = (**(code **)(((undefined8 *)*plVar1)[1] + 0x18))
                            (*(undefined8 *)*plVar1,&DAT_0018ccd4,9);
        }
        else {
          if ((char)plVar1[4] == '\0') {
            local_48 = *(undefined8 *)(param_3 + 0x10);
            uStack_40 = *(undefined8 *)(param_3 + 0x12);
            local_88 = *(long ********)param_3;
            puStack_80 = *(undefined1 **)(param_3 + 2);
            local_78 = *(undefined8 *)(param_3 + 4);
            uStack_70 = *(undefined8 *)(param_3 + 6);
            local_68 = param_3[8];
            iStack_64 = param_3[9];
            iStack_60 = param_3[10];
            iStack_5c = param_3[0xb];
            local_58 = param_3[0xc];
            iStack_54 = param_3[0xd];
            iStack_50 = param_3[0xe];
            iStack_4c = param_3[0xf];
            uVar5 = *(undefined8 *)*plVar1;
            uVar7 = ((undefined8 *)*plVar1)[1];
            puVar6 = &DAT_0018d332;
          }
          else {
            local_48 = *(undefined8 *)(param_3 + 0x10);
            uStack_40 = *(undefined8 *)(param_3 + 0x12);
            local_88 = *(long ********)param_3;
            puStack_80 = *(undefined1 **)(param_3 + 2);
            local_78 = *(undefined8 *)(param_3 + 4);
            uStack_70 = *(undefined8 *)(param_3 + 6);
            local_68 = param_3[8];
            iStack_64 = param_3[9];
            iStack_60 = param_3[10];
            iStack_5c = param_3[0xb];
            local_58 = param_3[0xc];
            iStack_54 = param_3[0xd];
            iStack_50 = param_3[0xe];
            iStack_4c = param_3[0xf];
            uVar5 = *(undefined8 *)*plVar1;
            uVar7 = ((undefined8 *)*plVar1)[1];
            puVar6 = &DAT_00164205;
          }
          local_90 = &LAB_00699d00;
          local_98 = &local_88;
          cVar4 = FUN_00658980(uVar5,uVar7,puVar6,&local_98);
        }
        if ((cVar4 == '\0') &&
           (cVar4 = (**(code **)(((undefined8 *)*plVar1)[1] + 0x18))
                              (*(undefined8 *)*plVar1,&DAT_0018d314,1), cVar4 == '\0')) {
          param_1 = local_a8;
          if ((param_5 & *local_b0 != 2) != 1) goto LAB_0069987e;
          local_9c = param_6;
          if ((char)plVar1[4] == '\x01') {
            local_88 = (long *******)&DAT_00154580;
            puStack_80 = &LAB_00658900;
            local_78 = 0;
            uStack_70 = CONCAT62(uStack_70._2_6_,0x12);
            cVar4 = FUN_00658980(*(undefined8 *)*plVar1,((undefined8 *)*plVar1)[1],&DAT_001597f0,
                                 &local_88);
            if (cVar4 != '\0') goto LAB_00699ab3;
          }
          cVar4 = (**(code **)(((undefined8 *)*plVar1)[1] + 0x18))
                            (*(undefined8 *)*plVar1,&DAT_00154620,0x10);
          if (cVar4 == '\0') {
            local_88 = (long *******)*plVar1;
            puStack_80 = *(undefined1 **)local_b0;
            local_78 = *(undefined8 *)(local_b0 + 2);
            uStack_70 = *(undefined8 *)(local_b0 + 4);
            cVar4 = (**(code **)(plVar1[2] + 0x20))(plVar1[1],local_88,&puStack_80);
            if (cVar4 == '\0') {
              local_88 = (long *******)&local_9c;
              puStack_80 = &LAB_0065c1e0;
              cVar4 = FUN_00658980(*(undefined8 *)*plVar1,((undefined8 *)*plVar1)[1],&DAT_00162bfe,
                                   &local_88);
              if (cVar4 == '\0') {
                if (param_7 == 1) {
                  local_98 = (undefined8 *******)CONCAT44(local_98._4_4_,param_8);
                  local_88 = (long *******)&local_98;
                  puStack_80 = &LAB_0065c1e0;
                  cVar4 = FUN_00658980(*(undefined8 *)*plVar1,((undefined8 *)*plVar1)[1],
                                       &DAT_00162bfe,&local_88);
                  if (cVar4 != '\0') goto LAB_00699ab3;
                }
                cVar4 = (**(code **)(((undefined8 *)*plVar1)[1] + 0x18))
                                  (*(undefined8 *)*plVar1,&DAT_0018d314,1);
                param_1 = local_a8;
                if (cVar4 != '\0') {
                  return 1;
                }
                goto LAB_0069987e;
              }
            }
          }
        }
      }
    }
LAB_00699ab3:
    uVar5 = 1;
  }
  return uVar5;
}

