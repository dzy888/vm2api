// FUN_004fd5d0

void FUN_004fd5d0(undefined8 *param_1,long param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  byte bVar8;
  char cVar9;
  char cVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  bool bVar15;
  undefined1 auVar16 [16];
  long local_160;
  undefined8 local_158;
  undefined8 local_148;
  undefined1 local_138 [12];
  ulong local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined1 local_100;
  undefined7 uStack_ff;
  undefined1 uStack_f8;
  undefined7 uStack_f7;
  undefined1 local_f0;
  undefined7 uStack_ef;
  undefined1 uStack_e8;
  undefined7 uStack_e7;
  undefined1 local_e0;
  undefined7 uStack_df;
  undefined1 uStack_d8;
  undefined7 uStack_d7;
  undefined1 local_d0;
  undefined7 uStack_cf;
  undefined1 uStack_c8;
  undefined7 uStack_c7;
  undefined1 local_c0;
  undefined7 uStack_bf;
  undefined1 uStack_b8;
  undefined7 uStack_b7;
  undefined1 local_b0;
  undefined7 uStack_af;
  undefined1 local_a8 [12];
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  uint local_88;
  undefined5 uStack_84;
  undefined8 uStack_7f;
  undefined8 local_77;
  undefined8 uStack_6f;
  undefined8 local_67;
  undefined8 uStack_5f;
  undefined8 local_57;
  undefined8 uStack_4f;
  undefined8 local_47;
  undefined7 uStack_3f;
  undefined1 uStack_38;
  undefined7 uStack_37;
  
  piVar1 = (int *)(param_2 + 0x358);
  LOCK();
  bVar15 = *(int *)(param_2 + 0x358) == 0;
  if (bVar15) {
    *(int *)(param_2 + 0x358) = 1;
  }
  UNLOCK();
  if (!bVar15) {
    FUN_00694de0(piVar1);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    if (*(char *)(param_2 + 0x35c) == '\0') {
      local_148 = *(undefined8 *)(param_2 + 0x378);
LAB_004fd65a:
      if (((DAT_00715f68 & 0x7fffffffffffffff) != 0) && (cVar9 = FUN_00694c00(), cVar9 == '\0')) {
        *(undefined1 *)(param_2 + 0x35c) = 1;
      }
    }
    else {
LAB_004fd633:
      if (((DAT_00715f68 & 0x7fffffffffffffff) != 0) && (cVar9 = FUN_00694c00(), cVar9 == '\0')) {
        *(undefined1 *)(param_2 + 0x35c) = 1;
      }
LAB_004fd643:
      local_148 = 0;
    }
  }
  else {
    cVar9 = FUN_00694c00();
    if (*(char *)(param_2 + 0x35c) != '\0') {
      if (cVar9 != '\0') goto LAB_004fd633;
      goto LAB_004fd643;
    }
    local_148 = *(undefined8 *)(param_2 + 0x378);
    if (cVar9 != '\0') goto LAB_004fd65a;
  }
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = 0;
  UNLOCK();
  if (iVar2 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
  }
  piVar1 = (int *)(param_2 + 0x2b8);
  LOCK();
  bVar15 = *(int *)(param_2 + 0x2b8) == 0;
  if (bVar15) {
    *(int *)(param_2 + 0x2b8) = 1;
  }
  UNLOCK();
  if (bVar15) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_004fd8bf;
LAB_004fd6a5:
    if (*(char *)(param_2 + 700) != '\0') goto LAB_004fd6b8;
    local_160._0_1_ = 0;
  }
  else {
    FUN_00694de0(piVar1);
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_004fd6a5;
LAB_004fd8bf:
    local_160._0_1_ = FUN_00694c00();
    if (*(char *)(param_2 + 700) != '\0') {
      if ((byte)local_160 != 0) {
LAB_004fd6b8:
        if (((DAT_00715f68 & 0x7fffffffffffffff) != 0) && (cVar9 = FUN_00694c00(), cVar9 == '\0')) {
          *(undefined1 *)(param_2 + 700) = 1;
        }
      }
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = 0;
      UNLOCK();
      lVar13 = 0;
      if (iVar2 == 2) {
        (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
        lVar13 = 0;
      }
      goto LAB_004fd7bb;
    }
    local_160._0_1_ = (byte)local_160 ^ 1;
  }
  uVar6 = *(undefined8 *)(param_2 + 0x2c0);
  uVar3 = *(undefined4 *)(param_2 + 0x2c8);
                    /* try { // try from 004fd716 to 004fd748 has its CatchHandler @ 004fdd77 */
  local_138 = FUN_006bd480(1);
  local_110 = uVar6;
  uStack_108 = uVar3;
  FUN_006bd370(&local_98,local_138,&local_110);
  cVar9 = (char)local_98;
  lVar5 = CONCAT44(uStack_8c,uStack_90);
  uVar12 = (ulong)local_88;
  if (((byte)local_160 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) {
    cVar10 = FUN_00694c00();
    if (cVar10 == '\0') {
      *(undefined1 *)(param_2 + 700) = 1;
    }
  }
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = 0;
  UNLOCK();
  if (iVar2 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
  }
  lVar13 = 0;
  if (cVar9 == '\0') {
    lVar13 = uVar12 / 1000000 + lVar5 * 1000;
  }
LAB_004fd7bb:
  piVar1 = (int *)(param_2 + 0x2d0);
  LOCK();
  bVar15 = *(int *)(param_2 + 0x2d0) == 0;
  if (bVar15) {
    *(int *)(param_2 + 0x2d0) = 1;
  }
  UNLOCK();
  if (!bVar15) {
    FUN_00694de0(piVar1);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    bVar8 = 0;
    cVar9 = *(char *)(param_2 + 0x2d4);
  }
  else {
    bVar8 = FUN_00694c00();
    bVar8 = bVar8 ^ 1;
    cVar9 = *(char *)(param_2 + 0x2d4);
  }
  if (cVar9 == '\0') {
                    /* try { // try from 004fd927 to 004fd933 has its CatchHandler @ 004fdd44 */
    FUN_0064ab10(&local_98,param_2 + 0x2d8);
    if ((bVar8 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) {
      cVar9 = FUN_00694c00();
      if (cVar9 == '\0') {
        *(undefined1 *)(param_2 + 0x2d4) = 1;
      }
    }
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = 0;
    UNLOCK();
    if (iVar2 == 2) {
      (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
    }
    uStack_ff = (undefined7)CONCAT53(uStack_84,local_88._1_3_);
    uStack_f8 = (undefined1)((uint5)uStack_84 >> 0x20);
    uStack_f7 = (undefined7)uStack_7f;
    local_f0 = (undefined1)((ulong)uStack_7f >> 0x38);
    uStack_ef = (undefined7)local_77;
    uStack_e8 = (undefined1)((ulong)local_77 >> 0x38);
    uStack_e7 = (undefined7)uStack_6f;
    local_e0 = (undefined1)((ulong)uStack_6f >> 0x38);
    uStack_df = (undefined7)local_67;
    uStack_d8 = (undefined1)((ulong)local_67 >> 0x38);
    uStack_d7 = (undefined7)uStack_5f;
    local_d0 = (undefined1)((ulong)uStack_5f >> 0x38);
    uStack_cf = (undefined7)local_57;
    uStack_c8 = (undefined1)((ulong)local_57 >> 0x38);
    uStack_c7 = (undefined7)uStack_4f;
    local_c0 = (undefined1)((ulong)uStack_4f >> 0x38);
    uStack_bf = (undefined7)local_47;
    uStack_b8 = (undefined1)((ulong)local_47 >> 0x38);
    uStack_b7 = uStack_3f;
    local_b0 = uStack_38;
    uStack_af = uStack_37;
    local_110 = CONCAT44(uStack_94,local_98);
    uStack_108 = uStack_90;
    uStack_104 = uStack_8c;
    local_100 = (undefined1)local_88;
  }
  else {
                    /* try { // try from 004fd806 to 004fd80f has its CatchHandler @ 004fdd60 */
    FUN_0064ab10(&local_110,param_2 + 0x210);
    if ((bVar8 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) {
      cVar9 = FUN_00694c00();
      if (cVar9 == '\0') {
        *(undefined1 *)(param_2 + 0x2d4) = 1;
      }
    }
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = 0;
    UNLOCK();
    if (iVar2 == 2) {
      (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
    }
  }
  lVar5 = *(long *)(param_2 + 0x208);
  lVar14 = 1;
  local_160 = 1;
  if (lVar5 != 0) {
    uVar6 = *(undefined8 *)(param_2 + 0x200);
    local_160 = (*(code *)PTR_malloc_00713ae0)(lVar5);
    if (local_160 == 0) {
                    /* try { // try from 004fdd26 to 004fdd32 has its CatchHandler @ 004fdd4b */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar5);
    }
    (*(code *)PTR_memcpy_00713ae8)(local_160,uVar6,lVar5);
  }
  lVar7 = *(long *)(param_2 + 0x20);
  if (lVar7 != 0) {
    uVar6 = *(undefined8 *)(param_2 + 0x18);
    lVar14 = (*(code *)PTR_malloc_00713ae0)(lVar7);
    if (lVar14 == 0) {
                    /* try { // try from 004fdd35 to 004fdd41 has its CatchHandler @ 004fdd46 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar7);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar14,uVar6,lVar7);
  }
  uVar3 = *(undefined4 *)(param_2 + 0x6c0);
  cVar9 = *(char *)(*(long *)(param_2 + 0x2b0) + 0x10);
  cVar10 = *(char *)(param_2 + 0x6c4);
  local_120 = *(undefined8 *)(param_2 + 0x438);
  local_118 = *(undefined8 *)(param_2 + 0x440);
  if ((*(uint *)(param_2 + 0x6c0) < 2) || (*(char *)(*(long *)(param_2 + 0x2b0) + 0x10) == '\0')) {
    auVar16._8_8_ = 0;
    auVar16._0_8_ = local_128;
    auVar16 = auVar16 << 0x40;
  }
  else {
                    /* try { // try from 004fdaa4 to 004fdb14 has its CatchHandler @ 004fdd8f */
    auVar16 = FUN_006182e0("/proc",5,*(undefined4 *)(param_2 + 0x6c0));
  }
  local_128 = auVar16._8_8_;
  local_158 = auVar16._0_8_;
  uVar6 = *(undefined8 *)(param_2 + 0x278);
  uVar4 = *(undefined4 *)(param_2 + 0x280);
  local_a8 = FUN_006bd480(1);
  local_138._0_8_ = uVar6;
  local_138._8_4_ = uVar4;
  FUN_006bd370(&local_98,local_a8,local_138);
  lVar11 = 0;
  if ((char)local_98 == '\0') {
    lVar11 = (ulong)local_88 / 1000000 + CONCAT44(uStack_8c,uStack_90) * 1000;
  }
  *(bool *)((long)param_1 + 0xd4) = cVar9 != '\0';
  param_1[0x14] = CONCAT71(uStack_af,local_b0);
  param_1[0x12] = CONCAT71(uStack_bf,local_c0);
  param_1[0x13] = CONCAT71(uStack_b7,uStack_b8);
  param_1[0x10] = CONCAT71(uStack_cf,local_d0);
  param_1[0x11] = CONCAT71(uStack_c7,uStack_c8);
  param_1[0xe] = CONCAT71(uStack_df,local_e0);
  param_1[0xf] = CONCAT71(uStack_d7,uStack_d8);
  param_1[0xc] = CONCAT71(uStack_ef,local_f0);
  param_1[0xd] = CONCAT71(uStack_e7,uStack_e8);
  param_1[10] = CONCAT71(uStack_ff,local_100);
  param_1[0xb] = CONCAT71(uStack_f7,uStack_f8);
  param_1[8] = local_110;
  param_1[9] = CONCAT44(uStack_104,uStack_108);
  param_1[2] = lVar5;
  param_1[3] = local_160;
  param_1[4] = lVar5;
  param_1[5] = lVar7;
  param_1[6] = lVar14;
  param_1[7] = lVar7;
  *(undefined4 *)(param_1 + 0x1a) = uVar3;
  *(bool *)((long)param_1 + 0xd5) = cVar10 != '\0';
  param_1[0x15] = local_120;
  param_1[0x16] = local_148;
  param_1[0x17] = local_118;
  *param_1 = local_158;
  param_1[1] = local_128;
  param_1[0x18] = lVar11;
  param_1[0x19] = lVar13;
  return;
}

