// FUN_006bd950

long * FUN_006bd950(long param_1)

{
  code *pcVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  long in_FS_OFFSET;
  bool bVar5;
  undefined8 local_38 [3];
  undefined1 local_19;
  
  if (param_1 != 0) {
LAB_006bda00:
    if (param_1 == 1) {
      uVar4 = FUN_006948c0(&local_19,&DAT_0018d58b,0xf3);
      FUN_00694980(uVar4);
                    /* WARNING: Subroutine does not return */
      FUN_006949b0();
    }
                    /* WARNING: Subroutine does not return */
    FUN_00658950(&DAT_0018d52d,0xbd,&PTR_s__rustc_48a229ceaefd4985c50990b14_00711390);
  }
  *(undefined8 *)(in_FS_OFFSET + -0x48) = 1;
  param_1 = *(long *)(in_FS_OFFSET + -0x40);
  if (param_1 == 0) {
    param_1 = 0;
    lVar2 = DAT_00715f10;
    do {
      if (lVar2 == -1) {
        FUN_006bd600();
        goto LAB_006bda00;
      }
      param_1 = lVar2 + 1;
      LOCK();
      bVar5 = lVar2 == DAT_00715f10;
      if (bVar5) {
        DAT_00715f10 = param_1;
      }
      else {
        lVar2 = DAT_00715f10;
      }
      UNLOCK();
    } while (!bVar5);
    *(long *)(in_FS_OFFSET + -0x40) = param_1;
  }
  local_38[0] = 0xffffffffffffffff;
  plVar3 = (long *)FUN_006bda80(param_1,local_38);
  if (DAT_00715de0 == 0) {
                    /* try { // try from 006bda28 to 006bda2c has its CatchHandler @ 006bda5b */
    uVar4 = FUN_006bb900();
    (*(code *)PTR_pthread_setspecific_00713e78)(uVar4,1);
    LOCK();
    lVar2 = *plVar3;
    *plVar3 = *plVar3 + 1;
    UNLOCK();
    if (*plVar3 == 0 || SCARRY8(lVar2,1) != *plVar3 < 0) goto LAB_006bda41;
  }
  else {
    (*(code *)PTR_pthread_setspecific_00713e78)(DAT_00715de0,1);
    LOCK();
    lVar2 = *plVar3;
    *plVar3 = *plVar3 + 1;
    UNLOCK();
    if (*plVar3 == 0 || SCARRY8(lVar2,1) != *plVar3 < 0) {
LAB_006bda41:
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
  }
  *(long **)(in_FS_OFFSET + -0x48) = plVar3 + 2;
  return plVar3;
}

