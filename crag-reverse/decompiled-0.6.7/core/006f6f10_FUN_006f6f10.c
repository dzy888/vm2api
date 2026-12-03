// FUN_006f6f10

long * FUN_006f6f10(long *param_1,long *param_2)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  byte bVar4;
  char cVar5;
  long lVar6;
  ulong uVar7;
  int *unaff_RBX;
  bool bVar8;
  long local_20;
  
  local_20 = param_2[3];
  if (local_20 == 0) {
    return (long *)0x0;
  }
  if (local_20 == param_1[0x2c]) {
    uVar7 = param_1[0x2b] & *(ulong *)((long)param_2 + *(long *)(param_2[2] + 0x48));
    unaff_RBX = (int *)(param_1[0x27] + uVar7 * 0x18);
    piVar1 = (int *)(param_1[0x27] + uVar7 * 0x18);
    LOCK();
    bVar8 = *piVar1 == 0;
    if (bVar8) {
      *piVar1 = 1;
    }
    UNLOCK();
    if (!bVar8) goto LAB_006f7073;
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_006f709a;
LAB_006f6f81:
    bVar4 = 0;
  }
  else {
    param_2 = param_1 + 0x2c;
    param_1 = &local_20;
    FUN_006d5b6b();
LAB_006f7073:
    FUN_00694de0(unaff_RBX);
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_006f6f81;
LAB_006f709a:
    bVar4 = FUN_00694c00();
    bVar4 = bVar4 ^ 1;
  }
  lVar6 = *(long *)(param_2[2] + 0x38);
  lVar3 = *(long *)((long)param_2 + lVar6);
  if (lVar3 == 0) {
    if (*(long **)(unaff_RBX + 2) == param_2) {
      lVar3 = *(long *)((long)param_2 + lVar6 + 8);
      *(long *)(unaff_RBX + 2) = lVar3;
      goto joined_r0x006f7011;
    }
LAB_006f7019:
    param_2 = (long *)0x0;
  }
  else {
    *(undefined8 *)(lVar3 + 8 + *(long *)(*(long *)(lVar3 + 0x10) + 0x38)) =
         *(undefined8 *)((long)param_2 + lVar6 + 8);
    lVar6 = *(long *)(param_2[2] + 0x38);
    lVar3 = *(long *)((long)param_2 + lVar6 + 8);
joined_r0x006f7011:
    if (lVar3 == 0) {
      if (*(long **)(unaff_RBX + 4) != param_2) goto LAB_006f7019;
      *(undefined8 *)(unaff_RBX + 4) = *(undefined8 *)((long)param_2 + lVar6);
    }
    else {
      *(undefined8 *)(lVar3 + *(long *)(*(long *)(lVar3 + 0x10) + 0x38)) =
           *(undefined8 *)((long)param_2 + lVar6);
      lVar6 = *(long *)(param_2[2] + 0x38);
    }
    *(undefined8 *)((long)param_2 + lVar6 + 8) = 0;
    *(undefined8 *)((long)param_2 + *(long *)(param_2[2] + 0x38)) = 0;
    LOCK();
    param_1[0x2a] = param_1[0x2a] + -1;
    UNLOCK();
  }
  if (((bVar4 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar5 = FUN_00694c00(), cVar5 == '\0')) {
    *(undefined1 *)(unaff_RBX + 1) = 1;
  }
  LOCK();
  iVar2 = *unaff_RBX;
  *unaff_RBX = 0;
  UNLOCK();
  if (iVar2 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,unaff_RBX,0x81,1);
  }
  return param_2;
}

