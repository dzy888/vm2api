// FUN_006808db

undefined1  [16] FUN_006808db(long *param_1)

{
  ulong uVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  
  lVar3 = *param_1;
  if (lVar3 == 0) {
    lVar4 = 0;
LAB_0068095d:
    uVar5 = 0;
  }
  else {
    uVar5 = 0;
    lVar4 = 0;
    do {
      uVar1 = param_1[2];
      if ((uVar1 < (ulong)param_1[1]) && (*(char *)(lVar3 + uVar1) == 'E')) {
        param_1[2] = uVar1 + 1;
        goto LAB_0068095d;
      }
      if ((((lVar4 != 0) && (param_1[4] != 0)) &&
          (cVar2 = FUN_00658b40(param_1[4],", ",2), cVar2 != '\0')) ||
         (cVar2 = FUN_0067f9b6(param_1,1), cVar2 != '\0')) {
        uVar5 = 1;
        break;
      }
      lVar4 = lVar4 + 1;
      lVar3 = *param_1;
    } while (lVar3 != 0);
  }
  auVar6._8_8_ = lVar4;
  auVar6._0_8_ = uVar5;
  return auVar6;
}

