// FUN_00470570

void FUN_00470570(undefined8 param_1,undefined8 *param_2)

{
  undefined8 local_80;
  undefined8 *local_78;
  undefined8 local_70;
  undefined1 local_68 [90];
  undefined2 local_e;
  undefined1 local_c;
  
  FUN_0021b680(local_68,400,*param_2,param_2[1],param_2 + 2);
  local_c = 7;
  local_e = 0;
  local_78 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xc);
  if (local_78 == (undefined8 *)0x0) {
                    /* try { // try from 004705f7 to 00470605 has its CatchHandler @ 00470608 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,0xc);
  }
  *local_78 = 0x6d5f656e696c6e69;
  *(undefined4 *)(local_78 + 1) = 0x61696465;
  local_80 = 0xc;
  local_70 = 0xc;
  FUN_004ac570(param_1,local_68,&local_80);
  return;
}

