// FUN_004e9d20

void FUN_004e9d20(undefined8 *param_1,long param_2,char param_3,long param_4,long param_5,
                 long param_6,long param_7)

{
  long lVar1;
  long lVar2;
  long lVar3;
  byte bVar4;
  char cVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  byte bVar9;
  
  if (*(char *)(param_2 + 0x303) == '\0') {
    *param_1 = 0;
    param_1[2] = 0;
    param_1[4] = 0xffffffffffffffff;
    param_1[5] = "account_disabled";
    param_1[6] = 0x10;
    param_1[7] = 0xffffffffffffffff;
    param_1[8] = "bound account is disabled";
    param_1[9] = 0x19;
    param_1[10] = 0;
    *(undefined4 *)(param_1 + 0xb) = 0x2020199;
    *(undefined1 *)((long)param_1 + 0x5c) = 6;
    return;
  }
  if ((param_4 != 0) &&
     ((param_5 != *(long *)(param_2 + 0x148) ||
      (iVar6 = (*(code *)PTR_bcmp_00713b08)(param_4,*(undefined8 *)(param_2 + 0x140),param_5),
      iVar6 != 0)))) {
    *param_1 = 0;
    param_1[2] = 0;
    param_1[4] = 0xffffffffffffffff;
    param_1[5] = "proxy_id_mismatch";
    param_1[6] = 0x11;
    param_1[7] = 0xffffffffffffffff;
    param_1[8] = "requested proxy_id does not match account\'s strict binding";
    param_1[9] = 0x3a;
    goto LAB_004ea08d;
  }
  if (param_6 != 0) {
    if (param_7 == *(long *)(param_2 + 0x330)) {
      if (param_7 == 0) {
        bVar9 = 1;
      }
      else {
        lVar3 = *(long *)(param_2 + 0x328);
        bVar9 = 1;
        lVar7 = 0;
        do {
          lVar1 = lVar7 + 1;
          bVar4 = FUN_00660d10(*(char *)(param_6 + lVar7) == *(char *)(lVar3 + lVar7));
          bVar9 = bVar9 & bVar4;
          lVar7 = lVar1;
        } while (param_7 != lVar1);
      }
      cVar5 = FUN_00660d10(bVar9);
      if (cVar5 != '\0') goto LAB_004e9ea0;
    }
    *param_1 = 0;
    param_1[2] = 0;
    param_1[4] = 0xffffffffffffffff;
    param_1[5] = &DAT_0016ce55;
    param_1[6] = 0x1a;
    param_1[7] = 0xffffffffffffffff;
    param_1[8] = "proxy_sha256 drift detected; re-calibration required";
    param_1[9] = 0x34;
    goto LAB_004ea08d;
  }
LAB_004e9ea0:
  lVar3 = *(long *)(param_2 + 0x3a0);
  if (lVar3 == 0) {
LAB_004e9f7e:
    if (param_3 == '\0') {
LAB_004ea03f:
      *param_1 = 2;
      return;
    }
    if ((*(char *)(param_2 + 0xd0) != '\0') &&
       (lVar3 = *(long *)(param_2 + 0x68), lVar3 == *(long *)(param_2 + 0x330))) {
      if (lVar3 == 0) {
        bVar9 = 1;
      }
      else {
        lVar7 = *(long *)(param_2 + 0x60);
        lVar1 = *(long *)(param_2 + 0x328);
        bVar9 = 1;
        lVar8 = 0;
        do {
          lVar2 = lVar8 + 1;
          bVar4 = FUN_00660d10(*(char *)(lVar7 + lVar8) == *(char *)(lVar1 + lVar8));
          bVar9 = bVar9 & bVar4;
          lVar8 = lVar2;
        } while (lVar3 != lVar2);
      }
      cVar5 = FUN_00660d10(bVar9);
      if (cVar5 != '\0') goto LAB_004ea03f;
    }
    *param_1 = 0;
    param_1[2] = 0;
    param_1[4] = 0xffffffffffffffff;
    param_1[5] = "proxy_not_calibrated";
    param_1[6] = 0x14;
    param_1[7] = 0xffffffffffffffff;
    param_1[8] = "account proxy has not passed strict calibration";
    param_1[9] = 0x2f;
  }
  else {
    lVar7 = *(long *)(lVar3 + 0x68);
    if (lVar7 == *(long *)(param_2 + 0x330)) {
      if (lVar7 == 0) {
        bVar9 = 1;
      }
      else {
        lVar3 = *(long *)(lVar3 + 0x60);
        lVar1 = *(long *)(param_2 + 0x328);
        bVar9 = 1;
        lVar8 = 0;
        do {
          lVar2 = lVar8 + 1;
          bVar4 = FUN_00660d10(*(char *)(lVar3 + lVar8) == *(char *)(lVar1 + lVar8));
          bVar9 = bVar9 & bVar4;
          lVar8 = lVar2;
        } while (lVar7 != lVar2);
      }
      cVar5 = FUN_00660d10(bVar9);
      if (cVar5 != '\0') goto LAB_004e9f7e;
    }
    *param_1 = 0;
    param_1[2] = 0;
    param_1[4] = 0xffffffffffffffff;
    param_1[5] = &DAT_0016ce55;
    param_1[6] = 0x1a;
    param_1[7] = 0xffffffffffffffff;
    param_1[8] = "local proxy bridge digest drifted from bound proxy";
    param_1[9] = 0x32;
  }
LAB_004ea08d:
  param_1[10] = 0;
  *(undefined4 *)(param_1 + 0xb) = 0x2020199;
  *(undefined1 *)((long)param_1 + 0x5c) = 6;
  return;
}

