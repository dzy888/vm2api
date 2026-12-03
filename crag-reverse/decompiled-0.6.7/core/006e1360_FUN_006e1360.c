// FUN_006e1360

void FUN_006e1360(ulong *param_1,long param_2,long *param_3,byte param_4)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined1 uVar8;
  char cVar9;
  ulong uVar10;
  uint uVar11;
  ushort uVar12;
  ulong uVar13;
  byte bVar14;
  uint uVar15;
  uint uVar16;
  long lVar17;
  long *in_FS_OFFSET;
  bool bVar18;
  undefined1 auVar19 [16];
  byte local_60;
  undefined8 local_58;
  
  lVar4 = *in_FS_OFFSET;
  if ((char)in_FS_OFFSET[-0x16] == '\0') {
LAB_006e1399:
    bVar3 = *(byte *)((long)in_FS_OFFSET + -0xb3);
    bVar14 = bVar3;
    if (*(byte *)((long)in_FS_OFFSET + -0xb4) == 1) {
      if (bVar3 == 0) {
        FUN_006daa10(*param_3,param_3[1]);
        *(undefined1 *)((long)param_1 + 10) = 0xff;
        return;
      }
      bVar14 = bVar3 - 1;
    }
    *(byte *)((long)in_FS_OFFSET + -0xb3) = bVar14;
    uVar11 = ((uint)(ushort)*(byte *)((long)in_FS_OFFSET + -0xb4) | (uint)bVar3 << 8) << 8;
  }
  else {
    uVar11 = 0;
    if ((char)in_FS_OFFSET[-0x16] == '\x01') {
      FUN_006bb7e0(lVar4 + -0xf8,&LAB_006d6cd0);
      *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
      goto LAB_006e1399;
    }
  }
  uVar15 = (uint)param_4 * 5 + 5;
  uVar16 = (uint)*(undefined8 *)(param_2 + 0x90);
  uVar10 = (ulong)(uVar15 & uVar16);
  if ((uVar16 & (uVar15 | 0x80000000)) == 0) {
    piVar1 = (int *)(param_2 + 0x98);
    LOCK();
    bVar18 = *(int *)(param_2 + 0x98) == 0;
    if (bVar18) {
      *(int *)(param_2 + 0x98) = 1;
    }
    UNLOCK();
    if (bVar18) {
      if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_006e166c;
LAB_006e1463:
      local_60 = 0;
    }
    else {
      FUN_00694de0(param_2 + 0x98);
      if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_006e1463;
LAB_006e166c:
      local_60 = FUN_00694c00();
      local_60 = local_60 ^ 1;
    }
    puVar5 = *(undefined8 **)(param_2 + 0xb0 + (ulong)param_4 * 0x10);
    lVar17 = (ulong)param_4 * 0x10 + 0x30;
    puVar6 = (undefined8 *)*param_3;
    if (puVar5 == (undefined8 *)0x0) {
                    /* try { // try from 006e14d8 to 006e14de has its CatchHandler @ 006e16fc */
      auVar19 = (*(code *)*puVar6)(param_3[1]);
      lVar7 = *(long *)(param_2 + 0x80 + lVar17);
      if (lVar7 != 0) {
                    /* try { // try from 006e14f7 to 006e14f9 has its CatchHandler @ 006e16e0 */
        (**(code **)(lVar7 + 0x18))(*(undefined8 *)(param_2 + 0x88 + lVar17));
      }
LAB_006e14fa:
      local_58 = auVar19._8_8_;
      *(long *)(param_2 + 0x80 + lVar17) = auVar19._0_8_;
      *(undefined8 *)(param_2 + 0x88 + lVar17) = local_58;
    }
    else {
      lVar7 = *(long *)(param_2 + 0x88 + lVar17);
      if (puVar5 != puVar6 || lVar7 != param_3[1]) {
                    /* try { // try from 006e14a8 to 006e14ae has its CatchHandler @ 006e16fc */
        auVar19 = (*(code *)*puVar6)();
                    /* try { // try from 006e14af to 006e14b7 has its CatchHandler @ 006e16e2 */
        (*(code *)puVar5[3])(lVar7);
        goto LAB_006e14fa;
      }
    }
    uVar13 = *(ulong *)(param_2 + 0x90);
    uVar15 = (uint)uVar13;
    if (param_4 == 0) {
      if ((int)uVar15 < 0) {
        uVar16 = 1;
        uVar10 = 5;
        goto LAB_006e1562;
      }
      uVar10 = (ulong)(uVar15 & 5);
      if (uVar10 != 0) goto LAB_006e152d;
LAB_006e1542:
      uVar16 = 2;
    }
    else {
      if ((int)uVar15 < 0) {
        uVar16 = 1;
        uVar10 = 10;
      }
      else {
        uVar10 = (ulong)(uVar15 & 10);
        if (uVar10 == 0) goto LAB_006e1542;
LAB_006e152d:
        uVar16 = 0;
      }
LAB_006e1562:
      uVar13 = (ulong)(uVar15 >> 0x10 & 0x7fff);
    }
    if (((local_60 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
       (cVar9 = FUN_00694c00(), cVar9 == '\0')) {
      *(undefined1 *)(param_2 + 0x9c) = 1;
    }
    uVar12 = (ushort)uVar13;
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = 0;
    UNLOCK();
    if (iVar2 == 2) {
      (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
    }
    uVar8 = 0xff;
    if ((char)uVar16 == '\x02') goto LAB_006e15cc;
  }
  else {
    uVar12 = (ushort)((ulong)*(undefined8 *)(param_2 + 0x90) >> 0x10) & 0x7fff;
    uVar16 = uVar16 >> 0x1f;
  }
  if ((uVar16 & 1) == 0) {
    *param_1 = uVar10;
    *(ushort *)(param_1 + 1) = uVar12;
    *(undefined1 *)((long)param_1 + 10) = 0;
    return;
  }
                    /* try { // try from 006e15b1 to 006e15c6 has its CatchHandler @ 006e1710 */
  uVar10 = FUN_006ba2c0(0x29,&DAT_0018e0f7,0x38);
  *param_1 = uVar10;
  uVar8 = 2;
LAB_006e15cc:
  *(undefined1 *)((long)param_1 + 10) = uVar8;
  if ((uVar11 >> 8 & 1) != 0) {
    if ((char)in_FS_OFFSET[-0x16] != '\0') {
      if ((char)in_FS_OFFSET[-0x16] == '\x02') {
        return;
      }
      FUN_006bb7e0(lVar4 + -0xf8,&LAB_006d6cd0);
      *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
    }
    *(undefined1 *)((long)in_FS_OFFSET + -0xb4) = 1;
    *(char *)((long)in_FS_OFFSET + -0xb3) = (char)(uVar11 >> 0x10);
  }
  return;
}

