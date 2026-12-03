// FUN_006cdef0

ulong FUN_006cdef0(long *param_1,undefined8 param_2,undefined8 param_3)

{
  int *piVar1;
  char cVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long in_FS_OFFSET;
  bool bVar6;
  long **local_40;
  ulong local_38;
  long *local_30;
  
  lVar5 = *(long *)(in_FS_OFFSET + -0x40);
  if (lVar5 == 0) {
    lVar3 = DAT_00715f10;
    do {
      if (lVar3 == -1) {
        FUN_006bd600();
        goto LAB_006ce028;
      }
      lVar5 = lVar3 + 1;
      LOCK();
      bVar6 = lVar3 == DAT_00715f10;
      if (bVar6) {
        DAT_00715f10 = lVar5;
      }
      else {
        lVar3 = DAT_00715f10;
      }
      UNLOCK();
    } while (!bVar6);
    *(long *)(in_FS_OFFSET + -0x40) = lVar5;
    if (lVar5 == *param_1) goto LAB_006cdf1b;
LAB_006cdf6a:
    LOCK();
    bVar6 = (int)param_1[1] == 0;
    if (bVar6) {
      *(undefined4 *)(param_1 + 1) = 1;
    }
    UNLOCK();
    if (!bVar6) {
      FUN_00694de0(param_1 + 1);
    }
    *param_1 = lVar5;
    *(undefined4 *)((long)param_1 + 0xc) = 1;
  }
  else {
    if (lVar5 != *param_1) goto LAB_006cdf6a;
LAB_006cdf1b:
    if (*(int *)((long)param_1 + 0xc) == -1) {
LAB_006ce028:
                    /* WARNING: Subroutine does not return */
      FUN_0065c9a0(&DAT_0018d267,0x26,&PTR_s__rustc_48a229ceaefd4985c50990b14_00711090);
    }
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + 1;
  }
  local_40 = &local_30;
  local_38 = 0;
                    /* try { // try from 006cdf9a to 006cdfd7 has its CatchHandler @ 006ce08e */
  local_30 = param_1;
  cVar2 = FUN_00658980(&local_40,&PTR_LAB_00710898,param_2,param_3);
  if (cVar2 == '\0') {
    if (local_38 != 0) {
      uVar4 = 0;
      if ((((uint)local_38 & 3) - 2 < 2) || ((local_38 & 3) == 0)) goto LAB_006cdffc;
                    /* try { // try from 006cdff7 to 006cdff9 has its CatchHandler @ 006ce07a */
      (**(code **)(local_38 + 0x17))(local_38 - 1);
    }
    uVar4 = 0;
  }
  else {
    uVar4 = local_38;
    if (local_38 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00658950("a formatting trait implementation returned an error when the underlying stream did not"
                   ,0xad,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710820);
    }
  }
LAB_006cdffc:
  piVar1 = (int *)((long)local_30 + 0xc);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    *local_30 = 0;
    LOCK();
    lVar5 = local_30[1];
    *(undefined4 *)(local_30 + 1) = 0;
    UNLOCK();
    if ((int)lVar5 == 2) {
      (*(code *)PTR_syscall_00713b00)(0xca,local_30 + 1,0x81,1);
    }
  }
  return uVar4;
}

