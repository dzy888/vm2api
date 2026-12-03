// FUN_0046fd00

void FUN_0046fd00(undefined8 param_1)

{
  undefined8 local_80;
  undefined8 *local_78;
  undefined8 local_70;
  undefined1 local_68 [90];
  undefined2 local_e;
  undefined1 local_c;
  
  FUN_0021b320(local_68,400,&DAT_0016c97c,0xf,&DAT_0016f653,0x1d);
  local_c = 7;
  local_e = 0;
  local_78 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(10);
  if (local_78 == (undefined8 *)0x0) {
                    /* try { // try from 0046fd94 to 0046fda2 has its CatchHandler @ 0046fda5 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,10);
  }
  *local_78 = 0x6974696c61646f6d;
  *(undefined2 *)(local_78 + 1) = 0x7365;
  local_80 = 10;
  local_70 = 10;
  FUN_004ac570(param_1,local_68,&local_80);
  return;
}

