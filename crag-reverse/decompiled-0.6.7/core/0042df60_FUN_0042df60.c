// FUN_0042df60

void FUN_0042df60(undefined8 *param_1,char *param_2)

{
  char cVar1;
  undefined8 *puVar2;
  undefined1 local_39;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 *local_20;
  undefined **local_18;
  undefined8 local_10;
  
  if ((*param_2 == '\x05') && (*(long *)(param_2 + 0x18) == 0)) {
    puVar2 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(9);
    if (puVar2 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,9);
    }
    *puVar2 = 0x65746c75736e6f63;
    *(undefined1 *)(puVar2 + 1) = 100;
    *param_1 = 9;
    param_1[1] = puVar2;
    param_1[2] = 9;
    return;
  }
  local_38 = 0;
  uStack_30 = 1;
  local_28 = 0;
  local_10 = 0x60000020;
  local_20 = &local_38;
  local_18 = &PTR_LAB_0070d540;
                    /* try { // try from 0042dfec to 0042e03a has its CatchHandler @ 0042e04c */
  cVar1 = FUN_006883f0(param_2,&local_20);
  if (cVar1 != '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0(&DAT_0018c456,0x37,&local_39,&DAT_0070a508,
                 &PTR_s__rustc_48a229ceaefd4985c50990b14_007103e0);
  }
  param_1[2] = local_28;
  *param_1 = local_38;
  param_1[1] = uStack_30;
  return;
}

