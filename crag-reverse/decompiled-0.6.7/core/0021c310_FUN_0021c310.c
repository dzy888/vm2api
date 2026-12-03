// FUN_0021c310

undefined8 * FUN_0021c310(undefined8 *param_1)

{
  char cVar1;
  long *plVar2;
  undefined8 uVar3;
  
  if (*(char *)(param_1 + 1) != '\x01') {
    if (*(char *)(param_1 + 1) == '\x02') {
      param_1 = (undefined8 *)0x0;
    }
    else {
      uVar3 = FUN_006bd840();
      cVar1 = *(char *)(param_1 + 1);
      plVar2 = (long *)*param_1;
      *param_1 = uVar3;
      *(undefined1 *)(param_1 + 1) = 1;
      if (cVar1 != '\x01') {
        if (cVar1 == '\x02') {
                    /* WARNING: Subroutine does not return */
          FUN_0065a970(&DAT_0018dbc2,0x28,&PTR_s__rustc_48a229ceaefd4985c50990b14_00711b80);
        }
        FUN_006bb7e0(param_1,&LAB_002ae970);
        return param_1;
      }
      if (plVar2 != (long *)0x0) {
        LOCK();
        *plVar2 = *plVar2 + -1;
        UNLOCK();
        if (*plVar2 == 0) {
          FUN_006d9690(plVar2);
          return param_1;
        }
      }
    }
  }
  return param_1;
}

