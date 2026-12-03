// FUN_00497dc0

ulong * FUN_00497dc0(long *param_1,long param_2,ulong *param_3,undefined8 param_4,undefined8 param_5
                    )

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  code *pcVar6;
  char cVar7;
  bool bVar8;
  ulong local_68;
  long local_60;
  ulong local_58;
  long *local_50;
  long *local_48;
  int *local_40;
  byte local_38;
  
  *(long *)(param_2 + 0x18) = param_1[5];
  uVar4 = *(ulong *)(param_2 + *(long *)(*(long *)(param_2 + 0x10) + 0x48));
  piVar1 = (int *)(*param_1 + (param_1[4] & uVar4) * 0x18);
  piVar2 = (int *)(*param_1 + (param_1[4] & uVar4) * 0x18);
  LOCK();
  bVar8 = *piVar2 == 0;
  if (bVar8) {
    *piVar2 = 1;
  }
  UNLOCK();
  if (!bVar8) {
    FUN_00694de0(piVar1);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    local_38 = 0;
  }
  else {
    local_38 = FUN_00694c00();
    local_38 = local_38 ^ 1;
  }
  if ((char)param_1[6] != '\0') {
    if (((local_38 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
       (cVar7 = FUN_00694c00(), cVar7 == '\0')) {
      *(undefined1 *)(piVar1 + 1) = 1;
    }
    LOCK();
    iVar3 = *piVar1;
    *piVar1 = 0;
    UNLOCK();
    if (iVar3 == 2) {
      (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
    }
                    /* try { // try from 00497e5f to 00497e64 has its CatchHandler @ 00498052 */
    (**(code **)(*(long *)(param_2 + 0x10) + 0x30))(param_2);
    LOCK();
    uVar4 = *param_3;
    *param_3 = *param_3 - 0x40;
    UNLOCK();
    if (uVar4 >> 6 == 1) {
      (**(code **)(param_3[2] + 0x10))(param_3);
    }
    else if (uVar4 >> 6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0065a970(&DAT_0018e1ec,0x27,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712548);
    }
    return (ulong *)0x0;
  }
  local_50 = param_1 + 2;
  local_48 = param_1 + 3;
  local_68 = *(ulong *)(param_2 + *(long *)(*(long *)(param_2 + 0x10) + 0x48));
  local_58 = uVar4;
  local_40 = piVar1;
  if (local_68 == uVar4) {
    lVar5 = *(long *)(piVar1 + 2);
    local_60 = param_2;
    if (lVar5 != param_2) {
      *(long *)(param_2 + 8 + *(long *)(*(long *)(param_2 + 0x10) + 0x38)) = lVar5;
      *(undefined8 *)(param_2 + *(long *)(*(long *)(param_2 + 0x10) + 0x38)) = 0;
      if (lVar5 != 0) {
        *(long *)(lVar5 + *(long *)(*(long *)(lVar5 + 0x10) + 0x38)) = param_2;
      }
      *(long *)(piVar1 + 2) = param_2;
      if (*(long *)(piVar1 + 4) == 0) {
        *(long *)(piVar1 + 4) = param_2;
        LOCK();
        *local_50 = *local_50 + 1;
        UNLOCK();
        LOCK();
        *local_48 = *local_48 + 1;
        UNLOCK();
      }
      else {
        LOCK();
        *local_50 = *local_50 + 1;
        UNLOCK();
        LOCK();
        *local_48 = *local_48 + 1;
        UNLOCK();
      }
      if (((local_38 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
         (cVar7 = FUN_00694c00(), cVar7 == '\0')) {
        *(undefined1 *)(piVar1 + 1) = 1;
      }
      LOCK();
      iVar3 = *piVar1;
      *piVar1 = 0;
      UNLOCK();
      if (iVar3 == 2) {
        (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
        return param_3;
      }
      return param_3;
    }
                    /* try { // try from 00498028 to 00498035 has its CatchHandler @ 00498057 */
    FUN_002871f6(piVar1 + 2,&local_60);
  }
  else {
                    /* try { // try from 00497fd5 to 00497fec has its CatchHandler @ 0049805c */
    FUN_00659de2(0,&local_68,&local_58,0,param_5,&PTR_s__work_vendor_tokio_1_54_1_src_ut_0070c058);
  }
                    /* WARNING: Does not return */
  pcVar6 = (code *)invalidInstructionException();
  (*pcVar6)();
}

