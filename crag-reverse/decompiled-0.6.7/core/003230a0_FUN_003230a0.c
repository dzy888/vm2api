// FUN_003230a0

void FUN_003230a0(long *param_1,undefined1 *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined1 local_59;
  char local_58 [8];
  long local_50;
  long local_48;
  int local_40 [2];
  undefined8 local_38;
  long local_30;
  
  switch(*param_2) {
  case 0xc:
    param_1[2] = *(long *)(param_2 + 0x18);
    lVar2 = *(long *)(param_2 + 0x10);
    *param_1 = *(long *)(param_2 + 8);
    param_1[1] = lVar2;
    break;
  case 0xd:
    local_30 = *(long *)(param_2 + 0x10);
    if (-1 < local_30) {
      if (local_30 == 0) {
LAB_003231a8:
        lVar1 = 1;
      }
      else {
        uVar4 = *(undefined8 *)(param_2 + 8);
        lVar2 = local_30;
LAB_00323182:
        lVar1 = (*(code *)PTR_malloc_00713ae0)(lVar2);
        local_30 = lVar2;
        if (lVar1 == 0) {
          uVar4 = 1;
          goto LAB_0032315c;
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar1,uVar4,lVar2);
      }
      *param_1 = local_30;
      param_1[1] = lVar1;
      param_1[2] = local_30;
LAB_003231b9:
      FUN_00283980(param_2);
      return;
    }
    goto LAB_0032315a;
  case 0xe:
    lVar2 = *(long *)(param_2 + 8);
    lVar1 = *(long *)(param_2 + 0x10);
    lVar3 = *(long *)(param_2 + 0x18);
    FUN_0065a6a0(local_58,lVar1,lVar3);
    if (local_58[0] == '\0') {
      local_50 = lVar3;
      lVar3 = lVar1;
    }
    else {
      if (lVar2 != -1) {
        local_58[0] = '\x06';
                    /* try { // try from 003231ff to 00323214 has its CatchHandler @ 0032326f */
        local_50 = lVar1;
        local_48 = lVar3;
        lVar3 = FUN_00688280(local_58,&local_59,&DAT_00705420);
        param_1[1] = lVar3;
        *param_1 = -1;
        if (lVar2 == 0) {
          return;
        }
        (*(code *)PTR_free_00713af8)(lVar1);
        return;
      }
      lVar2 = lVar1;
    }
    *param_1 = lVar2;
    param_1[1] = lVar3;
    param_1[2] = local_50;
    break;
  case 0xf:
    lVar2 = *(long *)(param_2 + 8);
    uVar4 = *(undefined8 *)(param_2 + 0x10);
    FUN_0065a6a0(local_40,lVar2,uVar4);
    if (local_40[0] == 1) {
      local_58[0] = '\x06';
                    /* try { // try from 0032323f to 00323254 has its CatchHandler @ 00323288 */
      local_50 = lVar2;
      local_48 = uVar4;
      lVar2 = FUN_00688280(local_58,&local_59,&DAT_00705420);
      param_1[1] = lVar2;
      *param_1 = -1;
      goto LAB_003231b9;
    }
    if (-1 < local_30) {
      if (local_30 == 0) goto LAB_003231a8;
      uVar4 = local_38;
      lVar2 = local_30;
      goto LAB_00323182;
    }
LAB_0032315a:
    uVar4 = 0;
LAB_0032315c:
                    /* try { // try from 0032315c to 00323163 has its CatchHandler @ 00323288 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(uVar4,local_30);
  default:
    lVar2 = FUN_004cc4b0(param_2,&local_59,&DAT_00705420);
    param_1[1] = lVar2;
    *param_1 = -1;
  }
  return;
}

