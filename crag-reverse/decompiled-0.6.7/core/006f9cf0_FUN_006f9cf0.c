// FUN_006f9cf0

void FUN_006f9cf0(long param_1,undefined4 *param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  long lVar15;
  long *in_FS_OFFSET;
  
  lVar2 = *(long *)(param_1 + 0x10);
  lVar3 = *in_FS_OFFSET;
  if ((char)in_FS_OFFSET[-0x16] != '\0') {
    if ((char)in_FS_OFFSET[-0x16] != '\x01') {
      lVar15 = 0;
      iVar1 = *(int *)(param_1 + 0x18);
      goto joined_r0x006f9d89;
    }
                    /* try { // try from 006f9d5f to 006f9d6d has its CatchHandler @ 006f9df3 */
    FUN_006bb7e0(lVar3 + -0xf8,&LAB_006d6cd0);
    *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
  }
  lVar15 = in_FS_OFFSET[-0x19];
  in_FS_OFFSET[-0x19] = lVar2;
  iVar1 = *(int *)(param_1 + 0x18);
joined_r0x006f9d89:
  if (iVar1 == 1) {
                    /* try { // try from 006f9d8f to 006f9d96 has its CatchHandler @ 006f9e00 */
    FUN_006f6190(param_1 + 0x20);
  }
  else if ((iVar1 == 0) && (0 < *(long *)(param_1 + 0x20))) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x28));
  }
  uVar4 = *param_2;
  uVar5 = param_2[1];
  uVar6 = param_2[2];
  uVar7 = param_2[3];
  uVar8 = param_2[4];
  uVar9 = param_2[5];
  uVar10 = param_2[6];
  uVar11 = param_2[7];
  uVar12 = param_2[9];
  uVar13 = param_2[10];
  uVar14 = param_2[0xb];
  *(undefined4 *)(param_1 + 0x38) = param_2[8];
  *(undefined4 *)(param_1 + 0x3c) = uVar12;
  *(undefined4 *)(param_1 + 0x40) = uVar13;
  *(undefined4 *)(param_1 + 0x44) = uVar14;
  *(undefined4 *)(param_1 + 0x28) = uVar8;
  *(undefined4 *)(param_1 + 0x2c) = uVar9;
  *(undefined4 *)(param_1 + 0x30) = uVar10;
  *(undefined4 *)(param_1 + 0x34) = uVar11;
  *(undefined4 *)(param_1 + 0x18) = uVar4;
  *(undefined4 *)(param_1 + 0x1c) = uVar5;
  *(undefined4 *)(param_1 + 0x20) = uVar6;
  *(undefined4 *)(param_1 + 0x24) = uVar7;
  if ((char)in_FS_OFFSET[-0x16] != '\0') {
    if ((char)in_FS_OFFSET[-0x16] == '\x02') {
      return;
    }
    FUN_006bb7e0(lVar3 + -0xf8,&LAB_006d6cd0);
    *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
  }
  in_FS_OFFSET[-0x19] = lVar15;
  return;
}

