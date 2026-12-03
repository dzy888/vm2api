// FUN_006c1c20

void FUN_006c1c20(ulong *param_1,char *param_2,char *param_3,undefined8 param_4,long param_5)

{
  long lVar1;
  char *pcVar2;
  ulong uVar3;
  long lVar4;
  char *pcVar5;
  char local_b0 [8];
  short *local_a8;
  long local_a0;
  undefined8 local_78;
  char *local_70;
  char *pcStack_68;
  char *local_60;
  undefined2 local_38;
  undefined1 local_36;
  
  if (param_3 == (char *)0x0) {
    local_36 = false;
  }
  else {
    local_36 = *param_2 == '/';
  }
  local_60 = (char *)CONCAT71(local_60._1_7_,0xff);
  local_38 = 0x201;
  local_78 = param_4;
  local_70 = param_2;
  pcStack_68 = param_3;
  FUN_0069c450(local_b0,&local_70);
  if ((local_b0[0] == -1) || (local_b0[0] != '\t')) {
LAB_006c1d07:
    pcVar2 = param_3 + param_5 + 1;
    if (-1 < (long)pcVar2) goto LAB_006c1ce7;
LAB_006c1d13:
    FUN_006517d0();
LAB_006c1d18:
    uVar3 = 1;
  }
  else {
    if ((local_a0 == 2) && (*local_a8 == 0x2e2e)) goto LAB_006c1d07;
    lVar1 = local_a0;
    do {
      lVar4 = lVar1;
      if (lVar4 == 0) goto LAB_006c1d07;
      lVar1 = lVar4 + -1;
    } while (*(char *)((long)local_a8 + lVar4 + -1) != '.');
    if (lVar4 + -1 == 0) goto LAB_006c1d07;
    pcVar2 = (char *)(local_a0 - lVar4);
    pcVar5 = param_3 + -(long)pcVar2;
    if (param_3 < pcVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_0065a8a0(0,pcVar5,param_3,&PTR_s__rustc_48a229ceaefd4985c50990b14_00711018);
    }
    pcVar2 = param_3 + (param_5 - (long)pcVar2);
    param_3 = pcVar5;
    if ((long)pcVar2 < 0) goto LAB_006c1d13;
LAB_006c1ce7:
    if (pcVar2 == (char *)0x0) goto LAB_006c1d18;
    uVar3 = (*(code *)PTR_malloc_00713ae0)(pcVar2);
    if (uVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,pcVar2);
    }
  }
  local_60 = (char *)0x0;
  local_70 = pcVar2;
  pcStack_68 = (char *)uVar3;
  if (pcVar2 < param_3) {
    FUN_00694c10(&local_70,0,param_3,1,1);
  }
  else {
    pcVar2 = (char *)0x0;
    if (param_3 == (char *)0x0) goto LAB_006c1d49;
  }
  pcVar2 = local_60;
  (*(code *)PTR_memcpy_00713ae8)((long)pcStack_68 + (long)local_60,param_2,param_3);
LAB_006c1d49:
  local_60 = param_3 + (long)pcVar2;
                    /* try { // try from 006c1d50 to 006c1d99 has its CatchHandler @ 006c1db5 */
  FUN_006b78b0(&local_70,local_78,param_5);
  param_1[2] = (ulong)local_60;
  *param_1 = (ulong)local_70;
  param_1[1] = (ulong)pcStack_68;
  return;
}

