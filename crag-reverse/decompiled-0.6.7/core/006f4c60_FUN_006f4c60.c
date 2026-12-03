// FUN_006f4c60

void FUN_006f4c60(long param_1,long param_2,char param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  long *plVar4;
  long lVar5;
  ulong *puVar6;
  code *pcVar7;
  long lVar8;
  int iVar9;
  ulong uVar10;
  long *in_FS_OFFSET;
  undefined1 auVar11 [16];
  
  if ((char)in_FS_OFFSET[-0x16] == '\0') {
    cVar1 = *(char *)((long)in_FS_OFFSET + -0xb2);
joined_r0x006f4cd8:
    if (cVar1 == '\x02') {
                    /* try { // try from 006f4c8e to 006f4d8c has its CatchHandler @ 006f4fc2 */
      FUN_006f0cd0(param_1,param_2);
    }
    else {
      pcVar3 = (char *)in_FS_OFFSET[-0x1a];
      if (pcVar3 == (char *)0x0) {
        FUN_006f0cd0(param_1,param_2);
      }
      else {
        if (*pcVar3 != '\0') {
          if (param_1 == *(long *)(*(long *)(pcVar3 + 8) + 0x10) + 0x80) {
            if (*(long *)(pcVar3 + 0x10) != 0) {
                    /* try { // try from 006f4f6e to 006f4f79 has its CatchHandler @ 006f4fd5 */
              FUN_0065c900(&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711f40);
                    /* WARNING: Does not return */
              pcVar7 = (code *)invalidInstructionException();
              (*pcVar7)();
            }
            pcVar3[0x10] = -1;
            pcVar3[0x11] = -1;
            pcVar3[0x12] = -1;
            pcVar3[0x13] = -1;
            pcVar3[0x14] = -1;
            pcVar3[0x15] = -1;
            pcVar3[0x16] = -1;
            pcVar3[0x17] = -1;
            plVar4 = *(long **)(pcVar3 + 0x18);
            if (plVar4 != (long *)0x0) {
              if ((param_3 == '\0') && ((char)plVar4[0xe] != '\0')) {
                lVar8 = *plVar4;
                *plVar4 = 0;
                if (lVar8 == 0) {
                  *plVar4 = param_2;
                  goto LAB_006f4f51;
                }
                lVar5 = plVar4[3];
                do {
                  uVar10 = *(ulong *)(lVar5 + 0x18);
                  iVar2 = *(int *)(lVar5 + 0x20);
                  iVar9 = (int)(uVar10 >> 0x20);
                  if ((uint)(iVar2 - iVar9) < 0x100) {
                    *(long *)(*(long *)(lVar5 + 0x10) + (ulong)(byte)iVar2 * 8) = lVar8;
                    *(int *)(lVar5 + 0x20) = iVar2 + 1;
                    break;
                  }
                  if (iVar9 != (int)uVar10) {
                    /* try { // try from 006f4eb3 to 006f4ebd has its CatchHandler @ 006f4fa7 */
                    FUN_006f0cd0(param_1,lVar8);
                    break;
                  }
                    /* try { // try from 006f4e07 to 006f4e14 has its CatchHandler @ 006f4fab */
                  lVar8 = FUN_006f09c0(lVar5,lVar8,uVar10 >> 0x20,iVar2,param_1);
                } while (lVar8 != 0);
                puVar6 = (ulong *)*plVar4;
                if (puVar6 != (ulong *)0x0) {
                  LOCK();
                  uVar10 = *puVar6;
                  *puVar6 = *puVar6 - 0x40;
                  UNLOCK();
                  if (uVar10 >> 6 == 1) {
                    (**(code **)(puVar6[2] + 0x10))();
                  }
                  else if (uVar10 >> 6 == 0) {
                    /* try { // try from 006f4ee2 to 006f4f05 has its CatchHandler @ 006f4fc7 */
                    /* WARNING: Subroutine does not return */
                    FUN_0065a970(&DAT_0018e1ec,0x27,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712548
                                );
                  }
                }
                *plVar4 = param_2;
              }
              else {
                lVar8 = plVar4[3];
                do {
                  uVar10 = *(ulong *)(lVar8 + 0x18);
                  iVar2 = *(int *)(lVar8 + 0x20);
                  iVar9 = (int)(uVar10 >> 0x20);
                  if ((uint)(iVar2 - iVar9) < 0x100) {
                    *(long *)(*(long *)(lVar8 + 0x10) + (ulong)(byte)iVar2 * 8) = param_2;
                    *(int *)(lVar8 + 0x20) = iVar2 + 1;
                    break;
                  }
                  if (iVar9 != (int)uVar10) {
                    /* try { // try from 006f4e93 to 006f4e9d has its CatchHandler @ 006f4fa9 */
                    FUN_006f0cd0(param_1,param_2);
                    break;
                  }
                    /* try { // try from 006f4e5f to 006f4e6c has its CatchHandler @ 006f4fbd */
                  param_2 = FUN_006f09c0(lVar8,param_2,uVar10 >> 0x20,iVar2,param_1);
                } while (param_2 != 0);
              }
              if (plVar4[1] != 0) {
                auVar11 = FUN_006ef1e0(param_1 + 0x80,param_1);
                uVar10 = auVar11._8_8_;
                if (auVar11._0_8_ == 1) {
                  if (*(ulong *)(param_1 + 0x148) <= uVar10) {
                    /* try { // try from 006f4f93 to 006f4fa4 has its CatchHandler @ 006f4fa9 */
                    /* WARNING: Subroutine does not return */
                    FUN_006599f3(uVar10,*(ulong *)(param_1 + 0x148),
                                 &PTR_s__work_vendor_tokio_1_54_1_src_ru_00712a78);
                  }
                    /* try { // try from 006f4f49 to 006f4f50 has its CatchHandler @ 006f4fa9 */
                  FUN_006ef390(*(undefined8 *)(*(long *)(param_1 + 0x140) + 8 + uVar10 * 0x10),
                               param_1 + 0x2b8);
                }
              }
LAB_006f4f51:
              *(long *)(pcVar3 + 0x10) = *(long *)(pcVar3 + 0x10) + 1;
              return;
            }
            pcVar3[0x10] = '\0';
            pcVar3[0x11] = '\0';
            pcVar3[0x12] = '\0';
            pcVar3[0x13] = '\0';
            pcVar3[0x14] = '\0';
            pcVar3[0x15] = '\0';
            pcVar3[0x16] = '\0';
            pcVar3[0x17] = '\0';
          }
          FUN_006f0cd0(param_1,param_2);
          auVar11 = FUN_006ef1e0(param_1 + 0x80,param_1);
          uVar10 = auVar11._8_8_;
          if ((auVar11._0_8_ & 1) == 0) {
            return;
          }
          goto LAB_006f4d5b;
        }
        FUN_006f0cd0(param_1,param_2);
      }
    }
  }
  else {
    if ((char)in_FS_OFFSET[-0x16] == '\x01') {
      FUN_006bb7e0(*in_FS_OFFSET + -0xf8,&LAB_006d6cd0);
      *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
      cVar1 = *(char *)((long)in_FS_OFFSET + -0xb2);
      goto joined_r0x006f4cd8;
    }
                    /* try { // try from 006f4f5e to 006f4f68 has its CatchHandler @ 006f4fc2 */
    FUN_006f0cd0(param_1,param_2);
  }
  auVar11 = FUN_006ef1e0(param_1 + 0x80,param_1);
  uVar10 = auVar11._8_8_;
  if (auVar11._0_8_ != 1) {
    return;
  }
LAB_006f4d5b:
  if (*(ulong *)(param_1 + 0x148) <= uVar10) {
                    /* try { // try from 006f4f7f to 006f4f90 has its CatchHandler @ 006f4fc2 */
                    /* WARNING: Subroutine does not return */
    FUN_006599f3(uVar10,*(ulong *)(param_1 + 0x148),&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712a90
                );
  }
  FUN_006ef390(*(undefined8 *)(*(long *)(param_1 + 0x140) + 8 + uVar10 * 0x10),param_1 + 0x2b8);
  return;
}

