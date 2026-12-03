// FUN_00243600

undefined1  [16] FUN_00243600(long param_1,ulong *param_2)

{
  ulong uVar1;
  ulong uVar2;
  char cVar3;
  undefined8 uVar4;
  long lVar5;
  int *piVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  undefined1 auVar14 [16];
  char local_48 [8];
  ulong local_40;
  
  uVar1 = *param_2;
  uVar2 = param_2[2];
  uVar9 = uVar2;
  uVar8 = uVar1;
  if (uVar1 - uVar2 < 0x20) {
    auVar14 = FUN_002ca830(param_1,param_2);
    uVar10 = auVar14._8_8_;
    if (auVar14._0_8_ == 1) {
LAB_00243646:
      uVar4 = 1;
      goto LAB_0024390f;
    }
    if (uVar10 != 0) {
      uVar8 = *param_2;
      uVar9 = param_2[2];
      goto LAB_00243662;
    }
    uVar10 = 0;
  }
  else {
LAB_00243662:
    uVar13 = 0x2000;
    do {
      uVar10 = uVar8;
      if ((uVar9 == uVar8) && (uVar8 == uVar1)) {
        auVar14 = FUN_002ca830(param_1,param_2);
        uVar10 = auVar14._8_8_;
        if (auVar14._0_8_ == 1) goto LAB_00243646;
        uVar9 = param_2[2];
        if (uVar10 == 0) break;
        uVar10 = *param_2;
      }
      uVar8 = uVar10;
      uVar12 = param_2[1];
      if (uVar9 == uVar10) {
        uVar8 = uVar10 * 2;
        if (uVar10 * 2 < uVar10 + 0x20) {
          uVar8 = uVar10 + 0x20;
        }
        FUN_004f3e60(local_48,uVar10,param_2[1],uVar8,1,1);
        if (local_48[0] != '\0') {
          uVar4 = 1;
          uVar10 = 0x2600000003;
          goto LAB_0024390f;
        }
        param_2[1] = local_40;
        *param_2 = uVar8;
        uVar12 = local_40;
      }
      uVar11 = uVar8 - uVar9;
      if (uVar13 < uVar8 - uVar9) {
        uVar11 = uVar13;
      }
      uVar13 = *(ulong *)(param_1 + 8);
      if (uVar13 == 0) {
        param_2[2] = uVar9;
        break;
      }
      lVar7 = 0;
      do {
        if (uVar13 < uVar11 - lVar7) {
          lVar5 = (*(code *)PTR_recv_00713b50)
                            (*(undefined4 *)(param_1 + 0x10),lVar7 + uVar12 + uVar9,uVar13);
          if (lVar5 == -1) {
            piVar6 = (int *)(*(code *)PTR___errno_location_00713b48)();
            if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
              PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
            }
            uVar10 = (long)*piVar6 << 0x20 | 2;
            lVar5 = 0;
          }
          else {
            uVar10 = 0;
          }
          lVar7 = lVar7 + lVar5;
          uVar13 = uVar13 - lVar5;
          *(ulong *)(param_1 + 8) = uVar13;
        }
        else {
          lVar5 = (*(code *)PTR_recv_00713b50)
                            (*(undefined4 *)(param_1 + 0x10),lVar7 + uVar12 + uVar9,uVar11 - lVar7,0
                            );
          if (lVar5 == -1) {
            piVar6 = (int *)(*(code *)PTR___errno_location_00713b48)();
            if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
              PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
            }
            uVar10 = (long)*piVar6 << 0x20 | 2;
            lVar5 = lVar7;
          }
          else {
            uVar10 = 0;
            lVar5 = lVar5 + lVar7;
          }
          uVar13 = uVar13 + (lVar7 - lVar5);
          *(ulong *)(param_1 + 8) = uVar13;
          lVar7 = lVar5;
        }
        if (uVar10 == 0) break;
        switch(uVar10 & 0xffffffff) {
        case 0:
          if (*(char *)(uVar10 + 0x10) != '#') {
LAB_002438e1:
            param_2[2] = lVar7 + uVar9;
            uVar4 = 1;
            goto LAB_0024390f;
          }
          break;
        case 2:
          cVar3 = (**(code **)(PTR_PTR_00715df0 + 0x10))(uVar10 >> 0x20);
          if (cVar3 == '\0') goto LAB_002438e1;
        }
      } while (uVar13 != 0);
      uVar9 = uVar9 + lVar7;
      param_2[2] = uVar9;
      uVar13 = 0xffffffffffffffff;
    } while (lVar7 != 0);
    uVar10 = uVar9 - uVar2;
  }
  uVar4 = 0;
LAB_0024390f:
  auVar14._8_8_ = uVar10;
  auVar14._0_8_ = uVar4;
  return auVar14;
}

