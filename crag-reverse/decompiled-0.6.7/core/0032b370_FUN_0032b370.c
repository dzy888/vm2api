// FUN_0032b370

void FUN_0032b370(long *param_1,char *param_2)

{
  char cVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  bool bVar9;
  
  lVar8 = *param_1;
  lVar2 = param_1[1];
  if (lVar8 != lVar2) {
    if (*param_2 != '\0') {
      *param_1 = lVar8 + 0x18;
                    /* WARNING: Subroutine does not return */
      FUN_0065a970(&DAT_0018dbc2,0x28,&PTR_s__work_vendor_serde_json_1_0_154__007053d8);
    }
    cVar1 = param_2[1];
    *param_1 = lVar8 + 0x18;
    uVar3 = *(undefined8 *)(lVar8 + 8);
    uVar4 = *(undefined8 *)(lVar8 + 0x10);
    plVar5 = *(long **)(param_2 + 8);
    plVar7 = (long *)*plVar5;
    if (cVar1 != '\x01') {
      lVar6 = plVar7[2];
      if (*plVar7 == lVar6) {
        FUN_002ca600(plVar7,lVar6,1,1,1);
        lVar6 = plVar7[2];
      }
      *(undefined1 *)(plVar7[1] + lVar6) = 0x2c;
      plVar7[2] = lVar6 + 1;
      plVar7 = (long *)*plVar5;
    }
    param_2[1] = '\x02';
    FUN_00628a80(plVar7,uVar3,uVar4);
    if (lVar8 + 0x18 != lVar2) {
      lVar8 = lVar8 + 0x30;
      do {
        *param_1 = lVar8;
        uVar3 = *(undefined8 *)(lVar8 + -0x10);
        uVar4 = *(undefined8 *)(lVar8 + -8);
        plVar5 = *(long **)(param_2 + 8);
        plVar7 = (long *)*plVar5;
        lVar6 = plVar7[2];
        if (*plVar7 == lVar6) {
          FUN_002ca600(plVar7,lVar6,1,1,1);
          lVar6 = plVar7[2];
        }
        *(undefined1 *)(plVar7[1] + lVar6) = 0x2c;
        plVar7[2] = lVar6 + 1;
        lVar6 = *plVar5;
        param_2[1] = '\x02';
        FUN_00628a80(lVar6,uVar3,uVar4);
        bVar9 = lVar8 != lVar2;
        lVar8 = lVar8 + 0x18;
      } while (bVar9);
    }
  }
  return;
}

