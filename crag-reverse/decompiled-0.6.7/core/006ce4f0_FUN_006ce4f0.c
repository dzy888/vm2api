// FUN_006ce4f0

void FUN_006ce4f0(undefined8 param_1,undefined8 param_2)

{
  int *piVar1;
  char cVar2;
  long lVar3;
  undefined8 *puVar4;
  int iVar5;
  long lVar6;
  long in_FS_OFFSET;
  bool bVar7;
  undefined8 *local_60;
  undefined8 local_58;
  undefined8 **local_50;
  undefined8 *local_48;
  undefined8 **local_40;
  code *local_38;
  undefined8 *local_30;
  
  local_60 = (undefined8 *)&DAT_0018d498;
  local_58 = 6;
  lVar6 = *(long *)(in_FS_OFFSET + -0x40);
  if (lVar6 == 0) {
    lVar3 = DAT_00715f10;
    do {
      if (lVar3 == -1) {
        FUN_006bd600();
        goto LAB_006ce654;
      }
      lVar6 = lVar3 + 1;
      LOCK();
      bVar7 = lVar3 == DAT_00715f10;
      if (bVar7) {
        DAT_00715f10 = lVar6;
      }
      else {
        lVar3 = DAT_00715f10;
      }
      UNLOCK();
    } while (!bVar7);
    *(long *)(in_FS_OFFSET + -0x40) = lVar6;
    if (lVar6 != DAT_00715f20) goto LAB_006ce57e;
LAB_006ce532:
    if (DAT_00715f2c == -1) {
LAB_006ce654:
                    /* WARNING: Subroutine does not return */
      FUN_0065c9a0(&DAT_0018d267,0x26,&PTR_s__rustc_48a229ceaefd4985c50990b14_00711090);
    }
    iVar5 = DAT_00715f2c + 1;
  }
  else {
    if (lVar6 == DAT_00715f20) goto LAB_006ce532;
LAB_006ce57e:
    iVar5 = 1;
    LOCK();
    bVar7 = DAT_00715f28 == 0;
    if (bVar7) {
      DAT_00715f28 = 1;
    }
    UNLOCK();
    if (!bVar7) {
      FUN_00694de0(&DAT_00715f28);
    }
    DAT_00715f20 = lVar6;
  }
  local_30 = &DAT_00715f20;
  local_48 = (undefined8 *)0x0;
                    /* try { // try from 006ce5be to 006ce5fb has its CatchHandler @ 006ce6f0 */
  DAT_00715f2c = iVar5;
  local_50 = &local_30;
  cVar2 = FUN_00658980(&local_50,&PTR_LAB_00710868,param_1,param_2);
  if (cVar2 == '\0') {
    if (local_48 != (undefined8 *)0x0) {
      puVar4 = (undefined8 *)0x0;
      if ((((uint)local_48 & 3) - 2 < 2) || (((ulong)local_48 & 3) == 0)) goto LAB_006ce623;
                    /* try { // try from 006ce61e to 006ce620 has its CatchHandler @ 006ce6dc */
      (**(code **)((long)local_48 + 0x17))((long)local_48 - 1);
    }
    puVar4 = (undefined8 *)0x0;
  }
  else {
    puVar4 = local_48;
    if (local_48 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00658950("a formatting trait implementation returned an error when the underlying stream did not"
                   ,0xad,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710820);
    }
  }
LAB_006ce623:
  piVar1 = (int *)((long)local_30 + 0xc);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    *local_30 = 0;
    LOCK();
    iVar5 = *(int *)(local_30 + 1);
    *(int *)(local_30 + 1) = 0;
    UNLOCK();
    if (iVar5 == 2) {
      (*(code *)PTR_syscall_00713b00)(0xca,local_30 + 1,0x81,1);
    }
  }
  if (puVar4 != (undefined8 *)0x0) {
    local_50 = &local_60;
    local_48 = (undefined8 *)&LAB_00658900;
    local_38 = FUN_0065fef0;
                    /* try { // try from 006ce6c3 to 006ce6d9 has its CatchHandler @ 006ce72b */
    local_40 = &local_30;
    local_30 = puVar4;
                    /* WARNING: Subroutine does not return */
    FUN_00658950(&DAT_00165343,&local_50,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710988);
  }
  return;
}

