// FUN_0062bb70

void FUN_0062bb70(undefined8 *param_1,long *param_2,long *param_3)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  char cVar5;
  ulong uVar6;
  char cVar7;
  char cVar8;
  long *in_FS_OFFSET;
  bool bVar9;
  undefined1 auVar10 [16];
  long local_218;
  undefined1 local_210 [240];
  undefined1 local_120 [240];
  
  lVar2 = *param_2;
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00658950("called after complete",0x2b,&PTR_s__work_vendor_tokio_1_54_1_src_sy_00712ff8);
  }
  lVar3 = *in_FS_OFFSET;
  if ((char)in_FS_OFFSET[-0x16] == '\0') {
LAB_0062bbb4:
    cVar7 = *(char *)((long)in_FS_OFFSET + -0xb4);
    cVar8 = *(char *)((long)in_FS_OFFSET + -0xb3);
    cVar5 = cVar8;
    if (cVar7 == '\x01') {
      if (cVar8 == '\0') {
        FUN_006daa10(*param_3,param_3[1]);
        goto LAB_0062bd69;
      }
      cVar5 = cVar8 + -1;
    }
    *(char *)((long)in_FS_OFFSET + -0xb3) = cVar5;
    uVar6 = *(ulong *)(lVar2 + 0x30);
    if ((uVar6 & 2) == 0) goto LAB_0062bbf1;
LAB_0062bd2d:
    lVar3 = *(long *)(lVar2 + 0x38);
    *(undefined8 *)(lVar2 + 0x38) = 0xfffffffffffffffe;
joined_r0x0062bd44:
    local_218 = -2;
    if ((lVar3 == -2) ||
       ((*(code *)PTR_memcpy_00713ae8)(local_120,lVar2 + 0x40,0xf0), local_218 = lVar3, lVar3 != -3)
       ) {
LAB_0062bd72:
      (*(code *)PTR_memcpy_00713ae8)(local_210,local_120,0xf0);
      plVar4 = (long *)*param_2;
      if (plVar4 != (long *)0x0) {
        LOCK();
        *plVar4 = *plVar4 + -1;
        UNLOCK();
        if (*plVar4 == 0) {
                    /* try { // try from 0062bda0 to 0062bda4 has its CatchHandler @ 0062bdf5 */
          FUN_00553ef0(*param_2);
        }
      }
      *param_2 = 0;
      (*(code *)PTR_memcpy_00713ae8)(param_1,&local_218,0xf8);
      return;
    }
  }
  else {
    if ((char)in_FS_OFFSET[-0x16] == '\x01') {
      FUN_006bb7e0(lVar3 + -0xf8,&LAB_006d6cd0);
      *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
      goto LAB_0062bbb4;
    }
    cVar8 = '\0';
    cVar7 = '\0';
    uVar6 = *(ulong *)(lVar2 + 0x30);
    if ((uVar6 & 2) != 0) goto LAB_0062bd2d;
LAB_0062bbf1:
    local_218 = -2;
    if ((uVar6 & 4) != 0) goto LAB_0062bd72;
    if ((uVar6 & 1) == 0) {
LAB_0062bc4a:
      auVar10 = (**(code **)*param_3)(param_3[1]);
      *(undefined1 (*) [16])(lVar2 + 0x20) = auVar10;
      uVar6 = *(ulong *)(lVar2 + 0x30);
      do {
        LOCK();
        uVar1 = *(ulong *)(lVar2 + 0x30);
        bVar9 = uVar6 == uVar1;
        if (bVar9) {
          *(ulong *)(lVar2 + 0x30) = uVar6 | 1;
        }
        else {
          uVar6 = uVar1;
        }
        UNLOCK();
      } while (!bVar9);
      if ((uVar6 & 2) != 0) {
LAB_0062bcc2:
        lVar3 = *(long *)(lVar2 + 0x38);
        *(undefined8 *)(lVar2 + 0x38) = 0xfffffffffffffffe;
        goto joined_r0x0062bd44;
      }
    }
    else if ((*(long *)(lVar2 + 0x28) != param_3[1]) || (*(long *)(lVar2 + 0x20) != *param_3)) {
      uVar6 = *(ulong *)(lVar2 + 0x30);
      do {
        LOCK();
        uVar1 = *(ulong *)(lVar2 + 0x30);
        bVar9 = uVar6 == uVar1;
        if (bVar9) {
          *(ulong *)(lVar2 + 0x30) = uVar6 & 0xfffffffffffffffe;
        }
        else {
          uVar6 = uVar1;
        }
        UNLOCK();
      } while (!bVar9);
      if ((uVar6 & 2) == 0) {
                    /* try { // try from 0062bc3f to 0062bc52 has its CatchHandler @ 0062be18 */
        (**(code **)(*(long *)(lVar2 + 0x20) + 0x18))(*(undefined8 *)(lVar2 + 0x28));
        goto LAB_0062bc4a;
      }
      LOCK();
      *(ulong *)(lVar2 + 0x30) = *(ulong *)(lVar2 + 0x30) | 1;
      UNLOCK();
      goto LAB_0062bcc2;
    }
    if (cVar7 != '\0') {
      if ((char)in_FS_OFFSET[-0x16] != '\0') {
        if ((char)in_FS_OFFSET[-0x16] == '\x02') goto LAB_0062bd69;
        FUN_006bb7e0(lVar3 + -0xf8,&LAB_006d6cd0);
        *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
      }
      *(undefined1 *)((long)in_FS_OFFSET + -0xb4) = 1;
      *(char *)((long)in_FS_OFFSET + -0xb3) = cVar8;
      *param_1 = 0xfffffffffffffffd;
      return;
    }
  }
LAB_0062bd69:
  *param_1 = 0xfffffffffffffffd;
  return;
}

