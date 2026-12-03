// FUN_005353d0

void FUN_005353d0(long *param_1,long param_2)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long local_210;
  long lStack_208;
  long local_200;
  long *local_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  long local_1e0;
  undefined4 local_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  long local_1c8;
  long local_1c0 [25];
  long local_f8 [25];
  
  local_1f0 = *(long *)(param_2 + 8);
  uStack_1e8 = local_1f0 + *(long *)(param_2 + 0x10) * 0x18;
  local_1e0 = param_2;
  FUN_00627b00(local_1c0,&local_1f0);
  if (local_1c0[0] == -1) {
    *param_1 = 0;
    param_1[1] = 8;
    param_1[2] = 0;
  }
  else {
    local_1f8 = param_1;
    lVar3 = (*(code *)PTR_malloc_00713ae0)(800);
    if (lVar3 == 0) {
                    /* try { // try from 0053553f to 0053554d has its CatchHandler @ 00535550 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(8,800);
    }
    lVar4 = 200;
    (*(code *)PTR_memcpy_00713ae8)(lVar3,local_1c0,200);
    puVar1 = PTR_memcpy_00713ae8;
    local_210 = 4;
    local_200 = 1;
    local_1c8 = local_1e0;
    local_1d8 = (undefined4)local_1f0;
    uStack_1d4 = local_1f0._4_4_;
    uStack_1d0 = (undefined4)uStack_1e8;
    uStack_1cc = uStack_1e8._4_4_;
    lStack_208 = lVar3;
    while( true ) {
                    /* try { // try from 005354bd to 005354c7 has its CatchHandler @ 00535587 */
      lVar2 = local_200;
      FUN_00627b00(local_f8,&local_1d8);
      if (local_f8[0] == -1) break;
      if (lVar2 == local_210) {
                    /* try { // try from 005354da to 005354f6 has its CatchHandler @ 00535565 */
        FUN_002ca600(&local_210,lVar2,1,8,200);
        lVar3 = lStack_208;
      }
      (*(code *)puVar1)(lVar3 + lVar4,local_f8,200);
      local_200 = lVar2 + 1;
      lVar4 = lVar4 + 200;
    }
    local_1f8[2] = local_200;
    *local_1f8 = local_210;
    local_1f8[1] = lStack_208;
  }
  return;
}

