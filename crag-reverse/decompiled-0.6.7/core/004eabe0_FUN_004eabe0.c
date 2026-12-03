// FUN_004eabe0

void FUN_004eabe0(long param_1,undefined4 *param_2)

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
  long lVar11;
  long *in_FS_OFFSET;
  
  lVar2 = *(long *)(param_1 + 0x10);
  lVar3 = *in_FS_OFFSET;
  if ((char)in_FS_OFFSET[-0x16] != '\0') {
    if ((char)in_FS_OFFSET[-0x16] != '\x01') {
      lVar11 = 0;
      iVar1 = *(int *)(param_1 + 0x18);
      goto joined_r0x004eac79;
    }
                    /* try { // try from 004eac4f to 004eac5d has its CatchHandler @ 004eacdf */
    FUN_006bb7e0(lVar3 + -0xf8,&LAB_006d6cd0);
    *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
  }
  lVar11 = in_FS_OFFSET[-0x19];
  in_FS_OFFSET[-0x19] = lVar2;
  iVar1 = *(int *)(param_1 + 0x18);
joined_r0x004eac79:
  if (iVar1 == 1) {
                    /* try { // try from 004eac7f to 004eac86 has its CatchHandler @ 004eacec */
    FUN_00245d40(param_1 + 0x20);
  }
  else if ((iVar1 == 0) && (0 < *(long *)(param_1 + 0x20))) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x28));
  }
  *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(param_2 + 8);
  uVar4 = *param_2;
  uVar5 = param_2[1];
  uVar6 = param_2[2];
  uVar7 = param_2[3];
  uVar8 = param_2[5];
  uVar9 = param_2[6];
  uVar10 = param_2[7];
  *(undefined4 *)(param_1 + 0x28) = param_2[4];
  *(undefined4 *)(param_1 + 0x2c) = uVar8;
  *(undefined4 *)(param_1 + 0x30) = uVar9;
  *(undefined4 *)(param_1 + 0x34) = uVar10;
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
  in_FS_OFFSET[-0x19] = lVar11;
  return;
}

