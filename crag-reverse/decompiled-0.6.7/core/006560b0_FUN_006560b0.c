// FUN_006560b0

long FUN_006560b0(long *param_1,long *param_2,undefined8 param_3,long param_4)

{
  long *plVar1;
  code *pcVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined1 local_31;
  
  lVar3 = 1;
  LOCK();
  lVar4 = param_2[2];
  if (lVar4 == 1) {
    param_2[2] = 0;
  }
  else {
    lVar3 = lVar4;
  }
  UNLOCK();
  if (lVar4 == 1) {
    lVar4 = *param_2;
    lVar5 = param_2[1];
    (*(code *)PTR_free_00713af8)(param_2);
    lVar3 = (*(code *)PTR_memmove_00713b20)(lVar4,param_3,param_4);
  }
  else {
    plVar1 = param_2 + 2;
    if (param_4 < 0) {
      FUN_006517d0();
LAB_0065617e:
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,param_4);
    }
    if (param_4 == 0) {
      lVar4 = 1;
      LOCK();
      *plVar1 = *plVar1 + -1;
      lVar5 = *plVar1;
      UNLOCK();
      pcVar2 = (code *)PTR_free_00713af8;
    }
    else {
      lVar4 = (*(code *)PTR_malloc_00713ae0)(param_4);
      if (lVar4 == 0) goto LAB_0065617e;
      lVar3 = (*(code *)PTR_memcpy_00713ae8)(lVar4,param_3,param_4);
      LOCK();
      *plVar1 = *plVar1 + -1;
      lVar5 = *plVar1;
      UNLOCK();
      pcVar2 = (code *)PTR_free_00713af8;
    }
    PTR_free_00713af8 = pcVar2;
    if (lVar5 == 0) {
      if (param_2[1] < 0) {
                    /* try { // try from 0065618b to 006561ae has its CatchHandler @ 006561b1 */
                    /* WARNING: Subroutine does not return */
        FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_31,&DAT_0070e6c8,
                     &PTR_s__work_vendor_bytes_1_12_1_src_by_0070e770);
      }
      (*pcVar2)(*param_2);
      lVar3 = (*pcVar2)(param_2);
    }
    lVar5 = param_4;
  }
  *param_1 = lVar5;
  param_1[1] = lVar4;
  param_1[2] = param_4;
  return lVar3;
}

