// FUN_0062efd0

void FUN_0062efd0(char *param_1)

{
  long *plVar1;
  long lVar2;
  
  if ((*param_1 == '\0') && (param_1[1] != '\0')) {
    plVar1 = (long *)**(long **)(param_1 + 8);
    lVar2 = plVar1[2];
    if (*plVar1 == lVar2) {
      FUN_002ca600(plVar1,lVar2,1,1,1);
      lVar2 = plVar1[2];
    }
    *(undefined1 *)(plVar1[1] + lVar2) = 0x7d;
    plVar1[2] = lVar2 + 1;
  }
  return;
}

