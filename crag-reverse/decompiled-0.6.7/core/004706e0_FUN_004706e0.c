// FUN_004706e0

void FUN_004706e0(undefined8 param_1)

{
  undefined8 local_80;
  undefined4 *local_78;
  undefined8 local_70;
  undefined1 local_68 [90];
  undefined2 local_e;
  undefined1 local_c;
  
  FUN_0021b320(local_68,400,&DAT_0016c97c,0xf,&DAT_0016f6c1,0x1a);
  local_c = 7;
  local_e = 0;
  local_78 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(7);
  if (local_78 == (undefined4 *)0x0) {
                    /* try { // try from 0047076e to 0047077c has its CatchHandler @ 0047077f */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,7);
  }
  *(undefined4 *)((long)local_78 + 3) = 0x6564756c;
  *local_78 = 0x6c636e69;
  local_80 = 7;
  local_70 = 7;
  FUN_004ac570(param_1,local_68,&local_80);
  return;
}

