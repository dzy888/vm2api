// FUN_004710d0

void FUN_004710d0(undefined8 param_1)

{
  undefined8 local_80;
  undefined8 *local_78;
  undefined8 local_70;
  undefined1 local_68 [90];
  undefined2 local_e;
  undefined1 local_c;
  
  FUN_0021b320(local_68,400,&DAT_00155690,0x10,&DAT_0016f7be,0x24);
  local_c = 7;
  local_e = 0;
  local_78 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(8);
  if (local_78 == (undefined8 *)0x0) {
                    /* try { // try from 0047115e to 0047116c has its CatchHandler @ 0047116f */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,8);
  }
  *local_78 = 0x73746e65746e6f63;
  local_80 = 8;
  local_70 = 8;
  FUN_004ac570(param_1,local_68,&local_80);
  return;
}

