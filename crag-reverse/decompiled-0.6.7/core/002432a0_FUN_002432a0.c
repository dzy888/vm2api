// FUN_002432a0

undefined1  [16] FUN_002432a0(long param_1,ulong *param_2)

{
  ulong uVar1;
  ulong uVar2;
  char cVar3;
  undefined8 uVar4;
  long lVar5;
  int *piVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  undefined1 auVar14 [16];
  char local_48 [8];
  ulong local_40;
  
  uVar1 = *param_2;
  uVar2 = param_2[2];
  uVar9 = uVar2;
  uVar10 = uVar1;
  if (uVar1 - uVar2 < 0x20) {
    auVar14 = FUN_002ca690(param_1,param_2);
    uVar7 = auVar14._8_8_;
    if (auVar14._0_8_ == 1) {
LAB_002432e6:
      uVar4 = 1;
      goto LAB_002435d5;
    }
    if (uVar7 != 0) {
      uVar10 = *param_2;
      uVar9 = param_2[2];
      goto LAB_00243302;
    }
    uVar7 = 0;
  }
  else {
LAB_00243302:
    uVar8 = 0x2000;
    do {
      uVar7 = uVar10;
      if ((uVar9 == uVar10) && (uVar10 == uVar1)) {
        auVar14 = FUN_002ca690(param_1,param_2);
        uVar7 = auVar14._8_8_;
        if (auVar14._0_8_ == 1) goto LAB_002432e6;
        uVar9 = param_2[2];
        if (uVar7 == 0) break;
        uVar7 = *param_2;
      }
      uVar10 = uVar7;
      uVar12 = param_2[1];
      if (uVar9 == uVar7) {
        uVar10 = uVar7 * 2;
        if (uVar7 * 2 < uVar7 + 0x20) {
          uVar10 = uVar7 + 0x20;
        }
        FUN_004f3e60(local_48,uVar7,param_2[1],uVar10,1,1);
        if (local_48[0] != '\0') {
          uVar4 = 1;
          uVar7 = 0x2600000003;
          goto LAB_002435d5;
        }
        param_2[1] = local_40;
        *param_2 = uVar10;
        uVar12 = local_40;
      }
      uVar11 = uVar10 - uVar9;
      if (uVar8 < uVar10 - uVar9) {
        uVar11 = uVar8;
      }
      uVar8 = *(ulong *)(param_1 + 8);
      if (uVar8 == 0) {
        param_2[2] = uVar9;
        break;
      }
      lVar13 = 0;
      do {
        uVar7 = uVar11 - lVar13;
        if (uVar8 < uVar7) {
          uVar7 = 0x7fffffffffffffff;
          if (uVar8 < 0x7fffffffffffffff) {
            uVar7 = uVar8;
          }
          lVar5 = (*(code *)PTR_read_00713b40)
                            (*(undefined4 *)(param_1 + 0x10),lVar13 + uVar12 + uVar9,uVar7);
          if (lVar5 == -1) {
            piVar6 = (int *)(*(code *)PTR___errno_location_00713b48)();
            if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
              PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
            }
            uVar7 = (long)*piVar6 << 0x20 | 2;
            lVar5 = 0;
          }
          else {
            uVar7 = 0;
          }
          lVar13 = lVar13 + lVar5;
          uVar8 = uVar8 - lVar5;
          *(ulong *)(param_1 + 8) = uVar8;
        }
        else {
          if (0x7ffffffffffffffe < uVar7) {
            uVar7 = 0x7fffffffffffffff;
          }
          lVar5 = (*(code *)PTR_read_00713b40)
                            (*(undefined4 *)(param_1 + 0x10),lVar13 + uVar12 + uVar9,uVar7);
          if (lVar5 == -1) {
            piVar6 = (int *)(*(code *)PTR___errno_location_00713b48)();
            if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
              PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
            }
            uVar7 = (long)*piVar6 << 0x20 | 2;
            lVar5 = lVar13;
          }
          else {
            uVar7 = 0;
            lVar5 = lVar5 + lVar13;
          }
          uVar8 = uVar8 + (lVar13 - lVar5);
          *(ulong *)(param_1 + 8) = uVar8;
          lVar13 = lVar5;
        }
        if (uVar7 == 0) break;
        switch(uVar7 & 0xffffffff) {
        case 0:
          if (*(char *)(uVar7 + 0x10) != '#') {
LAB_002435a7:
            param_2[2] = lVar13 + uVar9;
            uVar4 = 1;
            goto LAB_002435d5;
          }
          break;
        case 2:
          cVar3 = (**(code **)(PTR_PTR_00715df0 + 0x10))(uVar7 >> 0x20);
          if (cVar3 == '\0') goto LAB_002435a7;
        }
      } while (uVar8 != 0);
      uVar9 = uVar9 + lVar13;
      param_2[2] = uVar9;
      uVar8 = 0xffffffffffffffff;
    } while (lVar13 != 0);
    uVar7 = uVar9 - uVar2;
  }
  uVar4 = 0;
LAB_002435d5:
  auVar14._8_8_ = uVar7;
  auVar14._0_8_ = uVar4;
  return auVar14;
}

