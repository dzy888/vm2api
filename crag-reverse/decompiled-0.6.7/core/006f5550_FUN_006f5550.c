// FUN_006f5550

void FUN_006f5550(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  long lVar10;
  byte bVar11;
  char cVar12;
  bool bVar13;
  
  LOCK();
  bVar13 = DAT_00715e30 == 0;
  if (bVar13) {
    DAT_00715e30 = 1;
  }
  UNLOCK();
  if (bVar13) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_006f5615;
LAB_006f557f:
    bVar11 = 0;
    if (DAT_00715e48 != DAT_00715e38) goto LAB_006f559d;
  }
  else {
    FUN_00694de0(&DAT_00715e30);
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_006f557f;
LAB_006f5615:
    bVar11 = FUN_00694c00();
    bVar11 = bVar11 ^ 1;
    if (DAT_00715e48 != DAT_00715e38) goto LAB_006f559d;
  }
  lVar10 = DAT_00715e48;
                    /* try { // try from 006f5598 to 006f559c has its CatchHandler @ 006f567b */
  FUN_006f5a00();
  DAT_00715e48 = lVar10;
LAB_006f559d:
  lVar10 = DAT_00715e40;
  uVar2 = *param_1;
  uVar3 = param_1[1];
  uVar4 = param_1[2];
  uVar5 = param_1[3];
  uVar6 = param_1[4];
  uVar7 = param_1[5];
  uVar8 = param_1[6];
  puVar1 = (undefined4 *)(DAT_00715e40 + 0xc + DAT_00715e48 * 0x1c);
  *puVar1 = param_1[3];
  puVar1[1] = uVar6;
  puVar1[2] = uVar7;
  puVar1[3] = uVar8;
  puVar1 = (undefined4 *)(lVar10 + DAT_00715e48 * 0x1c);
  *puVar1 = uVar2;
  puVar1[1] = uVar3;
  puVar1[2] = uVar4;
  puVar1[3] = uVar5;
  DAT_00715e48 = DAT_00715e48 + 1;
  if (((bVar11 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar12 = FUN_00694c00(), cVar12 == '\0')) {
    DAT_00715e34 = 1;
  }
  iVar9 = DAT_00715e30;
  LOCK();
  DAT_00715e30 = 0;
  UNLOCK();
  if (iVar9 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,&DAT_00715e30,0x81,1);
    return;
  }
  return;
}

