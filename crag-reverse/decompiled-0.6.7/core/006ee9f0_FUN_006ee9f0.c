// FUN_006ee9f0

void FUN_006ee9f0(long param_1,long *param_2)

{
  int *piVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  char cVar6;
  long lVar7;
  undefined1 uVar8;
  bool bVar9;
  
  uVar3 = param_2[1];
  uVar4 = *(ulong *)(*param_2 + 0x1d8);
  if (uVar4 <= uVar3) {
                    /* WARNING: Subroutine does not return */
    FUN_006599f3(uVar3,uVar4,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712878);
  }
  lVar5 = *(long *)(*param_2 + 0x1d0);
  lVar7 = uVar3 * 0x80;
  *(undefined8 *)(lVar5 + 0x10 + lVar7) = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(lVar5 + 0x20 + lVar7) = *(undefined8 *)(param_1 + 0x38);
  *(undefined8 *)(lVar5 + 0x28 + lVar7) = *(undefined8 *)(param_1 + 0x40);
  if (*(char *)(param_1 + 0x72) != '\0') goto LAB_006eeaa8;
  lVar5 = *param_2;
  piVar1 = (int *)(lVar5 + 0x80);
  LOCK();
  bVar9 = *(int *)(lVar5 + 0x80) == 0;
  if (bVar9) {
    *(int *)(lVar5 + 0x80) = 1;
  }
  UNLOCK();
  if (bVar9) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_006eea66;
LAB_006eead8:
    cVar6 = FUN_00694c00();
    uVar8 = *(undefined1 *)(lVar5 + 0x98);
    if (cVar6 != '\0') goto joined_r0x006eea91;
  }
  else {
    FUN_00694de0(piVar1);
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_006eead8;
LAB_006eea66:
    uVar8 = *(undefined1 *)(lVar5 + 0x98);
joined_r0x006eea91:
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) {
      cVar6 = FUN_00694c00();
      if (cVar6 == '\0') {
        *(undefined1 *)(lVar5 + 0x84) = 1;
      }
    }
  }
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = 0;
  UNLOCK();
  if (iVar2 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
  }
  *(undefined1 *)(param_1 + 0x72) = uVar8;
LAB_006eeaa8:
  if (*(char *)(param_1 + 0x73) == '\0') {
    *(undefined1 *)(param_1 + 0x73) = 0;
  }
  return;
}

