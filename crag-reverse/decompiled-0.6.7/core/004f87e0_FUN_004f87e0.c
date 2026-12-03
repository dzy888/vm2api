// FUN_004f87e0

void FUN_004f87e0(undefined8 *param_1,long param_2)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  byte bVar4;
  char cVar5;
  bool bVar6;
  undefined1 auVar7 [16];
  long local_80;
  undefined8 local_78;
  undefined8 local_70;
  long local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 local_40;
  
  piVar1 = (int *)(param_2 + 0x10);
  LOCK();
  bVar6 = *(int *)(param_2 + 0x10) == 0;
  if (bVar6) {
    *(int *)(param_2 + 0x10) = 1;
  }
  UNLOCK();
  if (!bVar6) {
    FUN_00694de0(piVar1);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    if (*(char *)(param_2 + 0x14) == '\0') {
      bVar4 = 0;
      lVar3 = *(long *)(param_2 + 0x28);
joined_r0x004f898c:
      if (lVar3 == 0) {
        *param_1 = 0xffffffffffffffff;
      }
      else {
                    /* try { // try from 004f8868 to 004f8879 has its CatchHandler @ 004f8a25 */
        FUN_006517f0(&local_68,*(undefined8 *)(param_2 + 0x20));
                    /* try { // try from 004f888e to 004f889a has its CatchHandler @ 004f8a0f */
        FUN_00559480(&local_80,local_60,local_58);
        auVar7 = FUN_00212ad0(local_78,local_70);
        if (auVar7._8_8_ == 0) {
          *param_1 = 0xffffffffffffffff;
        }
        else {
                    /* try { // try from 004f88b2 to 004f88be has its CatchHandler @ 004f89f9 */
          FUN_0060c150(&local_50,auVar7._0_8_);
          param_1[2] = local_40;
          *(undefined4 *)param_1 = local_50;
          *(undefined4 *)((long)param_1 + 4) = uStack_4c;
          *(undefined4 *)(param_1 + 1) = uStack_48;
          *(undefined4 *)((long)param_1 + 0xc) = uStack_44;
        }
        if (local_80 != 0) {
          (*(code *)PTR_free_00713af8)(local_78);
        }
        if (0 < local_68) {
          (*(code *)PTR_free_00713af8)(local_60);
        }
      }
      if (((bVar4 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
         (cVar5 = FUN_00694c00(), cVar5 == '\0')) {
        *(undefined1 *)(param_2 + 0x14) = 1;
      }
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
  }
  else {
    bVar4 = FUN_00694c00();
    if (*(char *)(param_2 + 0x14) == '\0') {
      bVar4 = bVar4 ^ 1;
      lVar3 = *(long *)(param_2 + 0x28);
      goto joined_r0x004f898c;
    }
    if (bVar4 == 0) goto LAB_004f8840;
  }
  if (((DAT_00715f68 & 0x7fffffffffffffff) != 0) && (cVar5 = FUN_00694c00(), cVar5 == '\0')) {
    *(undefined1 *)(param_2 + 0x14) = 1;
  }
LAB_004f8840:
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = 0;
  UNLOCK();
  if (iVar2 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
  }
  *param_1 = 0xffffffffffffffff;
  return;
}

