// FUN_00470630

void FUN_00470630(undefined8 param_1,undefined8 *param_2)

{
  undefined8 local_80;
  undefined4 *local_78;
  undefined8 local_70;
  undefined1 local_68 [90];
  undefined2 local_e;
  undefined1 local_c;
  
  FUN_0021b680(local_68,400,*param_2,param_2[1],param_2 + 2);
  local_c = 7;
  local_e = 0;
  local_78 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(5);
  if (local_78 == (undefined4 *)0x0) {
                    /* try { // try from 004706ad to 004706bb has its CatchHandler @ 004706be */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,5);
  }
  *(undefined1 *)(local_78 + 1) = 0x65;
  *local_78 = 0x67616d69;
  local_80 = 5;
  local_70 = 5;
  FUN_004ac570(param_1,local_68,&local_80);
  return;
}

