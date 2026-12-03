// FUN_0029c2a0

void FUN_0029c2a0(ulong *param_1)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 extraout_RDX;
  undefined8 extraout_RDX_00;
  char cVar7;
  long lVar8;
  long *in_FS_OFFSET;
  bool bVar9;
  undefined1 auVar10 [16];
  undefined8 uStack_80;
  long lStack_78;
  ulong uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  ulong uStack_48;
  undefined1 auStack_40 [16];
  
  uVar4 = *param_1;
  do {
    while( true ) {
      if ((uVar4 & 4) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0065a970(&DAT_0018dde0,0x24,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711ee0);
      }
      if ((uVar4 & 3) == 0) break;
      if (uVar4 < 0x40) goto LAB_0029c5da;
      uVar6 = (ulong)(uVar4 - 0x40 < 0x40) | 2;
      LOCK();
      uVar2 = *param_1;
      bVar9 = uVar4 == uVar2;
      if (bVar9) {
        *param_1 = uVar4 - 0x40;
      }
      else {
        uVar4 = uVar2;
      }
      UNLOCK();
      if (bVar9) goto LAB_0029c304;
    }
    uVar6 = uVar4 >> 5 & 1;
    LOCK();
    uVar2 = *param_1;
    bVar9 = uVar4 == uVar2;
    if (bVar9) {
      *param_1 = (uVar4 & 0xfffffffffffffff8) + 1;
    }
    else {
      uVar4 = uVar2;
    }
    UNLOCK();
  } while (!bVar9);
LAB_0029c304:
  switch(uVar6) {
  case 1:
    uStack_58 = CONCAT44(uStack_58._4_4_,2);
    FUN_004eabe0(param_1 + 4,&uStack_58);
    uStack_70 = param_1[6];
    uStack_60 = extraout_RDX;
LAB_0029c50f:
    uStack_80 = CONCAT44(uStack_80._4_4_,1);
    uStack_68 = 0;
    lStack_78 = 1;
    FUN_004eabe0(param_1 + 4,&uStack_80);
    goto LAB_0029c562;
  case 2:
    goto code_r0x0029c49a;
  case 3:
    goto LAB_0029c4a9;
  }
  if ((int)param_1[7] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00658950(&DAT_0018de7f,0x75,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711f88);
  }
  uVar4 = param_1[6];
  lVar1 = *in_FS_OFFSET + -0xf8;
  if ((char)in_FS_OFFSET[-0x16] == '\0') {
code_r0x0029c34a:
    lVar8 = in_FS_OFFSET[-0x19];
    in_FS_OFFSET[-0x19] = uVar4;
  }
  else {
    if ((char)in_FS_OFFSET[-0x16] != '\x02') {
      FUN_006bb7e0(lVar1,&LAB_006d6cd0);
      *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
      goto code_r0x0029c34a;
    }
    lVar8 = 0;
  }
  uVar4 = param_1[8];
  uVar2 = param_1[9];
  uVar6 = param_1[10];
  param_1[8] = 0xffffffffffffffff;
  if (uVar4 == 0xffffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_0065c9a0("[internal exception] blocking task ran twice.the timer is shutdown, must be called from the context of Tokio runtimetimer is at capacity and cannot create a new entrytimer duration exceeds maximum duration"
                 ,0x2d,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712f98);
  }
  if ((char)in_FS_OFFSET[-0x16] == '\0') {
LAB_0029c38b:
    *(undefined1 *)((long)in_FS_OFFSET + -0xb4) = 0;
  }
  else if ((char)in_FS_OFFSET[-0x16] != '\x02') {
    FUN_006bb7e0(lVar1,&LAB_006d6cd0,uVar6);
    *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
    goto LAB_0029c38b;
  }
  FUN_006d24e0(&uStack_80,uVar2,uVar6);
  if (uVar4 != 0) {
    (*(code *)PTR_free_00713af8)(uVar2);
  }
  lVar3 = lStack_78;
  uVar4 = uStack_80;
  auVar10._8_8_ = uStack_70;
  auVar10._0_8_ = lStack_78;
  if ((char)in_FS_OFFSET[-0x16] == '\0') {
LAB_0029c3d2:
    in_FS_OFFSET[-0x19] = lVar8;
  }
  else if ((char)in_FS_OFFSET[-0x16] != '\x02') {
    FUN_006bb7e0(lVar1,&LAB_006d6cd0);
    *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
    goto LAB_0029c3d2;
  }
  if (uVar4 == 0xfffffffffffffffe) {
    uVar4 = *param_1;
    do {
      if ((uVar4 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0065a970(&DAT_0018ddbd,0x23,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711ec8);
      }
      if ((uVar4 & 0x20) != 0) {
        cVar7 = '\x03';
        uStack_58 = 0;
        break;
      }
      if ((uVar4 & 4) == 0) {
        if (uVar4 < 0x40) {
LAB_0029c5da:
                    /* WARNING: Subroutine does not return */
          FUN_0065a970(&DAT_0018e5b7,0x26,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712cc8);
        }
        uStack_80 = (uVar4 & 0xffffffffffffffde) - 0x40;
        cVar7 = (uStack_80 < 0x40) * '\x02';
      }
      else {
        if ((long)uVar4 < 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0065a970(&DAT_0018e5dd,0x2f,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712ce0);
        }
        uStack_80 = (uVar4 & 0xffffffffffffffde) + 0x40;
        cVar7 = '\x01';
      }
      uStack_58 = 1;
      LOCK();
      uVar2 = *param_1;
      bVar9 = uVar4 == uVar2;
      if (bVar9) {
        *param_1 = uStack_80;
      }
      else {
        uVar4 = uVar2;
      }
      UNLOCK();
    } while (!bVar9);
    switch(cVar7) {
    case '\0':
code_r0x0029c49a:
      return;
    case '\x01':
      uVar5 = FUN_006e12f0(param_1);
      if (lVar3 != 0) {
        (*(code *)PTR_free_00713af8)(0xfffffffffffffffe);
      }
      FUN_006f6c10(lVar8);
      uStack_58 = CONCAT44(uStack_58._4_4_,2);
      FUN_004eabe0(param_1 + 4,&uStack_58);
      auVar10 = FUN_0067d580(uVar5);
      LOCK();
      DAT_00715f68 = DAT_00715f68 + -1;
      UNLOCK();
      in_FS_OFFSET[-0xb] = in_FS_OFFSET[-0xb] + -1;
      *(undefined1 *)(in_FS_OFFSET + -10) = 0;
      break;
    case '\x02':
LAB_0029c4a9:
      FUN_00255ae0(param_1);
      (*(code *)PTR_free_00713af8)(param_1);
      return;
    case '\x03':
      uStack_58 = 2;
      FUN_004eabe0(param_1 + 4,&uStack_58);
      uStack_70 = param_1[6];
      uStack_60 = extraout_RDX_00;
      goto LAB_0029c50f;
    }
LAB_0029c821:
    uVar4 = param_1[6];
    uStack_50 = 1;
  }
  else {
    uStack_80 = CONCAT44(uStack_80._4_4_,2);
    FUN_004eabe0(param_1 + 4,&uStack_80);
    if (uVar4 == 0xfffffffffffffffd) goto LAB_0029c821;
    uStack_50 = 0;
  }
  uStack_58 = CONCAT44(uStack_58._4_4_,1);
  uStack_48 = uVar4;
  auStack_40 = auVar10;
  FUN_004eabe0(param_1 + 4,&uStack_58);
LAB_0029c562:
  FUN_004b3be0(param_1);
  return;
}

