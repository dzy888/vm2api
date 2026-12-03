// FUN_006b28d0

void FUN_006b28d0(undefined8 *param_1,long *param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  byte bVar2;
  undefined1 uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  bool bVar14;
  
  lVar10 = *param_2;
  uVar6 = param_2[1];
  if (uVar6 == 0) {
    uVar3 = 0x13;
  }
  else {
    lVar13 = lVar10 + uVar6;
    uVar11 = 0;
    uVar9 = 0;
    iVar7 = 0;
    uVar8 = uVar6;
    do {
      uVar12 = uVar8 - 1;
      lVar4 = lVar10 + uVar11 + 1;
      bVar2 = *(byte *)(lVar10 + uVar11);
      if (iVar7 == 0x3f && 1 < bVar2) {
        *param_2 = lVar4;
        param_2[1] = uVar12;
        uVar3 = 6;
        lVar10 = lVar13;
        goto LAB_006b2962;
      }
      uVar9 = uVar9 | (ulong)(bVar2 & 0x7f) << ((byte)iVar7 & 0x3f);
      if (-1 < (char)bVar2) {
        *param_2 = lVar4;
        param_2[1] = uVar12;
        if (uVar12 == 0) goto LAB_006b2a18;
        lVar13 = -2 - uVar11;
        uVar12 = ~uVar11;
        lVar4 = uVar8 + lVar10 + uVar11;
        iVar7 = 0;
        uVar8 = 0;
        goto LAB_006b29c0;
      }
      iVar7 = iVar7 + 7;
      uVar11 = uVar11 + 1;
      uVar8 = uVar12;
    } while (uVar6 != uVar11);
    *param_2 = lVar13;
    param_2[1] = 0;
    uVar3 = 0x13;
    lVar10 = lVar13;
  }
LAB_006b2962:
  *(undefined1 *)(param_1 + 1) = uVar3;
  *(undefined1 *)((long)param_1 + 9) = 0;
  *(undefined2 *)((long)param_1 + 0xe) = 0;
  *(undefined4 *)((long)param_1 + 10) = 0;
  param_1[2] = lVar10;
  goto LAB_006b297a;
  while( true ) {
    iVar7 = iVar7 + 7;
    uVar11 = uVar11 + 1;
    uVar12 = uVar12 - 1;
    lVar13 = lVar13 + -1;
    if (uVar6 - 1 == uVar11) break;
LAB_006b29c0:
    lVar1 = uVar6 + lVar13;
    lVar5 = lVar10 + uVar11 + 2;
    bVar2 = *(byte *)(lVar10 + 1 + uVar11);
    if ((iVar7 == 0x3f) && (1 < bVar2)) {
      *param_2 = lVar5;
      param_2[1] = lVar1;
      uVar3 = 6;
      goto LAB_006b2a2a;
    }
    uVar8 = uVar8 | (ulong)(bVar2 & 0x7f) << ((byte)iVar7 & 0x3f);
    if (-1 < (char)bVar2) {
      *param_2 = lVar5;
      param_2[1] = lVar1;
      if (lVar1 == 0) goto LAB_006b2aba;
      lVar5 = lVar10 + uVar11 + 1 + uVar12 + uVar6;
      lVar13 = (uVar6 - uVar11) + -3;
      lVar10 = lVar10 + uVar11 + 3;
      iVar7 = 0;
      uVar6 = 0;
      goto LAB_006b2a80;
    }
  }
  *param_2 = lVar4;
  param_2[1] = 0;
LAB_006b2a18:
  uVar3 = 0x13;
  lVar5 = lVar4;
LAB_006b2a2a:
  *(undefined1 *)(param_1 + 1) = uVar3;
  *(undefined1 *)((long)param_1 + 9) = 0;
  *(undefined2 *)((long)param_1 + 0xe) = 0;
  *(undefined4 *)((long)param_1 + 10) = 0;
  param_1[2] = lVar5;
  goto LAB_006b297a;
  while( true ) {
    uVar6 = uVar6 | (ulong)(bVar2 & 0x7f) << ((byte)iVar7 & 0x3f);
    if (-1 < (char)bVar2) {
      *param_2 = lVar10;
      param_2[1] = lVar13;
      param_1[9] = 0;
      param_1[10] = 0;
      *param_1 = 0x1f;
      param_1[1] = param_3;
      param_1[2] = param_4;
      param_1[3] = 0xffffffffffffffff;
      param_1[6] = uVar9;
      param_1[7] = uVar8;
      param_1[8] = uVar6;
      return;
    }
    iVar7 = iVar7 + 7;
    lVar10 = lVar10 + 1;
    bVar14 = lVar13 == 0;
    lVar13 = lVar13 + -1;
    if (bVar14) break;
LAB_006b2a80:
    bVar2 = *(byte *)(lVar10 + -1);
    if ((iVar7 == 0x3f) && (1 < bVar2)) {
      *param_2 = lVar10;
      param_2[1] = lVar13;
      uVar3 = 6;
      goto LAB_006b2ac7;
    }
  }
  *param_2 = lVar5;
  param_2[1] = 0;
LAB_006b2aba:
  uVar3 = 0x13;
LAB_006b2ac7:
  *(undefined1 *)(param_1 + 1) = uVar3;
  *(undefined1 *)((long)param_1 + 9) = 0;
  *(undefined2 *)((long)param_1 + 0xe) = 0;
  *(undefined4 *)((long)param_1 + 10) = 0;
  param_1[2] = lVar5;
LAB_006b297a:
  *param_1 = 0xffffffffffffffff;
  return;
}

