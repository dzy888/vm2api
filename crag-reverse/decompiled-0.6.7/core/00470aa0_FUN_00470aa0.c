// FUN_00470aa0

void FUN_00470aa0(undefined8 param_1)

{
  undefined8 local_80;
  undefined8 *local_78;
  undefined8 local_70;
  undefined1 local_68 [90];
  undefined2 local_e;
  undefined1 local_c;
  
  FUN_0021b320(local_68,400,&DAT_0016f711,0x13,&DAT_0016f724,0x48);
  local_c = 7;
  local_e = 0;
  local_78 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xb);
  if (local_78 == (undefined8 *)0x0) {
                    /* try { // try from 00470b35 to 00470b43 has its CatchHandler @ 00470b46 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,0xb);
  }
  *local_78 = 0x6f72705f67617263;
  *(undefined4 *)((long)local_78 + 7) = 0x74706d6f;
  local_80 = 0xb;
  local_70 = 0xb;
  FUN_004ac570(param_1,local_68,&local_80);
  return;
}

