// FUN_00536fd0

undefined8 * FUN_00536fd0(undefined8 *param_1,long *param_2)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  code *pcVar7;
  byte bVar8;
  char cVar9;
  long *plVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  long *in_FS_OFFSET;
  bool bVar13;
  undefined **local_60;
  long local_58;
  long local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  
  if (param_2[1] != 0) {
    lVar3 = *in_FS_OFFSET;
    do {
      lVar4 = *param_2;
      piVar1 = (int *)(lVar4 + 0x10);
      LOCK();
      bVar13 = *(int *)(lVar4 + 0x10) == 0;
      if (bVar13) {
        *(int *)(lVar4 + 0x10) = 1;
      }
      UNLOCK();
      if (bVar13) {
        if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_005371d6;
LAB_0053704e:
        bVar8 = 0;
        lVar5 = *(long *)(lVar4 + 0x20);
      }
      else {
        FUN_00694de0(piVar1);
        if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_0053704e;
LAB_005371d6:
        bVar8 = FUN_00694c00();
        bVar8 = bVar8 ^ 1;
        lVar5 = *(long *)(lVar4 + 0x20);
      }
      if (lVar5 == 0) {
        if (((bVar8 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
           (cVar9 = FUN_00694c00(), cVar9 == '\0')) {
          *(undefined1 *)(lVar4 + 0x14) = 1;
        }
        LOCK();
        iVar2 = *piVar1;
        *piVar1 = 0;
        UNLOCK();
        if (iVar2 == 2) {
          (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
        }
        break;
      }
      lVar6 = *(long *)(lVar5 + 8);
      *(long *)(lVar4 + 0x20) = lVar6;
      if (lVar6 == 0) {
        *(undefined8 *)(lVar4 + 0x18) = 0;
      }
      else {
        *(undefined8 *)(lVar6 + 0x10) = 0;
      }
      *(undefined8 *)(lVar5 + 8) = 0;
      *(undefined8 *)(lVar5 + 0x10) = 0;
      LOCK();
      plVar10 = (long *)(lVar5 + -0x10);
      lVar6 = *plVar10;
      *plVar10 = *plVar10 + 1;
      UNLOCK();
      if (*plVar10 == 0 || SCARRY8(lVar6,1) != *plVar10 < 0) {
LAB_0053731e:
                    /* WARNING: Does not return */
        pcVar7 = (code *)invalidInstructionException();
        (*pcVar7)();
      }
      plVar10 = (long *)(lVar5 + -0x10);
      lVar6 = *(long *)(lVar4 + 0x28);
      local_50 = lVar5;
      if (lVar6 == lVar5) {
                    /* try { // try from 0053730d to 0053731d has its CatchHandler @ 0053739e */
        FUN_002871be(lVar4 + 0x28,&local_50);
        goto LAB_0053731e;
      }
      *(long *)(lVar5 + 0x10) = lVar6;
      *(undefined8 *)(lVar5 + 8) = 0;
      if (lVar6 != 0) {
        *(long *)(lVar6 + 8) = lVar5;
      }
      *(long *)(lVar4 + 0x28) = lVar5;
      if (*(long *)(lVar4 + 0x30) == 0) {
        *(long *)(lVar4 + 0x30) = lVar5;
        *(undefined1 *)(lVar5 + 0x20) = 1;
      }
      else {
        *(undefined1 *)(lVar5 + 0x20) = 1;
      }
      if (((bVar8 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
         (cVar9 = FUN_00694c00(), cVar9 == '\0')) {
        *(undefined1 *)(lVar4 + 0x14) = 1;
      }
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = 0;
      UNLOCK();
      if (iVar2 == 2) {
        (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
      }
      local_60 = &PTR_LAB_00703ea0;
      local_58 = lVar5;
      if ((char)in_FS_OFFSET[-0x16] == '\0') {
LAB_00537138:
        cVar9 = *(char *)((long)in_FS_OFFSET + -0xb4);
        bVar8 = *(byte *)((long)in_FS_OFFSET + -0xb3);
        *(undefined1 *)((long)in_FS_OFFSET + -0xb4) = 0;
      }
      else {
        cVar9 = '\x02';
        if ((char)in_FS_OFFSET[-0x16] == '\x01') {
                    /* try { // try from 00537223 to 00537271 has its CatchHandler @ 00537355 */
          FUN_006bb7e0(lVar3 + -0xf8,&LAB_006d6cd0);
          *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
          goto LAB_00537138;
        }
      }
                    /* try { // try from 00537159 to 00537167 has its CatchHandler @ 00537367 */
      FUN_0062cd50(&local_50,*(undefined8 *)(lVar5 + 0x18),&local_60);
      if (cVar9 != '\x02') {
        if ((char)in_FS_OFFSET[-0x16] != '\0') {
          if ((char)in_FS_OFFSET[-0x16] == '\x02') goto LAB_00537191;
          FUN_006bb7e0(lVar3 + -0xf8,&LAB_006d6cd0);
          *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
        }
        *(char *)((long)in_FS_OFFSET + -0xb4) = cVar9;
        *(byte *)((long)in_FS_OFFSET + -0xb3) = bVar8;
      }
LAB_00537191:
      if ((int)local_50 != 1) {
                    /* try { // try from 005372c9 to 005372d3 has its CatchHandler @ 0053735a */
        plVar10 = (long *)FUN_004e3b40(plVar10,param_2);
        param_1[3] = local_38;
        *(undefined4 *)(param_1 + 1) = local_48;
        *(undefined4 *)((long)param_1 + 0xc) = uStack_44;
        *(undefined4 *)(param_1 + 2) = uStack_40;
        *(undefined4 *)((long)param_1 + 0x14) = uStack_3c;
        *param_1 = 1;
        puVar11 = (undefined8 *)0xcc;
        LOCK();
        puVar12 = (undefined8 *)*plVar10;
        if (puVar12 == (undefined8 *)0xcc) {
          *plVar10 = 0x84;
        }
        else {
          puVar11 = puVar12;
        }
        UNLOCK();
        if (puVar12 == (undefined8 *)0xcc) {
          return puVar11;
        }
        puVar12 = (undefined8 *)(**(code **)(plVar10[2] + 0x20))();
        return puVar12;
      }
      LOCK();
      *plVar10 = *plVar10 + -1;
      UNLOCK();
      if (*plVar10 == 0) {
        FUN_005544f0(plVar10);
      }
    } while (param_2[1] != 0);
  }
  *param_1 = 0;
  return param_1;
}

