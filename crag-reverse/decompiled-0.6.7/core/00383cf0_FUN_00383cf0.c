// FUN_00383cf0

bool FUN_00383cf0(long *param_1)

{
  int *piVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  byte bVar6;
  char cVar7;
  ulong uVar8;
  undefined8 uVar9;
  long unaff_RBX;
  int *piVar10;
  bool bVar11;
  bool bVar12;
  uint local_50;
  int local_40;
  char local_3c;
  uint local_38;
  undefined4 uStack_34;
  
  if ((char)param_1[1] != '\0') {
    if ((char)param_1[1] == '\x01') {
      FUN_0065cd30(&PTR_s_src_acp_backend_rs_00707ef8);
    }
    uVar9 = FUN_0065cd50();
                    /* catch() { ... } // from try @ 00383dbf with catch @ 00384153
                       catch() { ... } // from try @ 00383f53 with catch @ 00384153 */
                    /* try { // try from 00384156 to 0038415d has its CatchHandler @ 00384160 */
    FUN_006e1730();
    *(undefined1 *)(unaff_RBX + 8) = 2;
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar9);
  }
  lVar4 = *param_1;
  lVar5 = *(long *)(lVar4 + 0x2a8);
  piVar1 = (int *)(lVar5 + 0x10);
  LOCK();
  bVar11 = *(int *)(lVar5 + 0x10) == 0;
  if (bVar11) {
    *(int *)(lVar5 + 0x10) = 1;
  }
  UNLOCK();
  if (!bVar11) {
    FUN_00694de0(piVar1);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    if ((*(char *)(lVar5 + 0x14) == '\0') && (*(int *)(lVar5 + 0x18) != 0)) {
LAB_00383ef2:
      if (((DAT_00715f68 & 0x7fffffffffffffff) != 0) && (cVar7 = FUN_00694c00(), cVar7 == '\0')) {
        *(undefined1 *)(lVar5 + 0x14) = 1;
      }
LAB_00383f02:
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = 0;
      UNLOCK();
      bVar11 = true;
      if (iVar2 == 2) {
        (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
      }
      goto LAB_00383f9b;
    }
LAB_00383d5a:
    if (((DAT_00715f68 & 0x7fffffffffffffff) != 0) && (cVar7 = FUN_00694c00(), cVar7 == '\0')) {
      *(undefined1 *)(lVar5 + 0x14) = 1;
    }
  }
  else {
    cVar7 = FUN_00694c00();
    if ((*(char *)(lVar5 + 0x14) == '\0') && (*(int *)(lVar5 + 0x18) != 0)) {
      if (cVar7 != '\0') goto LAB_00383ef2;
      goto LAB_00383f02;
    }
    if (cVar7 != '\0') goto LAB_00383d5a;
  }
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = 0;
  UNLOCK();
  if (iVar2 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
  }
  piVar1 = (int *)(lVar4 + 0x488);
  uVar8 = *(ulong *)(lVar4 + 0x4a8);
  bVar11 = false;
  do {
    if (((uVar8 & 1) != 0) || (uVar8 < 2)) goto LAB_00383f9b;
    LOCK();
    uVar3 = *(ulong *)(lVar4 + 0x4a8);
    bVar12 = uVar8 == uVar3;
    if (bVar12) {
      *(ulong *)(lVar4 + 0x4a8) = uVar8 - 2;
    }
    else {
      uVar8 = uVar3;
    }
    UNLOCK();
  } while (!bVar12);
  if (*(int *)(lVar4 + 0x4b0) != -1) {
                    /* try { // try from 00383dbf to 00383ea0 has its CatchHandler @ 00384153 */
    FUN_006f50c0(&local_40,lVar4 + 0x4b0);
    if ((local_40 == 0) && (local_3c != '\0')) {
      bVar11 = (local_38 & 0x7f) == 0;
      local_50 = local_38 >> 8 & 0xff;
      lVar4 = *(long *)(lVar4 + 0x2a8);
      LOCK();
      bVar12 = *(int *)(lVar4 + 0x10) == 0;
      if (bVar12) {
        *(int *)(lVar4 + 0x10) = 1;
      }
      UNLOCK();
      if (!bVar12) {
        FUN_00694de0(lVar4 + 0x10);
      }
      piVar10 = (int *)(lVar4 + 0x10);
      if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
        if (*(char *)(lVar4 + 0x14) == '\0') {
          *(uint *)(lVar4 + 0x18) = (uint)bVar11;
          *(uint *)(lVar4 + 0x1c) = local_50;
        }
LAB_00383e5f:
        if (((DAT_00715f68 & 0x7fffffffffffffff) != 0) && (cVar7 = FUN_00694c00(), cVar7 == '\0')) {
          *(undefined1 *)(lVar4 + 0x14) = 1;
        }
      }
      else {
        cVar7 = FUN_00694c00();
        if (*(char *)(lVar4 + 0x14) == '\0') {
          *(uint *)(lVar4 + 0x18) = (uint)bVar11;
          *(uint *)(lVar4 + 0x1c) = local_50;
        }
        if (cVar7 != '\0') goto LAB_00383e5f;
      }
      LOCK();
      iVar2 = *piVar10;
      *piVar10 = 0;
      UNLOCK();
      if (iVar2 == 2) {
        (*(code *)PTR_syscall_00713b00)(0xca,piVar10,0x81,1);
      }
      if (local_40 != 0) {
        if ((1 < (local_38 & 3) - 2) && ((local_38 & 3) != 0)) {
          (**(code **)(CONCAT44(uStack_34,local_38) + 0x17))(CONCAT44(uStack_34,local_38) + -1);
        }
      }
      LOCK();
      iVar2 = *piVar1;
      if (iVar2 == 0) {
        *piVar1 = 1;
      }
      UNLOCK();
      if (iVar2 == 0) {
        if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_003840b4;
LAB_00383ec3:
        bVar6 = 0;
      }
      else {
        FUN_00694de0(piVar1);
        if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_00383ec3;
LAB_003840b4:
        bVar6 = FUN_00694c00();
        bVar6 = bVar6 ^ 1;
      }
                    /* try { // try from 00383ecd to 00383edf has its CatchHandler @ 00384165 */
      FUN_006e1790(piVar1,1,piVar1,bVar6);
      goto LAB_00383f9b;
    }
    if (local_40 != 0) {
      if ((1 < (local_38 & 3) - 2) && ((local_38 & 3) != 0)) {
                    /* try { // try from 00383f53 to 00383f55 has its CatchHandler @ 00384153 */
        (**(code **)(CONCAT44(uStack_34,local_38) + 0x17))(CONCAT44(uStack_34,local_38) + -1);
      }
    }
  }
  LOCK();
  iVar2 = *piVar1;
  if (iVar2 == 0) {
    *piVar1 = 1;
  }
  UNLOCK();
  if (iVar2 != 0) {
    FUN_00694de0(piVar1);
  }
  bVar11 = false;
  bVar6 = 0;
  if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) {
    bVar6 = FUN_00694c00();
    bVar6 = bVar6 ^ 1;
  }
                    /* try { // try from 00383f88 to 00383f9a has its CatchHandler @ 00384165 */
  FUN_006e1790(piVar1,1,piVar1,bVar6);
LAB_00383f9b:
  *(undefined1 *)(param_1 + 1) = 1;
  return bVar11;
}

