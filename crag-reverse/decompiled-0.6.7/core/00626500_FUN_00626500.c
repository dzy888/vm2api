// FUN_00626500

void FUN_00626500(long *param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  long local_78;
  long *plStack_70;
  long local_68;
  long local_60;
  long *local_58;
  long local_50;
  long local_48;
  long local_40;
  long local_38;
  
  local_58 = param_1;
  do {
    if (param_2 == param_3) {
      *local_58 = 0;
      local_58[1] = 8;
      local_58[2] = 0;
      return;
    }
    param_2 = param_2 + 0x20;
    FUN_005d4cd0(&local_50);
    lVar2 = local_40;
    lVar1 = local_48;
    lVar4 = local_50;
  } while (local_50 == -1);
  plVar3 = (long *)(*(code *)PTR_malloc_00713ae0)(0x60);
  if (plVar3 == (long *)0x0) {
                    /* try { // try from 00626659 to 00626667 has its CatchHandler @ 0062667f */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(8,0x60);
  }
  *plVar3 = lVar4;
  plVar3[1] = lVar1;
  plVar3[2] = lVar2;
  local_78 = 4;
  local_68 = 1;
  lVar4 = 1;
  plStack_70 = plVar3;
  while (param_2 != param_3) {
                    /* try { // try from 00626599 to 006265a3 has its CatchHandler @ 00626698 */
    FUN_005d4cd0(&local_50,param_2);
    lVar1 = local_50;
    param_2 = param_2 + 0x20;
    if (local_50 != -1) {
      local_60 = local_48;
      local_38 = local_40;
      if (lVar4 == local_78) {
                    /* try { // try from 006265cd to 006265e7 has its CatchHandler @ 0062666a */
        FUN_002ca600(&local_78,lVar4,1,8,0x18);
        plVar3 = plStack_70;
      }
      plVar3[lVar4 * 3] = lVar1;
      plVar3[lVar4 * 3 + 1] = local_60;
      plVar3[lVar4 * 3 + 2] = local_38;
      lVar4 = lVar4 + 1;
      local_68 = lVar4;
    }
  }
  local_58[2] = local_68;
  *local_58 = local_78;
  local_58[1] = (long)plStack_70;
  return;
}

