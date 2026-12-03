// FUN_00470cc0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00470cc0(undefined8 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 local_80;
  undefined4 *local_78;
  undefined8 local_70;
  undefined1 local_68 [90];
  undefined2 local_e;
  undefined1 local_c;
  
  FUN_0021b320(local_68,400,&DAT_0016f711,0x13,&DAT_0016f777,0x21);
  local_c = 7;
  local_e = 0;
  local_78 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(0x10);
  uVar3 = _UNK_00153f6c;
  uVar2 = _UNK_00153f68;
  uVar1 = _UNK_00153f64;
  if (local_78 == (undefined4 *)0x0) {
                    /* try { // try from 00470d4b to 00470d59 has its CatchHandler @ 00470d5c */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,0x10);
  }
  *local_78 = _DAT_00153f60;
  local_78[1] = uVar1;
  local_78[2] = uVar2;
  local_78[3] = uVar3;
  local_80 = 0x10;
  local_70 = 0x10;
  FUN_004ac570(param_1,local_68,&local_80);
  return;
}

