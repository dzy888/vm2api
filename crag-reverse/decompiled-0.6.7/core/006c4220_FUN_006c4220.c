// FUN_006c4220

void FUN_006c4220(long param_1,undefined8 param_2,long param_3,undefined8 param_4,long param_5)

{
  int *piVar1;
  long lVar2;
  long local_88;
  undefined8 local_80;
  long local_70;
  long local_68;
  long local_60;
  long local_58;
  int *local_50;
  long local_48;
  undefined8 local_40;
  long local_38;
  
  lVar2 = 1;
  piVar1 = (int *)0x1;
  local_40 = param_4;
  if (param_3 != 0) {
    local_38 = param_1;
    piVar1 = (int *)(*(code *)PTR_malloc_00713ae0)(param_3);
    if (piVar1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,param_3);
    }
    (*(code *)PTR_memcpy_00713ae8)(piVar1,param_2,param_3);
    param_1 = local_38;
    if (((param_3 == 4) && (*(char *)(local_38 + 0x19) == '\0')) && (*piVar1 == 0x48544150)) {
      *(undefined1 *)(local_38 + 0x19) = 1;
    }
  }
  local_58 = param_3;
  local_50 = piVar1;
  local_48 = param_3;
  if (param_5 != 0) {
    lVar2 = (*(code *)PTR_malloc_00713ae0)(param_5,param_1);
    if (lVar2 == 0) {
                    /* try { // try from 006c432e to 006c433a has its CatchHandler @ 006c433d */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,param_5);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar2,local_40,param_5);
  }
  local_70 = param_5;
  local_68 = lVar2;
  local_60 = param_5;
  FUN_006c4360(&local_88,param_1,&local_58,&local_70);
  if (local_88 < 1) {
    return;
  }
  (*(code *)PTR_free_00713af8)(local_80);
  return;
}

