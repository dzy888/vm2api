// FUN_006c6750

long * FUN_006c6750(long *param_1)

{
  long lVar1;
  long lVar2;
  long in_FS_OFFSET;
  bool bVar3;
  
  lVar2 = *(long *)(in_FS_OFFSET + -0x40);
  if (lVar2 == 0) {
    lVar1 = DAT_00715f10;
    do {
      if (lVar1 == -1) {
        FUN_006bd600();
        goto LAB_006c67db;
      }
      lVar2 = lVar1 + 1;
      LOCK();
      bVar3 = lVar1 == DAT_00715f10;
      if (bVar3) {
        DAT_00715f10 = lVar2;
      }
      else {
        lVar1 = DAT_00715f10;
      }
      UNLOCK();
    } while (!bVar3);
    *(long *)(in_FS_OFFSET + -0x40) = lVar2;
    if (lVar2 != *param_1) goto LAB_006c67b6;
  }
  else if (lVar2 != *param_1) {
LAB_006c67b6:
    LOCK();
    bVar3 = (int)param_1[1] == 0;
    if (bVar3) {
      *(undefined4 *)(param_1 + 1) = 1;
    }
    UNLOCK();
    if (!bVar3) {
      FUN_00694de0(param_1 + 1);
    }
    *param_1 = lVar2;
    *(undefined4 *)((long)param_1 + 0xc) = 1;
    return param_1;
  }
  if (*(int *)((long)param_1 + 0xc) != -1) {
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + 1;
    return param_1;
  }
LAB_006c67db:
                    /* WARNING: Subroutine does not return */
  FUN_0065c9a0(&DAT_0018d267,0x26,&PTR_s__rustc_48a229ceaefd4985c50990b14_00711090);
}

