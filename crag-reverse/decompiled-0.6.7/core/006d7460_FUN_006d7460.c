// FUN_006d7460

undefined1  [16] FUN_006d7460(undefined8 *param_1)

{
  byte bVar1;
  long *plVar2;
  long lVar3;
  undefined1 auVar4 [16];
  uint uVar5;
  bool bVar6;
  ulong local_30;
  ulong *local_28;
  code *local_20;
  
  uVar5 = (*(code *)PTR_pthread_join_00713d68)(param_1[2],0);
  if (uVar5 != 0) {
    if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
      PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
    }
    local_30 = (ulong)uVar5 << 0x20 | 2;
    local_28 = &local_30;
    local_20 = FUN_0065fef0;
                    /* try { // try from 006d7539 to 006d7550 has its CatchHandler @ 006d7584 */
                    /* WARNING: Subroutine does not return */
    FUN_00658950(&DAT_00164605,&local_28,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710f70);
  }
  plVar2 = (long *)param_1[1];
  LOCK();
  bVar6 = plVar2[1] == 1;
  if (bVar6) {
    plVar2[1] = -1;
  }
  UNLOCK();
  if ((bVar6) && (plVar2[1] = 1, *plVar2 == 1)) {
    lVar3 = param_1[1];
    auVar4 = *(undefined1 (*) [16])(lVar3 + 0x20);
    bVar1 = *(byte *)(lVar3 + 0x18);
    *(undefined8 *)(lVar3 + 0x18) = 0;
    if ((bVar1 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_00712938);
    }
    plVar2 = (long *)*param_1;
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      FUN_006bbbf0(*param_1);
    }
    plVar2 = (long *)param_1[1];
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      FUN_006d9470(param_1[1]);
    }
    return auVar4;
  }
                    /* try { // try from 006d7553 to 006d7578 has its CatchHandler @ 006d75ac */
                    /* WARNING: Subroutine does not return */
  FUN_0065c9a0(&DAT_0018e411,0x29,&PTR_s__rustc_48a229ceaefd4985c50990b14_00712920);
}

