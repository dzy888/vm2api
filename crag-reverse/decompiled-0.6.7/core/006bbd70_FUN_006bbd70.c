// FUN_006bbd70

ulong FUN_006bbd70(uint *param_1,ulong param_2)

{
  uint uVar1;
  ulong uVar2;
  undefined8 uVar3;
  
  if ((param_2 & 0x3fffffff) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0065a970(&DAT_0018ceca,0x24,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710dd8);
  }
  uVar2 = (ulong)(uint)-(int)param_2;
  if (SBORROW4(0,(int)param_2)) {
    uVar2 = 0x80000000;
    LOCK();
    uVar1 = *param_1;
    if (uVar1 == 0x80000000) {
      *param_1 = 0;
    }
    else {
      uVar2 = (ulong)uVar1;
    }
    UNLOCK();
    if (uVar1 == 0x80000000) {
      LOCK();
      param_1[1] = param_1[1] + 1;
      UNLOCK();
      param_1 = param_1 + 1;
      uVar3 = 1;
      goto LAB_006bbe19;
    }
    param_2 = uVar2;
  }
  if ((int)param_2 != 0x40000000) {
    if ((int)param_2 != -0x40000000) {
      return uVar2;
    }
    uVar2 = 0xc0000000;
    LOCK();
    uVar1 = *param_1;
    if (uVar1 == 0xc0000000) {
      *param_1 = 0x40000000;
    }
    else {
      uVar2 = (ulong)uVar1;
    }
    UNLOCK();
    if (uVar1 != 0xc0000000) {
      return uVar2;
    }
    LOCK();
    param_1[1] = param_1[1] + 1;
    UNLOCK();
    uVar2 = (*(code *)PTR_syscall_00713b00)(0xca,param_1 + 1,0x81);
    if (0 < (long)uVar2) {
      return uVar2;
    }
  }
  uVar2 = 0x40000000;
  LOCK();
  uVar1 = *param_1;
  if (uVar1 == 0x40000000) {
    *param_1 = 0;
  }
  else {
    uVar2 = (ulong)uVar1;
  }
  UNLOCK();
  if (uVar1 != 0x40000000) {
    return uVar2;
  }
  uVar3 = 0x7fffffff;
LAB_006bbe19:
  uVar2 = (*(code *)PTR_syscall_00713b00)(0xca,param_1,0x81,uVar3);
  return uVar2;
}

