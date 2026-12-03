// FUN_006e1120

ulong FUN_006e1120(ulong *param_1,long param_2,long *param_3)

{
  ulong uVar1;
  undefined8 *puVar2;
  ulong uVar3;
  undefined8 unaff_RBX;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  bool bVar7;
  undefined1 auVar8 [16];
  
  uVar6 = *param_1;
  uVar4 = CONCAT71((int7)((ulong)unaff_RBX >> 8),1);
  if ((uVar6 & 2) != 0) goto LAB_006e11e1;
  puVar2 = (undefined8 *)*param_3;
  if ((uVar6 & 0x10) == 0) {
    lVar5 = param_3[1];
LAB_006e114d:
    auVar8 = (*(code *)*puVar2)(lVar5);
    if ((uVar6 & 8) == 0) {
                    /* try { // try from 006e1285 to 006e129c has its CatchHandler @ 006e12ce */
                    /* WARNING: Subroutine does not return */
      FUN_0065a970(&DAT_0018de2e,0x2f,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712f38);
    }
    if (*(long *)(param_2 + 0x10) != 0) {
                    /* try { // try from 006e116c to 006e116e has its CatchHandler @ 006e12be */
      (**(code **)(*(long *)(param_2 + 0x10) + 0x18))(*(undefined8 *)(param_2 + 0x18));
    }
    *(undefined1 (*) [16])(param_2 + 0x10) = auVar8;
    uVar6 = *param_1;
    do {
      if ((uVar6 & 8) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0065a970(&DAT_0018dd67,0x2b,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711eb0);
      }
      if ((uVar6 & 0x10) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0065a970(&DAT_0018dd92,0x2b,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711e98);
      }
      if ((uVar6 & 2) != 0) {
        if (*(long *)(param_2 + 0x10) != 0) {
                    /* try { // try from 006e11d6 to 006e11d8 has its CatchHandler @ 006e12ab */
          (**(code **)(*(long *)(param_2 + 0x10) + 0x18))(*(undefined8 *)(param_2 + 0x18));
        }
        *(undefined8 *)(param_2 + 0x10) = 0;
        goto LAB_006e11e1;
      }
      LOCK();
      uVar3 = *param_1;
      bVar7 = uVar6 == uVar3;
      if (bVar7) {
        *param_1 = uVar6 | 0x10;
      }
      else {
        uVar6 = uVar3;
      }
      UNLOCK();
    } while (!bVar7);
  }
  else {
    if (*(undefined8 **)(param_2 + 0x10) == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0065c8e0(&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712b68);
    }
    lVar5 = param_3[1];
    if (*(undefined8 **)(param_2 + 0x10) != puVar2 || *(long *)(param_2 + 0x18) != lVar5) {
      uVar3 = *param_1;
      do {
        if ((uVar3 & 8) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0065a970(&DAT_0018dd67,0x2b,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711e80);
        }
        if ((uVar3 & 2) != 0) goto LAB_006e11e1;
        if ((uVar3 & 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0065a970(&DAT_0018dd3d,0x2a,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711e68);
        }
        uVar6 = uVar3 & 0xffffffffffffffed;
        LOCK();
        uVar1 = *param_1;
        bVar7 = uVar3 == uVar1;
        if (bVar7) {
          *param_1 = uVar6;
        }
        else {
          uVar3 = uVar1;
        }
        UNLOCK();
      } while (!bVar7);
      goto LAB_006e114d;
    }
  }
  uVar4 = 0;
LAB_006e11e1:
  return uVar4 & 0xffffffff;
}

