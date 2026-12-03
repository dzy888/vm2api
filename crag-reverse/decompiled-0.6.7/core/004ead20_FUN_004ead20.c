// FUN_004ead20

void FUN_004ead20(long param_1,undefined8 param_2)

{
  long lVar1;
  ulong uVar2;
  undefined8 *puVar3;
  code *pcVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long *in_FS_OFFSET;
  
  lVar6 = *(long *)(param_1 + 0x10);
  lVar1 = *in_FS_OFFSET;
  if ((char)in_FS_OFFSET[-0x16] == '\0') {
LAB_004ead52:
    lVar7 = in_FS_OFFSET[-0x19];
    in_FS_OFFSET[-0x19] = lVar6;
    iVar5 = *(int *)(param_1 + 0x18);
    if (iVar5 == 1) goto LAB_004eadc2;
LAB_004ead71:
    if ((iVar5 != 0) || (*(long *)(param_1 + 0x20) < 1)) goto LAB_004eae1a;
    lVar6 = *(long *)(param_1 + 0x28);
  }
  else {
    if ((char)in_FS_OFFSET[-0x16] == '\x01') {
                    /* try { // try from 004ead98 to 004eada6 has its CatchHandler @ 004eae6f */
      FUN_006bb7e0(lVar1 + -0xf8,&LAB_006d6cd0);
      *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
      goto LAB_004ead52;
    }
    lVar7 = 0;
    iVar5 = *(int *)(param_1 + 0x18);
    if (iVar5 != 1) goto LAB_004ead71;
LAB_004eadc2:
    if (*(long *)(param_1 + 0x20) != -1) {
      if ((int)*(long *)(param_1 + 0x20) == 2) {
        uVar2 = *(ulong *)(param_1 + 0x28);
        if ((1 < ((uint)uVar2 & 3) - 2) && ((uVar2 & 3) != 0)) {
                    /* try { // try from 004eadeb to 004eaded has its CatchHandler @ 004eae7c */
          (**(code **)(uVar2 + 0x17))(uVar2 - 1);
        }
      }
      goto LAB_004eae1a;
    }
    lVar6 = *(long *)(param_1 + 0x30);
    if (lVar6 == 0) goto LAB_004eae1a;
    puVar3 = *(undefined8 **)(param_1 + 0x38);
    pcVar4 = (code *)*puVar3;
    if (pcVar4 != (code *)0x0) {
                    /* try { // try from 004eae06 to 004eae0a has its CatchHandler @ 004eae81 */
      (*pcVar4)(lVar6);
    }
    if (puVar3[1] == 0) goto LAB_004eae1a;
  }
  (*(code *)PTR_free_00713af8)(lVar6);
LAB_004eae1a:
  (*(code *)PTR_memcpy_00713ae8)(param_1 + 0x18,param_2,0xb8);
  if ((char)in_FS_OFFSET[-0x16] != '\0') {
    if ((char)in_FS_OFFSET[-0x16] == '\x02') {
      return;
    }
    FUN_006bb7e0(lVar1 + -0xf8,&LAB_006d6cd0);
    *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
  }
  in_FS_OFFSET[-0x19] = lVar7;
  return;
}

