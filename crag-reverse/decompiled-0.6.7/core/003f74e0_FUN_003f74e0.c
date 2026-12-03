// FUN_003f74e0

void FUN_003f74e0(long *param_1,char *param_2)

{
  long lVar1;
  undefined8 uVar2;
  char cVar3;
  long lVar4;
  
  cVar3 = *param_2;
  if (cVar3 == '\x03') {
    lVar1 = *(long *)(param_2 + 0x18);
    if (-1 < lVar1) {
      if (lVar1 == 0) {
        lVar4 = 1;
      }
      else {
        uVar2 = *(undefined8 *)(param_2 + 0x10);
        lVar4 = (*(code *)PTR_malloc_00713ae0)(lVar1);
        if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,lVar1);
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar4,uVar2,lVar1);
      }
      *param_1 = lVar1;
      param_1[1] = lVar4;
      param_1[2] = lVar1;
      return;
    }
    cVar3 = FUN_006517d0();
  }
  if (cVar3 == '\x02') {
    if (*(long *)(param_2 + 8) == 0) {
      if (-1 < *(long *)(param_2 + 0x10)) goto LAB_003f755f;
    }
    else if ((int)*(long *)(param_2 + 8) == 1) {
LAB_003f755f:
      FUN_00628920();
      return;
    }
  }
  *param_1 = -1;
  return;
}

