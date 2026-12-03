// FUN_005a3df0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] FUN_005a3df0(uint param_1,uint param_2)

{
  undefined *puVar1;
  double dVar2;
  long lVar3;
  undefined *puVar4;
  double dVar5;
  long lVar6;
  double dVar7;
  double dVar8;
  undefined1 auVar9 [16];
  undefined *local_90;
  double local_88;
  undefined8 local_80;
  double local_78;
  undefined8 local_70;
  undefined1 local_68;
  char local_60 [8];
  undefined8 local_58;
  long local_50;
  double local_48;
  undefined8 uStack_40;
  
  dVar5 = 1.48219693752374e-323;
  puVar4 = &DAT_0017367f;
  lVar6 = 0;
  dVar7 = DAT_001594d8;
  do {
    lVar6 = lVar6 + 0x10;
    while( true ) {
      puVar1 = *(undefined **)(&UNK_0070cdf8 + lVar6);
      dVar2 = *(double *)(&UNK_0070ce00 + lVar6);
      local_80 = 0;
      local_68 = 1;
      local_70 = 0x3a0000003a;
      local_90 = puVar1;
      local_88 = dVar2;
      local_78 = dVar2;
      FUN_006367b0(local_60,&local_90);
      lVar3 = local_50;
      if (local_60[0] != '\0') break;
      lVar6 = lVar6 + 0x10;
      if (lVar6 == 0xf0) goto LAB_005a3f72;
    }
    FUN_0065e9b0(&local_90,puVar1,local_58);
    local_48 = _s__001595e0;
    if ((char)local_90 == '\0') {
      local_48 = local_88;
    }
    uStack_40 = 0;
    FUN_0065e9b0(&local_90,puVar1 + lVar3,(long)dVar2 - lVar3);
    dVar8 = _s__001595e0;
    if ((char)local_90 == '\0') {
      dVar8 = local_88;
    }
    dVar8 = (double)((ulong)(local_48 / dVar8 - (double)param_1 / (double)param_2) & _DAT_00152d50);
    if (dVar7 <= dVar8) {
      dVar8 = dVar7;
      puVar1 = puVar4;
      dVar2 = dVar5;
    }
    dVar5 = dVar2;
    puVar4 = puVar1;
    dVar7 = dVar8;
  } while (lVar6 != 0xe0);
LAB_005a3f72:
  auVar9._8_8_ = dVar5;
  auVar9._0_8_ = puVar4;
  return auVar9;
}

