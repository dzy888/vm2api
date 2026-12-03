// FUN_006f82b0

void FUN_006f82b0(long param_1,undefined4 *param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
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
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  long lVar20;
  long *in_FS_OFFSET;
  
  lVar2 = *(long *)(param_1 + 0x10);
  lVar3 = *in_FS_OFFSET;
  if ((char)in_FS_OFFSET[-0x16] != '\0') {
    if ((char)in_FS_OFFSET[-0x16] != '\x01') {
      lVar20 = 0;
      iVar1 = *(int *)(param_1 + 0x18);
      goto joined_r0x006f8366;
    }
                    /* try { // try from 006f833c to 006f834a has its CatchHandler @ 006f83da */
    FUN_006bb7e0(lVar3 + -0xf8,&LAB_006d6cd0);
    *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
  }
  lVar20 = in_FS_OFFSET[-0x19];
  in_FS_OFFSET[-0x19] = lVar2;
  iVar1 = *(int *)(param_1 + 0x18);
joined_r0x006f8366:
  if (iVar1 == 1) {
                    /* try { // try from 006f836c to 006f8373 has its CatchHandler @ 006f83e7 */
    FUN_006f5b90(param_1 + 0x20);
  }
  else if ((iVar1 == 0) && (*(long *)(param_1 + 0x20) != -1)) {
    if (*(long *)(param_1 + 0x20) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x28));
    }
    plVar4 = *(long **)(param_1 + 0x40);
    LOCK();
    *plVar4 = *plVar4 + -1;
    UNLOCK();
    if (*plVar4 == 0) {
      FUN_006f5c50(*(undefined8 *)(param_1 + 0x40));
    }
  }
  uVar5 = *param_2;
  uVar6 = param_2[1];
  uVar7 = param_2[2];
  uVar8 = param_2[3];
  uVar9 = param_2[4];
  uVar10 = param_2[5];
  uVar11 = param_2[6];
  uVar12 = param_2[7];
  uVar13 = param_2[8];
  uVar14 = param_2[9];
  uVar15 = param_2[10];
  uVar16 = param_2[0xb];
  uVar17 = param_2[0xd];
  uVar18 = param_2[0xe];
  uVar19 = param_2[0xf];
  *(undefined4 *)(param_1 + 0x48) = param_2[0xc];
  *(undefined4 *)(param_1 + 0x4c) = uVar17;
  *(undefined4 *)(param_1 + 0x50) = uVar18;
  *(undefined4 *)(param_1 + 0x54) = uVar19;
  *(undefined4 *)(param_1 + 0x38) = uVar13;
  *(undefined4 *)(param_1 + 0x3c) = uVar14;
  *(undefined4 *)(param_1 + 0x40) = uVar15;
  *(undefined4 *)(param_1 + 0x44) = uVar16;
  *(undefined4 *)(param_1 + 0x28) = uVar9;
  *(undefined4 *)(param_1 + 0x2c) = uVar10;
  *(undefined4 *)(param_1 + 0x30) = uVar11;
  *(undefined4 *)(param_1 + 0x34) = uVar12;
  *(undefined4 *)(param_1 + 0x18) = uVar5;
  *(undefined4 *)(param_1 + 0x1c) = uVar6;
  *(undefined4 *)(param_1 + 0x20) = uVar7;
  *(undefined4 *)(param_1 + 0x24) = uVar8;
  if ((char)in_FS_OFFSET[-0x16] != '\0') {
    if ((char)in_FS_OFFSET[-0x16] == '\x02') {
      return;
    }
    FUN_006bb7e0(lVar3 + -0xf8,&LAB_006d6cd0);
    *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
  }
  in_FS_OFFSET[-0x19] = lVar20;
  return;
}

