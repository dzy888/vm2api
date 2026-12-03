// FUN_006d9c60

undefined1  [16] FUN_006d9c60(long *param_1,ulong *param_2,ulong param_3,ulong param_4)

{
  ulong uVar1;
  undefined8 *puVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long unaff_R14;
  bool bVar6;
  undefined1 auVar7 [16];
  
  switch((uint)param_3 & 3) {
  default:
    LOCK();
    uVar1 = *param_2;
    bVar6 = param_3 == uVar1;
    if (bVar6) {
      *param_2 = param_3 & 0xfffffffffffffffc | 2;
    }
    else {
      param_3 = uVar1;
    }
    UNLOCK();
    if (bVar6) {
      lVar5 = 0;
      goto LAB_006d9d91;
    }
    if ((param_3 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0065a970(&DAT_0018e620,0x43,&PTR_s__work_vendor_tokio_1_54_1_src_sy_00712e70);
    }
    param_3 = param_3 & 0xfffffffffffffffc | 2;
    lVar5 = 0;
    break;
  case 1:
    if ((param_4 & 1) == 0) {
      plVar3 = (long *)param_1[1];
      if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_0065c8e0(&PTR_s__work_vendor_tokio_1_54_1_src_sy_00712e88);
      }
      lVar4 = *plVar3;
      param_1[1] = lVar4;
      if (lVar4 != 0) {
        *(undefined8 *)(lVar4 + 8) = 0;
        lVar4 = *param_1;
        *plVar3 = 0;
        plVar3[1] = 0;
        lVar5 = plVar3[2];
        unaff_R14 = plVar3[3];
        plVar3[2] = 0;
        plVar3[4] = 1;
        if (lVar4 == 0) {
                    /* try { // try from 006d9d3b to 006d9d52 has its CatchHandler @ 006d9de5 */
                    /* WARNING: Subroutine does not return */
          FUN_0065a970(&DAT_0018e213,0x25,&PTR_s__work_vendor_tokio_1_54_1_src_ut_00712578);
        }
        goto LAB_006d9d91;
      }
      *param_1 = 0;
      lVar4 = 1;
    }
    else {
      plVar3 = (long *)*param_1;
      if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_0065c8e0(&PTR_s__work_vendor_tokio_1_54_1_src_sy_00712ea0);
      }
      puVar2 = (undefined8 *)plVar3[1];
      *param_1 = (long)puVar2;
      if (puVar2 != (undefined8 *)0x0) {
        *puVar2 = 0;
        *plVar3 = 0;
        plVar3[1] = 0;
        lVar5 = plVar3[2];
        unaff_R14 = plVar3[3];
        plVar3[2] = 0;
        plVar3[4] = 5;
        goto LAB_006d9d91;
      }
      param_1[1] = 0;
      lVar4 = 5;
    }
    *plVar3 = 0;
    plVar3[1] = 0;
    lVar5 = plVar3[2];
    unaff_R14 = plVar3[3];
    plVar3[2] = 0;
    plVar3[4] = lVar4;
    param_3 = param_3 & 0xfffffffffffffffc;
    break;
  case 3:
                    /* WARNING: Subroutine does not return */
    FUN_0065a970(&DAT_0018dbc2,0x28,&PTR_s__work_vendor_tokio_1_54_1_src_sy_00712eb8);
  }
  *param_2 = param_3;
LAB_006d9d91:
  auVar7._8_8_ = unaff_R14;
  auVar7._0_8_ = lVar5;
  return auVar7;
}

