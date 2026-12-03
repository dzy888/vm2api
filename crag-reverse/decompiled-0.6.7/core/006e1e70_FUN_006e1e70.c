// FUN_006e1e70

undefined8 FUN_006e1e70(undefined8 *param_1,long *param_2)

{
  int iVar1;
  ulong uVar2;
  int *piVar3;
  undefined8 *puVar4;
  code *pcVar5;
  bool bVar6;
  byte bVar7;
  char cVar8;
  char cVar9;
  byte bVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  long *in_FS_OFFSET;
  undefined1 auVar16 [16];
  long local_50;
  undefined8 local_40;
  undefined8 *local_38;
  
  piVar3 = (int *)*param_1;
  if (*(char *)(param_1 + 7) == '\x01') {
    uVar13 = param_1[5];
    uVar15 = *(ulong *)(piVar3 + 8);
  }
  else {
    uVar13 = param_1[6];
    uVar15 = *(ulong *)(piVar3 + 8);
  }
  if ((uVar15 & 1) != 0) {
    return 1;
  }
  bVar7 = 2;
LAB_006e1eec:
  uVar11 = uVar15;
  if (uVar15 < uVar13 * 2) {
    if (bVar7 == 2) {
      LOCK();
      iVar1 = *piVar3;
      if (iVar1 == 0) {
        *piVar3 = 1;
      }
      UNLOCK();
      if (iVar1 != 0) {
        FUN_00694de0(piVar3);
      }
      if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
        bVar7 = 0;
      }
      else {
        bVar7 = FUN_00694c00();
        bVar7 = bVar7 ^ 1;
      }
    }
    LOCK();
    uVar12 = *(ulong *)(piVar3 + 8);
    if (uVar15 == uVar12) {
      *(ulong *)(piVar3 + 8) = 0;
    }
    else {
      uVar11 = uVar12;
    }
    UNLOCK();
    if (uVar15 != uVar12) goto LAB_006e1edf;
    uVar15 = uVar15 >> 1;
    bVar6 = false;
    cVar8 = (char)piVar3[6];
    bVar10 = bVar7;
joined_r0x006e1fd5:
    if (cVar8 == '\0') goto LAB_006e1fdb;
LAB_006e2064:
    if ((((bVar10 & 1) == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
       (cVar8 = FUN_00694c00(), cVar8 == '\0')) {
      *(undefined1 *)(piVar3 + 1) = 1;
    }
    LOCK();
    iVar1 = *piVar3;
    *piVar3 = 0;
    UNLOCK();
    cVar8 = '\x01';
    if (iVar1 == 2) {
      (*(code *)PTR_syscall_00713b00)(0xca,piVar3,0x81,1);
    }
  }
  else {
    LOCK();
    uVar12 = *(ulong *)(piVar3 + 8);
    if (uVar15 == uVar12) {
      *(ulong *)(piVar3 + 8) = uVar15 + uVar13 * -2;
    }
    else {
      uVar11 = uVar12;
    }
    UNLOCK();
    if (uVar15 != uVar12) goto LAB_006e1edf;
    if (*(char *)(param_1 + 7) != '\x01') {
      param_1[5] = 0;
      *(undefined1 *)(param_1 + 7) = 1;
      cVar8 = '\0';
      goto LAB_006e20d8;
    }
    uVar15 = uVar13 & 0x7fffffffffffffff;
    if (bVar7 == 2) {
      LOCK();
      iVar1 = *piVar3;
      if (iVar1 == 0) {
        *piVar3 = 1;
      }
      UNLOCK();
      if (iVar1 == 0) {
        if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_006e2374;
LAB_006e1fc4:
        bVar10 = 0;
      }
      else {
        FUN_00694de0(piVar3);
        if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_006e1fc4;
LAB_006e2374:
        bVar10 = FUN_00694c00();
        bVar10 = bVar10 ^ 1;
      }
      bVar6 = true;
      bVar7 = 2;
      cVar8 = (char)piVar3[6];
      goto joined_r0x006e1fd5;
    }
    bVar6 = false;
    bVar10 = bVar7;
    if ((char)piVar3[6] != '\0') goto LAB_006e2064;
LAB_006e1fdb:
    cVar8 = *(char *)(param_1 + 7);
    *(undefined1 *)(param_1 + 7) = 1;
    uVar13 = param_1[5];
    do {
      uVar12 = uVar13;
      uVar11 = uVar12;
      if (uVar15 < uVar12) {
        uVar11 = uVar15;
      }
      LOCK();
      uVar2 = param_1[5];
      if (uVar12 == uVar2) {
        param_1[5] = uVar12 - uVar11;
        uVar13 = uVar12;
      }
      else {
        uVar13 = uVar2;
      }
      UNLOCK();
    } while (uVar12 != uVar2);
    if (uVar15 < uVar12) {
      if ((undefined8 *)param_1[1] == (undefined8 *)0x0) {
        lVar14 = param_2[1];
LAB_006e2196:
                    /* try { // try from 006e2196 to 006e2197 has its CatchHandler @ 006e23c9 */
        auVar16 = (**(code **)*param_2)(lVar14);
        local_50 = param_1[1];
        local_40 = param_1[2];
        *(undefined1 (*) [16])(param_1 + 1) = auVar16;
      }
      else {
        lVar14 = param_2[1];
        if (((undefined8 *)param_1[1] != (undefined8 *)*param_2) || (param_1[2] != lVar14))
        goto LAB_006e2196;
        local_50 = 0;
      }
      if (cVar8 == '\0') {
        local_38 = param_1 + 1;
        puVar4 = *(undefined8 **)(piVar3 + 2);
        if (puVar4 == local_38) {
                    /* try { // try from 006e23a1 to 006e23ae has its CatchHandler @ 006e23d3 */
          FUN_006d5a53(piVar3 + 2,&local_38);
                    /* WARNING: Does not return */
          pcVar5 = (code *)invalidInstructionException();
          (*pcVar5)();
        }
        param_1[4] = puVar4;
        param_1[3] = 0;
        if (puVar4 != (undefined8 *)0x0) {
          puVar4[2] = local_38;
        }
        *(undefined8 **)(piVar3 + 2) = local_38;
        if (*(long *)(piVar3 + 4) == 0) {
          *(undefined8 **)(piVar3 + 4) = local_38;
        }
      }
      if ((((bVar10 & 1) == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
         (cVar8 = FUN_00694c00(), cVar8 == '\0')) {
        *(undefined1 *)(piVar3 + 1) = 1;
      }
      LOCK();
      iVar1 = *piVar3;
      *piVar3 = 0;
      UNLOCK();
      if (iVar1 == 2) {
        (*(code *)PTR_syscall_00713b00)(0xca,piVar3,0x81);
      }
      if (local_50 != 0) {
                    /* try { // try from 006e2228 to 006e222f has its CatchHandler @ 006e23c7 */
        (**(code **)(local_50 + 0x18))(local_40);
      }
      if (!(bool)(bVar6 & bVar7 != 2)) {
        return 2;
      }
      if ((((bVar7 & 1) == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
         (cVar8 = FUN_00694c00(), cVar8 == '\0')) {
        *(undefined1 *)(piVar3 + 1) = 1;
      }
      LOCK();
      iVar1 = *piVar3;
      *piVar3 = 0;
      UNLOCK();
      cVar8 = '\x02';
      if (iVar1 != 2) {
        return 2;
      }
      goto LAB_006e2278;
    }
                    /* try { // try from 006e20c1 to 006e20cf has its CatchHandler @ 006e23ce */
    FUN_006e1790(piVar3,uVar15 - uVar11,piVar3,bVar10);
    cVar8 = '\0';
  }
  if (bVar6) goto LAB_006e20d8;
  goto joined_r0x006e2298;
LAB_006e1edf:
  uVar15 = uVar11;
  if ((uVar11 & 1) != 0) goto LAB_006e1f6f;
  goto LAB_006e1eec;
LAB_006e1f6f:
  cVar8 = '\x01';
LAB_006e20d8:
  if (bVar7 != 2) {
    if ((((bVar7 & 1) == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
       (cVar9 = FUN_00694c00(), cVar9 == '\0')) {
      *(undefined1 *)(piVar3 + 1) = 1;
    }
    LOCK();
    iVar1 = *piVar3;
    *piVar3 = 0;
    UNLOCK();
    if (iVar1 == 2) {
LAB_006e2278:
      (*(code *)PTR_syscall_00713b00)(0xca,piVar3,0x81,1);
    }
  }
joined_r0x006e2298:
  if (cVar8 == '\x02') {
    return 2;
  }
  if (cVar8 != '\0') {
    return 1;
  }
  if ((char)in_FS_OFFSET[-0x16] == '\0') {
    cVar8 = *(char *)((long)in_FS_OFFSET + -0xb3);
    cVar9 = *(char *)((long)in_FS_OFFSET + -0xb4);
  }
  else {
    if ((char)in_FS_OFFSET[-0x16] != '\x01') goto LAB_006e2153;
    FUN_006bb7e0(*in_FS_OFFSET + -0xf8,&LAB_006d6cd0);
    *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
    cVar8 = *(char *)((long)in_FS_OFFSET + -0xb3);
    cVar9 = *(char *)((long)in_FS_OFFSET + -0xb4);
  }
  if (cVar9 == '\x01') {
    if (cVar8 == '\0') {
      FUN_006daa10(*param_2,param_2[1]);
      return 2;
    }
    cVar8 = cVar8 + -1;
  }
  *(char *)((long)in_FS_OFFSET + -0xb3) = cVar8;
LAB_006e2153:
  *(undefined1 *)(param_1 + 7) = 0;
  return 0;
}

