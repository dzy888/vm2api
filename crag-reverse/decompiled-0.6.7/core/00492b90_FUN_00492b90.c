// FUN_00492b90

void FUN_00492b90(long *param_1,long param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  bool bVar7;
  undefined1 auVar8 [16];
  byte local_64;
  long local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  piVar1 = (int *)(param_2 + 0x10);
  LOCK();
  bVar7 = *(int *)(param_2 + 0x10) == 0;
  if (bVar7) {
    *(int *)(param_2 + 0x10) = 1;
  }
  UNLOCK();
  if (!bVar7) {
    FUN_00694de0(piVar1);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    if (*(long *)(param_2 + 0x28) == 0) {
      *param_1 = -1;
LAB_00492c37:
      if (((DAT_00715f68 & 0x7fffffffffffffff) != 0) && (cVar3 = FUN_00694c00(), cVar3 == '\0')) {
        *(undefined1 *)(param_2 + 0x14) = 1;
      }
      goto LAB_00492ce4;
    }
    local_64 = 0;
  }
  else {
    local_64 = FUN_00694c00();
    if (*(long *)(param_2 + 0x28) == 0) {
      *param_1 = -1;
      if (local_64 == 0) goto LAB_00492ce4;
      goto LAB_00492c37;
    }
    local_64 = local_64 ^ 1;
  }
                    /* try { // try from 00492bfb to 00492c04 has its CatchHandler @ 00492d9d */
  FUN_006517f0(&local_48,*(undefined8 *)(param_2 + 0x20));
  auVar8 = FUN_00212ad0(local_40,local_38);
  lVar6 = auVar8._8_8_;
  if (lVar6 < 0) {
    uVar5 = 0;
LAB_00492c26:
                    /* try { // try from 00492c26 to 00492c2d has its CatchHandler @ 00492da2 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(uVar5,lVar6);
  }
  if (lVar6 == 0) {
    lVar4 = 1;
  }
  else {
    lVar4 = (*(code *)PTR_malloc_00713ae0)(lVar6);
    if (lVar4 == 0) {
      uVar5 = 1;
      goto LAB_00492c26;
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar4,auVar8._0_8_,lVar6);
  }
  if (0 < local_48) {
    (*(code *)PTR_free_00713af8)(local_40);
  }
  if (lVar6 == 0) {
    lVar6 = -1;
  }
  else {
    param_1[1] = lVar4;
    param_1[2] = lVar6;
  }
  *param_1 = lVar6;
  if (((local_64 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar3 = FUN_00694c00(), cVar3 == '\0')) {
    *(undefined1 *)(param_2 + 0x14) = 1;
  }
LAB_00492ce4:
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = 0;
  UNLOCK();
  if (iVar2 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
    return;
  }
  return;
}

