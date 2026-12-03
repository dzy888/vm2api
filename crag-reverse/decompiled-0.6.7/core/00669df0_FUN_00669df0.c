// FUN_00669df0

void FUN_00669df0(long *param_1,long *param_2)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  undefined2 uVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  undefined1 uVar8;
  byte *pbVar9;
  ulong uVar10;
  char cVar11;
  undefined *puVar12;
  long lVar13;
  undefined1 local_50;
  undefined1 uStack_4f;
  undefined2 uStack_4e;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  pbVar9 = (byte *)param_2[1];
  puVar5 = (undefined *)param_2[2];
  if (puVar5 == (undefined *)0x0) {
    uVar8 = 10;
    goto LAB_00669e85;
  }
  uVar8 = 9;
  if ((undefined *)0xfffe < puVar5) goto LAB_00669e85;
  uVar10 = (ulong)pbVar9 >> 8;
  bVar1 = *pbVar9;
  if (puVar5 != (undefined *)0x1 || bVar1 != 0x2a) {
    uVar8 = 8;
    if ((bVar1 < 0x40) && ((0x8000800800000000U >> ((ulong)(uint)bVar1 & 0x3f) & 1) != 0)) {
      puVar6 = (undefined *)0x0;
      puVar12 = &DAT_00189140;
      cVar11 = '\0';
LAB_00669ee8:
      switch((&DAT_00189140)[pbVar9[(long)puVar6]]) {
      case 0:
        goto switchD_00669f03_caseD_0;
      case 1:
        puVar12 = puVar6 + 1;
        if (puVar12 < puVar5) goto LAB_00669f2d;
        goto LAB_00669f4b;
      case 2:
        puVar12 = (undefined *)((ulong)puVar6 & 0xffffffff);
        bVar3 = true;
        puVar6 = (undefined *)0xffff;
        goto LAB_00669f5a;
      case 3:
        goto switchD_00669f03_caseD_3;
      default:
        goto switchD_00669f03_default;
      }
    }
    goto LAB_00669e85;
  }
  uVar4 = 0xffff;
  puVar5 = (undefined *)0x1;
  goto LAB_00669e44;
switchD_00669f03_caseD_3:
  cVar11 = '\x01';
switchD_00669f03_caseD_0:
  puVar6 = puVar6 + 1;
  if (puVar5 == puVar6) goto LAB_00669f0b;
  goto LAB_00669ee8;
LAB_00669f0b:
  puVar6 = (undefined *)0xffff;
  goto LAB_00669f4b;
switchD_00669f03_default:
  uVar8 = 0;
LAB_00669e85:
  *(undefined1 *)(param_1 + 1) = uVar8;
  *param_1 = 0;
                    /* WARNING: Could not recover jumptable at 0x00669ea8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x20))(param_2[3]);
  return;
  while (puVar12 = puVar12 + 1, puVar5 != puVar12) {
LAB_00669f2d:
    cVar2 = (&DAT_00189240)[pbVar9[(long)puVar12]];
    if (cVar2 != '\0') {
      if (cVar2 != '\x03') {
        if (cVar2 != '\x02') goto switchD_00669f03_default;
        bVar3 = true;
        goto LAB_00669f5a;
      }
      cVar11 = '\x01';
    }
  }
LAB_00669f4b:
  bVar3 = false;
LAB_00669f5a:
  uVar4 = SUB82(puVar6,0);
  local_50 = SUB81(puVar12,0);
  uStack_4f = (undefined1)((ulong)puVar12 >> 8);
  uStack_4c = CONCAT31(uStack_4c._1_3_,cVar11);
  uStack_4e = uVar4;
  if ((!bVar3) ||
     (puVar6 = (undefined *)(ulong)((CONCAT21(uVar4,uStack_4f) & 0xff) << 8 | (uint)puVar12 & 0xff),
     puVar5 <= puVar6)) {
    if (cVar11 != '\0') goto LAB_0066a05e;
  }
  else if (((undefined **)*param_2 == &PTR_LAB_0070ed68) ||
          ((undefined **)*param_2 == &PTR_LAB_0070ed90)) {
                    /* try { // try from 00669fe3 to 0066a00c has its CatchHandler @ 0066a0b1 */
    FUN_00656c70(&local_50,param_2,puVar6);
    (**(code **)(CONCAT44(uStack_4c,CONCAT22(uStack_4e,CONCAT11(uStack_4f,local_50))) + 0x20))
              (local_38,local_48,local_40);
    if (cVar11 != '\0') {
      pbVar9 = (byte *)param_2[1];
      puVar5 = (undefined *)param_2[2];
      goto LAB_0066a05e;
    }
    pbVar9 = (byte *)(ulong)*(byte *)(param_2 + 1);
    uVar10 = (ulong)*(uint7 *)((long)param_2 + 9);
    puVar5 = (undefined *)param_2[2];
  }
  else {
    param_2[2] = (long)puVar6;
    puVar5 = puVar6;
    if (cVar11 != '\0') {
LAB_0066a05e:
      lVar7 = *param_2;
      lVar13 = param_2[3];
      FUN_0065a6a0(&local_50);
      if (CONCAT22(uStack_4e,CONCAT11(uStack_4f,local_50)) == 1) {
        (**(code **)(lVar7 + 0x20))(lVar13,pbVar9,puVar5);
LAB_0066a0a1:
        *(undefined1 *)(param_1 + 1) = 0;
        *param_1 = 0;
        return;
      }
      if (lVar7 == 0) goto LAB_0066a0a1;
      uVar8 = SUB81(pbVar9,0);
      uVar10 = (ulong)pbVar9 >> 8;
      goto LAB_00669e4b;
    }
  }
LAB_00669e44:
  uVar8 = SUB81(pbVar9,0);
  lVar7 = *param_2;
  lVar13 = param_2[3];
LAB_00669e4b:
  *param_1 = lVar7;
  *(undefined1 *)(param_1 + 1) = uVar8;
  *(int *)((long)param_1 + 9) = (int)uVar10;
  *(char *)((long)param_1 + 0xf) = (char)(uVar10 >> 0x30);
  *(short *)((long)param_1 + 0xd) = (short)(uVar10 >> 0x20);
  param_1[2] = (long)puVar5;
  param_1[3] = lVar13;
  *(undefined2 *)(param_1 + 4) = uVar4;
  return;
}

