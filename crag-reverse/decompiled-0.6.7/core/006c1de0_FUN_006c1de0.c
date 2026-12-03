// FUN_006c1de0

void FUN_006c1de0(long param_1)

{
  ulong *puVar1;
  ulong uVar2;
  char cVar3;
  ulong extraout_RDX;
  ulong local_a0 [7];
  ulong *local_68;
  undefined1 *local_60;
  undefined1 local_58;
  undefined2 local_30;
  undefined1 local_2e;
  
  puVar1 = *(ulong **)(param_1 + 8);
  uVar2 = *(ulong *)(param_1 + 0x10);
  if (uVar2 == 0) {
    local_2e = false;
  }
  else {
    local_2e = (char)*puVar1 == '/';
  }
  local_58 = 0xff;
  local_30 = 0x201;
  local_68 = puVar1;
  local_60 = (undefined1 *)uVar2;
  FUN_0069c450(local_a0,&local_68);
  if ((byte)((char)local_a0[0] - 7U) < 0xf8) {
    FUN_0069c8c0(&local_68);
    if (extraout_RDX <= uVar2) {
      if (((extraout_RDX != 0) && (extraout_RDX != uVar2)) &&
         ((uVar2 <= extraout_RDX ||
          ((*(char *)((long)puVar1 + (extraout_RDX - 1)) < '\0' &&
           (*(char *)((long)puVar1 + extraout_RDX) < '\0')))))) {
        local_a0[0] = extraout_RDX;
        cVar3 = FUN_006b7c00(puVar1,uVar2);
        if (cVar3 == '\0') {
          local_60 = &LAB_00659a30;
          local_68 = local_a0;
                    /* WARNING: Subroutine does not return */
          FUN_00658950(&DAT_00163d71,&local_68,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710cd0);
        }
      }
      *(ulong *)(param_1 + 0x10) = extraout_RDX;
    }
  }
  return;
}

