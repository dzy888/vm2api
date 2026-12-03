// FUN_006cf510

void FUN_006cf510(undefined2 *param_1)

{
  char cVar1;
  uint uVar2;
  int local_d0 [2];
  ulong local_c8;
  
  FUN_0069cdd0(local_d0);
  if (local_d0[0] != 2) {
    *param_1 = 0x100;
    return;
  }
  uVar2 = (uint)local_c8 & 3;
  switch(uVar2) {
  case 0:
    if (*(char *)(local_c8 + 0x10) != '\0') goto LAB_006cf586;
    goto LAB_006cf598;
  case 1:
    cVar1 = *(char *)(local_c8 + 0x1f);
    break;
  case 2:
                    /* try { // try from 006cf576 to 006cf578 has its CatchHandler @ 006cf5c1 */
    cVar1 = (**(code **)(PTR_PTR_00715df0 + 8))(local_c8 >> 0x20);
    break;
  case 3:
    cVar1 = (char)(local_c8 >> 0x20);
  }
  if (cVar1 == '\0') {
LAB_006cf598:
    *param_1 = 0;
    if ((1 < uVar2 - 2) && ((local_c8 & 3) != 0)) {
      (**(code **)(local_c8 + 0x17))(local_c8 - 1);
    }
  }
  else {
LAB_006cf586:
    *(ulong *)(param_1 + 4) = local_c8;
    *(undefined1 *)param_1 = 1;
  }
  return;
}

