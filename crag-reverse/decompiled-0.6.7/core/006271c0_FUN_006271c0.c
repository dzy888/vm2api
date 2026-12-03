// FUN_006271c0

undefined8 FUN_006271c0(undefined8 *param_1,undefined8 param_2)

{
  char cVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  uint uVar6;
  long lVar7;
  undefined1 auVar8 [16];
  
  if (param_1[2] - param_1[3] != 0) {
    lVar7 = param_1[2] - param_1[3];
    do {
      auVar8 = FUN_006f6380(*param_1,param_2,param_1 + 1);
      uVar5 = auVar8._8_8_;
      if (auVar8._0_8_ == 1) {
        return 2;
      }
      if (uVar5 == 0) {
        lVar2 = param_1[2];
        lVar4 = param_1[3];
        lVar3 = lVar2 - lVar4;
        if (lVar3 == lVar7) {
          FUN_006ba2c0(0x25,"early eof",9);
          return 1;
        }
      }
      else {
        uVar6 = auVar8._8_4_ & 3;
        switch(uVar6) {
        case 0:
          cVar1 = *(char *)(uVar5 + 0x10);
          break;
        case 1:
          cVar1 = *(char *)(uVar5 + 0x1f);
          break;
        case 2:
          cVar1 = (**(code **)(PTR_PTR_00715df0 + 8))(uVar5 >> 0x20);
          break;
        case 3:
          cVar1 = auVar8[0xc];
        }
        if (cVar1 != '#') {
          return 1;
        }
        if ((1 < uVar6 - 2) && (uVar6 != 0)) {
          (**(code **)(uVar5 + 0x17))(uVar5 - 1);
        }
        lVar2 = param_1[2];
        lVar4 = param_1[3];
        lVar3 = lVar2 - lVar4;
      }
      lVar7 = lVar3;
    } while (lVar2 != lVar4);
  }
  return 0;
}

