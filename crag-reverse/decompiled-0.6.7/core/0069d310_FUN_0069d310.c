// FUN_0069d310

void FUN_0069d310(long *param_1,char *param_2,undefined2 *param_3,long param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined2 *puVar4;
  char *pcVar5;
  bool bVar6;
  char local_c8 [8];
  short *local_c0;
  long local_b8;
  char *local_90;
  undefined2 *local_88;
  char *local_80;
  undefined2 local_58;
  undefined1 local_56;
  long local_50;
  undefined2 *local_48;
  long local_40;
  undefined2 *local_38;
  
  local_50 = param_4;
  if (param_3 == (undefined2 *)0x0) {
    local_40 = 1;
    local_38 = (undefined2 *)0x0;
    local_56 = false;
  }
  else {
    lVar2 = (*(code *)PTR_malloc_00713ae0)(param_3);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,param_3);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar2,param_2,param_3);
    local_56 = *param_2 == '/';
    local_40 = lVar2;
    local_38 = param_3;
  }
  local_80 = (char *)CONCAT71(local_80._1_7_,0xff);
  local_58 = 0x201;
                    /* try { // try from 0069d3a2 to 0069d3b4 has its CatchHandler @ 0069d60c */
  local_90 = param_2;
  local_88 = param_3;
  local_48 = local_38;
  FUN_0069c450(local_c8,&local_90);
  if (((local_c8[0] == -1) || (local_c8[0] != '\t')) || ((local_b8 == 2 && (*local_c0 == 0x2e2e))))
  {
LAB_0069d492:
    pcVar5 = (char *)0x3;
    puVar4 = (undefined2 *)(*(code *)PTR_malloc_00713ae0)(3);
    if (puVar4 == (undefined2 *)0x0) {
LAB_0069d5b3:
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,pcVar5);
    }
    *(undefined1 *)(puVar4 + 1) = 0x70;
    *puVar4 = 0x7764;
    pcVar5 = (char *)0x3;
    bVar6 = false;
  }
  else {
    lVar2 = local_b8;
    do {
      lVar3 = lVar2;
      if (lVar3 == 0) goto LAB_0069d492;
      lVar2 = lVar3 + -1;
    } while (*(char *)((long)local_c0 + lVar3 + -1) != '.');
    if (lVar3 + -1 == 0) goto LAB_0069d492;
    puVar4 = (undefined2 *)0x1;
    pcVar5 = (char *)(local_b8 - lVar3);
    if (pcVar5 != (char *)0x0) {
      puVar4 = (undefined2 *)(*(code *)PTR_malloc_00713ae0)(pcVar5);
      if (puVar4 == (undefined2 *)0x0) goto LAB_0069d5b3;
      (*(code *)PTR_memcpy_00713ae8)(puVar4,(long)local_c0 + lVar3,pcVar5);
    }
                    /* try { // try from 0069d451 to 0069d46f has its CatchHandler @ 0069d5cf */
    local_90 = pcVar5;
    local_88 = puVar4;
    local_80 = pcVar5;
    FUN_00694c10(&local_90,pcVar5,4,1,1);
    builtin_strncpy((char *)((long)local_88 + (long)local_80),".dwp",4);
    pcVar5 = local_80 + 4;
    bVar6 = local_90 == (char *)0x0;
    puVar4 = local_88;
  }
                    /* try { // try from 0069d4c0 to 0069d4cb has its CatchHandler @ 0069d5f9 */
  FUN_006b78b0(&local_48,puVar4,pcVar5);
  if (!bVar6) {
    (*(code *)PTR_free_00713af8)(puVar4);
  }
  lVar2 = local_40;
                    /* try { // try from 0069d4e2 to 0069d4f0 has its CatchHandler @ 0069d60c */
  FUN_0069a510(&local_90,local_40,local_38);
  pcVar5 = local_80;
  puVar4 = local_88;
  if ((int)local_90 == 1) {
    lVar3 = *(long *)(local_50 + 0x28);
    if (lVar3 == *(long *)(local_50 + 0x18)) {
                    /* try { // try from 0069d517 to 0069d523 has its CatchHandler @ 0069d5e8 */
      FUN_006a11e0(local_50 + 0x18);
    }
    lVar1 = *(long *)(local_50 + 0x20);
    *(undefined2 **)(lVar1 + lVar3 * 0x10) = puVar4;
    *(char **)(lVar1 + 8 + lVar3 * 0x10) = pcVar5;
    lVar3 = lVar3 + 1;
    *(long *)(local_50 + 0x28) = lVar3;
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_00710d30);
    }
                    /* try { // try from 0069d553 to 0069d5bf has its CatchHandler @ 0069d60c */
    FUN_0069a830(param_1,*(undefined8 *)(*(long *)(local_50 + 0x20) + -0x10 + lVar3 * 0x10),
                 *(undefined8 *)(*(long *)(local_50 + 0x20) + -8 + lVar3 * 0x10));
    if (*param_1 != -1) goto joined_r0x0069d591;
  }
  *param_1 = -1;
joined_r0x0069d591:
  if (local_48 == (undefined2 *)0x0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(lVar2);
  return;
}

