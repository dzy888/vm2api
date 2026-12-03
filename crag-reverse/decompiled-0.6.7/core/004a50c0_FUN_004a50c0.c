// FUN_004a50c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004a50c0(double *param_1,double param_2)

{
  long lVar1;
  double dVar2;
  undefined1 auVar3 [16];
  double dVar4;
  
  lVar1 = (long)param_2 - (long)param_1[4];
  if ((ulong)param_2 < (ulong)param_1[4] || lVar1 == 0) {
    dVar2 = param_1[1] + _s__001595e0;
    if (_DAT_001597f8 <= param_1[1] + _s__001595e0) {
      dVar2 = _DAT_001597f8;
    }
    param_1[1] = dVar2;
    return;
  }
  auVar3._8_4_ = (int)((ulong)lVar1 >> 0x20);
  auVar3._0_8_ = lVar1;
  auVar3._12_4_ = _UNK_00153404;
  dVar4 = ((auVar3._8_8_ - _UNK_00152cc8) +
          ((double)CONCAT44(_s__00153400,(int)lVar1) - _DAT_00152cc0)) / _s__00159860;
  dVar2 = DAT_00159638 * dVar4 + param_1[1];
  if (_DAT_001597f8 <= dVar2) {
    dVar2 = _DAT_001597f8;
  }
  dVar4 = dVar4 / _s__00159820;
  dVar4 = dVar4 + dVar4 + *param_1;
  if (_s__00159660 <= dVar4) {
    dVar4 = _s__00159660;
  }
  *param_1 = dVar4;
  param_1[4] = param_2;
  dVar4 = dVar2 + _s__001595e0;
  if (_DAT_001597f8 <= dVar2 + _s__001595e0) {
    dVar4 = _DAT_001597f8;
  }
  param_1[1] = dVar4;
  return;
}

