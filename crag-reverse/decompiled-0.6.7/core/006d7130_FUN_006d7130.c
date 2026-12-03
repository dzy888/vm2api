// FUN_006d7130

void FUN_006d7130(long param_1,long param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  ulong *puVar4;
  byte bVar5;
  char cVar6;
  undefined8 *puVar7;
  sbyte sVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  bool bVar13;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  long local_68;
  long lStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  int local_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  
  lVar12 = 0;
  do {
    uVar9 = (int)lVar12 + param_3 & 0xf;
    uVar10 = (ulong)(uVar9 * 0x30);
    piVar1 = (int *)(param_1 + uVar10);
    piVar2 = (int *)(param_1 + uVar10);
    LOCK();
    bVar13 = *piVar2 == 0;
    if (bVar13) {
      *piVar2 = 1;
    }
    UNLOCK();
    if (bVar13) {
      if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_006d7304;
LAB_006d71ac:
      bVar5 = 0;
    }
    else {
      FUN_00694de0(piVar1);
      if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_006d71ac;
LAB_006d7304:
      bVar5 = FUN_00694c00();
      bVar5 = bVar5 ^ 1;
    }
    sVar8 = (sbyte)uVar9;
    *(undefined1 *)(piVar1 + 10) = 1;
    LOCK();
    *(ulong *)(param_1 + 0x370) =
         *(ulong *)(param_1 + 0x370) & (-2L << sVar8 | 0xfffffffffffffffeU >> 0x40 - sVar8);
    UNLOCK();
    local_58 = *(undefined8 *)(piVar1 + 2);
    uStack_50 = *(undefined8 *)(piVar1 + 4);
    local_48 = piVar1[6];
    iStack_44 = piVar1[7];
    iStack_40 = piVar1[8];
    iStack_3c = piVar1[9];
    piVar1[2] = 0;
    piVar1[3] = 0;
    piVar1[4] = 8;
    piVar1[5] = 0;
    piVar1[6] = 0;
    piVar1[7] = 0;
    piVar1[8] = 0;
    piVar1[9] = 0;
    if (((bVar5 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
       (cVar6 = FUN_00694c00(), cVar6 == '\0')) {
      *(undefined1 *)(piVar1 + 1) = 1;
    }
    LOCK();
    iVar3 = *piVar1;
    *piVar1 = 0;
    UNLOCK();
    if (iVar3 == 2) {
      (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
    }
    local_68 = CONCAT44(iStack_44,local_48);
    lStack_60 = CONCAT44(iStack_3c,iStack_40);
    local_78 = (undefined4)local_58;
    uStack_74 = local_58._4_4_;
    uStack_70 = (undefined4)uStack_50;
    uStack_6c = uStack_50._4_4_;
    while (lStack_60 != 0) {
      uVar10 = 0;
      if (CONCAT44(uStack_74,local_78) <= local_68 + 1U) {
        uVar10 = CONCAT44(uStack_74,local_78);
      }
      lVar11 = (local_68 - uVar10) + 1;
      lStack_60 = lStack_60 + -1;
      puVar4 = *(ulong **)(CONCAT44(uStack_6c,uStack_70) + local_68 * 0x10);
      cVar6 = *(char *)(CONCAT44(uStack_6c,uStack_70) + 8 + local_68 * 0x10);
      LOCK();
      *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) + -1;
      UNLOCK();
      local_68 = lVar11;
      if (cVar6 == '\x01') {
        LOCK();
        uVar10 = *puVar4;
        *puVar4 = *puVar4 - 0x40;
        UNLOCK();
        if (uVar10 < 0x40) {
                    /* try { // try from 006d735f to 006d7376 has its CatchHandler @ 006d73ac */
                    /* WARNING: Subroutine does not return */
          FUN_0065a970(&DAT_0018e1ec,0x27,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712548);
        }
        puVar7 = (undefined8 *)(puVar4[2] + 0x30);
LAB_006d7238:
                    /* try { // try from 006d7238 to 006d723c has its CatchHandler @ 006d73a5 */
        (*(code *)*puVar7)(puVar4);
      }
      else {
                    /* try { // try from 006d72b4 to 006d72b8 has its CatchHandler @ 006d7393 */
        (**(code **)puVar4[2])(puVar4);
        LOCK();
        uVar10 = *puVar4;
        *puVar4 = *puVar4 - 0x40;
        UNLOCK();
        if (uVar10 >> 6 == 1) {
          puVar7 = (undefined8 *)(puVar4[2] + 0x10);
          goto LAB_006d7238;
        }
        if (uVar10 >> 6 == 0) {
                    /* try { // try from 006d7379 to 006d7390 has its CatchHandler @ 006d73a7 */
                    /* WARNING: Subroutine does not return */
          FUN_0065a970(&DAT_0018e1ec,0x27,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712548);
        }
      }
    }
    lVar12 = lVar12 + 1;
    FUN_006d7fe0(&local_78);
    if (lVar12 == 0x10) {
      return;
    }
  } while( true );
}

