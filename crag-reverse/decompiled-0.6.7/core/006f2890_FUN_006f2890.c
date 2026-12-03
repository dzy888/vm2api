// FUN_006f2890

void FUN_006f2890(ulong *param_1)

{
  ulong *puVar1;
  ulong uVar2;
  byte bVar3;
  char cVar4;
  ulong uVar5;
  bool bVar6;
  undefined1 auVar7 [16];
  
  uVar5 = *param_1;
  do {
    if ((uVar5 & 1) != 0) {
      puVar1 = param_1 + 1;
      LOCK();
      bVar6 = (int)param_1[1] == 0;
      if (bVar6) {
        *(int *)(param_1 + 1) = 1;
      }
      UNLOCK();
      if (!bVar6) {
        FUN_00694de0(puVar1);
      }
      if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
        bVar3 = 0;
      }
      else {
        bVar3 = FUN_00694c00();
        bVar3 = bVar3 ^ 1;
      }
                    /* try { // try from 006f28f5 to 006f2904 has its CatchHandler @ 006f2a27 */
      auVar7 = FUN_006d9c60(param_1 + 2,param_1,*param_1,0);
      if (auVar7._0_8_ != 0) {
        if (((bVar3 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
           (cVar4 = FUN_00694c00(), cVar4 == '\0')) {
          *(undefined1 *)((long)param_1 + 0xc) = 1;
        }
        LOCK();
        uVar5 = *puVar1;
        *(int *)puVar1 = 0;
        UNLOCK();
        if ((int)uVar5 == 2) {
          (*(code *)PTR_syscall_00713b00)(0xca,puVar1,0x81,1);
        }
                    /* WARNING: Could not recover jumptable at 0x006f2944. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(auVar7._0_8_ + 8))(auVar7._8_8_);
        return;
      }
      if (((bVar3 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
         (cVar4 = FUN_00694c00(), cVar4 == '\0')) {
        *(undefined1 *)((long)param_1 + 0xc) = 1;
      }
      LOCK();
      uVar5 = *puVar1;
      *(int *)puVar1 = 0;
      UNLOCK();
      if ((int)uVar5 == 2) {
        (*(code *)PTR_syscall_00713b00)(0xca,puVar1,0x81,1);
        return;
      }
      return;
    }
    LOCK();
    uVar2 = *param_1;
    bVar6 = uVar5 == uVar2;
    if (bVar6) {
      *param_1 = uVar5 & 0xfffffffffffffffc | 2;
    }
    else {
      uVar5 = uVar2;
    }
    UNLOCK();
  } while (!bVar6);
  return;
}

