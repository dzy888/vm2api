// FUN_006eed40

long * FUN_006eed40(long *param_1,long param_2,long param_3)

{
  char cVar1;
  uint uVar2;
  code *pcVar3;
  undefined *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  char cVar9;
  ulong uVar10;
  long lVar11;
  long *plVar12;
  long *in_FS_OFFSET;
  undefined1 auVar13 [16];
  undefined1 local_39;
  
  if (*(char *)(param_3 + 0x71) == '\x01') {
    lVar5 = *param_1;
    *(undefined1 *)(param_3 + 0x71) = 0;
    lVar7 = *(long *)(lVar5 + 0x10);
    LOCK();
    plVar12 = (long *)(lVar7 + 0x100);
    lVar5 = *plVar12;
    *plVar12 = *plVar12 + -1;
    UNLOCK();
    if ((short)lVar5 == 1) {
      auVar13 = FUN_006ef1e0(lVar7 + 0x100,lVar7 + 0x80);
      uVar10 = auVar13._8_8_;
      if (auVar13._0_8_ == 1) {
        if (*(ulong *)(lVar7 + 0x1c8) <= uVar10) {
                    /* try { // try from 006ef0d4 to 006ef0e5 has its CatchHandler @ 006ef107 */
                    /* WARNING: Subroutine does not return */
          FUN_006599f3(uVar10,*(ulong *)(lVar7 + 0x1c8),
                       &PTR_s__work_vendor_tokio_1_54_1_src_ru_00712a78);
        }
                    /* try { // try from 006eedc4 to 006eedcb has its CatchHandler @ 006ef107 */
        FUN_006ef390(*(undefined8 *)(*(long *)(lVar7 + 0x1c0) + 8 + uVar10 * 0x10),lVar7 + 0x338);
      }
    }
  }
  *(long *)(param_3 + 0x20) = *(long *)(param_3 + 0x20) + 1;
  if (param_1[1] != 0) {
                    /* try { // try from 006ef072 to 006ef07d has its CatchHandler @ 006ef164 */
    FUN_0065c900(&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712da0);
    goto LAB_006ef0e6;
  }
  param_1[1] = -1;
  lVar5 = param_1[2];
  if (lVar5 == 0) {
    lVar5 = 0;
  }
  else {
                    /* try { // try from 006eedec to 006eedf3 has its CatchHandler @ 006ef10e */
    FUN_006d8f80(lVar5);
    (*(code *)PTR_free_00713af8)(lVar5);
    lVar5 = param_1[1] + 1;
  }
  param_1[2] = param_3;
  param_1[1] = lVar5;
  lVar5 = *in_FS_OFFSET + -0xf8;
  if ((char)in_FS_OFFSET[-0x16] == '\0') {
LAB_006eee36:
    cVar9 = *(char *)((long)in_FS_OFFSET + -0xb4);
    local_39 = *(undefined1 *)((long)in_FS_OFFSET + -0xb3);
    *(undefined2 *)((long)in_FS_OFFSET + -0xb4) = 0x8001;
  }
  else {
    if ((char)in_FS_OFFSET[-0x16] == '\x01') {
                    /* try { // try from 006ef085 to 006ef095 has its CatchHandler @ 006ef0e8 */
      FUN_006bb7e0(lVar5,&LAB_006d6cd0);
      *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
      goto LAB_006eee36;
    }
    cVar9 = '\x02';
  }
                    /* try { // try from 006eee5b to 006eee5f has its CatchHandler @ 006ef1ba */
  (*(code *)**(undefined8 **)(param_2 + 0x10))(param_2);
  puVar4 = PTR_free_00713af8;
  if (param_1[1] == 0) {
    uVar10 = 1;
    do {
      param_1[1] = -1;
      plVar12 = (long *)param_1[2];
      param_1[1] = 0;
      param_1[2] = 0;
      if (plVar12 == (long *)0x0) {
        plVar12 = (long *)0x0;
        goto LAB_006eef98;
      }
      lVar7 = *plVar12;
      *plVar12 = 0;
      if (lVar7 == 0) {
        *(byte *)(plVar12 + 0xe) = *(byte *)(*(long *)(*param_1 + 0x10) + 0x284) ^ 1;
        goto LAB_006eef98;
      }
      if ((char)in_FS_OFFSET[-0x16] == '\0') {
        cVar1 = *(char *)((long)in_FS_OFFSET + -0xb4);
joined_r0x006eef6f:
        if ((cVar1 == '\x01') && (*(char *)((long)in_FS_OFFSET + -0xb3) == '\0')) {
          lVar11 = *(long *)(*param_1 + 0x10) + 0x80;
          lVar6 = plVar12[3];
          goto LAB_006eeff0;
        }
      }
      else if ((char)in_FS_OFFSET[-0x16] != '\x02') {
                    /* try { // try from 006eef4c to 006eef5c has its CatchHandler @ 006ef0f8 */
        FUN_006bb7e0(lVar5,&LAB_006d6cd0);
        *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
        cVar1 = *(char *)((long)in_FS_OFFSET + -0xb4);
        goto joined_r0x006eef6f;
      }
      if (2 < uVar10) {
        *(undefined1 *)(plVar12 + 0xe) = 0;
      }
      if (param_1[1] != 0) {
                    /* try { // try from 006ef064 to 006ef06f has its CatchHandler @ 006ef19b */
        FUN_0065c900(&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711fd0);
        goto LAB_006ef0e6;
      }
      param_1[1] = -1;
      lVar6 = param_1[2];
      if (lVar6 == 0) {
        lVar6 = 0;
      }
      else {
                    /* try { // try from 006eef01 to 006eef08 has its CatchHandler @ 006ef13f */
        FUN_006d8f80(lVar6);
        (*(code *)puVar4)(lVar6);
        lVar6 = param_1[1] + 1;
      }
      param_1[2] = (long)plVar12;
      param_1[1] = lVar6;
                    /* try { // try from 006eef2f to 006eef33 has its CatchHandler @ 006ef15a */
      (*(code *)**(undefined8 **)(lVar7 + 0x10))(lVar7);
      uVar10 = uVar10 + 1;
    } while (param_1[1] == 0);
  }
                    /* try { // try from 006ef04e to 006ef05e has its CatchHandler @ 006ef1ba */
  FUN_0065c900(&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711fe8);
LAB_006ef0e6:
                    /* WARNING: Does not return */
  pcVar3 = (code *)invalidInstructionException();
  (*pcVar3)();
LAB_006eeff0:
  uVar10 = *(ulong *)(lVar6 + 0x18);
  uVar2 = *(uint *)(lVar6 + 0x20);
  iVar8 = (int)(uVar10 >> 0x20);
  if (uVar2 - iVar8 < 0x100) {
    *(long *)(*(long *)(lVar6 + 0x10) + ((ulong)uVar2 & 0xff) * 8) = lVar7;
    *(uint *)(lVar6 + 0x20) = uVar2 + 1;
    goto LAB_006eef98;
  }
  if (iVar8 != (int)uVar10) {
                    /* try { // try from 006ef03e to 006ef048 has its CatchHandler @ 006ef105 */
    FUN_006f0cd0(lVar11,lVar7);
    goto LAB_006eef98;
  }
                    /* try { // try from 006ef00e to 006ef01b has its CatchHandler @ 006ef124 */
  lVar7 = FUN_006f09c0(lVar6,lVar7,uVar10 >> 0x20,(ulong)uVar2,lVar11);
  if (lVar7 == 0) {
LAB_006eef98:
    if (cVar9 != '\x02') {
      if ((char)in_FS_OFFSET[-0x16] != '\0') {
        if ((char)in_FS_OFFSET[-0x16] == '\x02') {
          return plVar12;
        }
        FUN_006bb7e0(lVar5,&LAB_006d6cd0);
        *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
      }
      *(char *)((long)in_FS_OFFSET + -0xb4) = cVar9;
      *(undefined1 *)((long)in_FS_OFFSET + -0xb3) = local_39;
    }
    return plVar12;
  }
  goto LAB_006eeff0;
}

