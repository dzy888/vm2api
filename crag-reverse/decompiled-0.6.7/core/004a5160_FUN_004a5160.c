// FUN_004a5160

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004a5160(double *param_1,char param_2,double param_3)

{
  long lVar1;
  double dVar2;
  undefined1 auVar3 [16];
  double dVar4;
  double dVar5;
  
  dVar5 = *param_1;
  lVar1 = (long)param_3 - (long)param_1[4];
  if ((ulong)param_1[4] <= (ulong)param_3 && lVar1 != 0) {
    auVar3._8_4_ = (int)((ulong)lVar1 >> 0x20);
    auVar3._0_8_ = lVar1;
    auVar3._12_4_ = _UNK_00153404;
    dVar4 = ((auVar3._8_8_ - _UNK_00152cc8) +
            ((double)CONCAT44(_s__00153400,(int)lVar1) - _DAT_00152cc0)) / _s__00159860;
    dVar2 = DAT_00159638 * dVar4 + param_1[1];
    if (_DAT_001597f8 <= dVar2) {
      dVar2 = _DAT_001597f8;
    }
    param_1[1] = dVar2;
    dVar4 = dVar4 / _s__00159820;
    dVar5 = dVar4 + dVar4 + dVar5;
    if (_s__00159660 <= dVar5) {
      dVar5 = _s__00159660;
    }
    param_1[4] = param_3;
  }
  dVar2 = dVar5 + _DAT_00159568;
  if (dVar5 + _DAT_00159568 <= 0.0) {
    dVar2 = 0.0;
  }
  *param_1 = dVar2;
  if (param_2 == '\0') {
    dVar5 = param_1[2] * _DAT_00159848;
    if (param_1[2] * _DAT_00159848 <= DAT_001595e8) {
      dVar5 = DAT_001595e8;
    }
  }
  else {
    dVar5 = 0.0;
    if (param_2 != '\x01') {
      dVar5 = param_1[2] * _DAT_00159668;
      if (param_1[2] * _DAT_00159668 <= DAT_00159638) {
        dVar5 = DAT_00159638;
      }
      param_1[2] = dVar5;
      return;
    }
  }
  param_1[2] = dVar5;
  return;
}

