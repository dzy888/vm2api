// FUN_00214b30

bool FUN_00214b30(long param_1,undefined8 param_2,long param_3)

{
  int *piVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  char cVar4;
  long lVar5;
  int iVar6;
  ulong uVar7;
  int iVar8;
  ulong uVar9;
  int iVar10;
  bool bVar11;
  byte local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  undefined1 *local_38;
  
  if (param_1 == 0) {
    return true;
  }
  piVar1 = (int *)(param_3 + 0x170);
  LOCK();
  bVar11 = *(int *)(param_3 + 0x170) == 0;
  if (bVar11) {
    *(int *)(param_3 + 0x170) = 1;
  }
  UNLOCK();
  if (!bVar11) {
    FUN_00694de0(piVar1);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    if (*(char *)(param_3 + 0x174) == '\0') {
      local_48 = 0;
LAB_00214bb9:
      uVar2 = *(undefined8 *)(param_3 + 0x1b0);
      uVar3 = *(undefined8 *)(param_3 + 0x1b8);
                    /* try { // try from 00214bc7 to 00214bd0 has its CatchHandler @ 00214dbd */
      FUN_00657e90(&local_44);
      iVar10 = (int)local_44 >> 0xd;
      iVar8 = iVar10 + -1;
      iVar6 = 0;
      if (iVar10 < 1) {
        iVar6 = (1U - iVar10) / 400 + 1;
        iVar8 = iVar8 + iVar6 * 400;
        iVar6 = iVar6 * -0x23ab1;
      }
      uVar7 = (ulong)local_3c / 1000000 +
              ((long)(int)((((local_44 >> 4 & 0x1ff) + iVar6) - iVar8 / 100) + (iVar8 * 0x5b5 >> 2)
                           + (iVar8 / 100 >> 2) + -0xaf93b) * 0x15180 + (ulong)local_40) * 1000;
      uVar9 = 0;
      if (0 < (long)uVar7) {
        uVar9 = uVar7;
      }
      local_38 = (undefined1 *)(param_3 + 0x174);
      lVar5 = FUN_004db810(uVar2,uVar3,param_1,param_2);
      bVar11 = true;
      if ((lVar5 != 0) && (*(long *)(lVar5 + 0x1d8) != -1)) {
        if (*(char *)(lVar5 + 0x214) == '\0') {
          uVar7 = 0;
          if (*(ulong *)(lVar5 + 0x208) <= uVar9) {
            uVar7 = uVar9 - *(ulong *)(lVar5 + 0x208);
          }
          if (uVar7 < 0x493e1) {
            bVar11 = *(uint *)(lVar5 + 0x210) < 3;
          }
        }
        else {
          bVar11 = false;
        }
      }
      if (((local_48 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
         (cVar4 = FUN_00694c00(), cVar4 == '\0')) {
        *local_38 = 1;
      }
      goto LAB_00214ce6;
    }
LAB_00214b8e:
    if (((DAT_00715f68 & 0x7fffffffffffffff) != 0) && (cVar4 = FUN_00694c00(), cVar4 == '\0')) {
      *(undefined1 *)(param_3 + 0x174) = 1;
    }
  }
  else {
    local_48 = FUN_00694c00();
    if (*(char *)(param_3 + 0x174) == '\0') {
      local_48 = local_48 ^ 1;
      goto LAB_00214bb9;
    }
    if (local_48 != 0) goto LAB_00214b8e;
  }
  bVar11 = false;
LAB_00214ce6:
  LOCK();
  iVar8 = *piVar1;
  *piVar1 = 0;
  UNLOCK();
  if (iVar8 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
  }
  return bVar11;
}

