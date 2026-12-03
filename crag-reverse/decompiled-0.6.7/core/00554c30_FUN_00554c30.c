// FUN_00554c30

long FUN_00554c30(long *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  bool bVar4;
  undefined **local_10;
  undefined1 *local_8;
  
  lVar2 = *param_1;
  do {
    lVar3 = *(long *)(lVar2 + 8);
    while (lVar3 != -1) {
      if (lVar3 < 0) {
        local_10 = &PTR_DAT_00712e48;
        local_8 = &LAB_0062ad60;
                    /* WARNING: Subroutine does not return */
        FUN_00658950(&DAT_00164205,&local_10,&PTR_s__rustc_48a229ceaefd4985c50990b14_00712e58);
      }
      LOCK();
      lVar1 = *(long *)(lVar2 + 8);
      bVar4 = lVar3 == lVar1;
      if (bVar4) {
        *(long *)(lVar2 + 8) = lVar3 + 1;
      }
      else {
        lVar3 = lVar1;
      }
      UNLOCK();
      if (bVar4) {
        return lVar2;
      }
    }
  } while( true );
}

