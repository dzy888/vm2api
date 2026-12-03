// FUN_002773f0

void FUN_002773f0(long param_1)

{
  long lVar1;
  
  switch(*(undefined1 *)(param_1 + 0x94)) {
  case 3:
                    /* try { // try from 00277468 to 0027746c has its CatchHandler @ 0027746f */
    FUN_0025d720(param_1 + 0x98);
    break;
  case 6:
  case 7:
    lVar1 = 0x58;
    if (*(long *)(param_1 + 0x50) == 0) goto switchD_00277411_caseD_4;
    goto LAB_0027741f;
  case 0xf:
    if (*(long *)(param_1 + 0x98) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xa0));
    }
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
    lVar1 = 0x70;
    if (*(long *)(param_1 + 0x68) != 0) {
LAB_0027741f:
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + lVar1));
    }
  case 4:
  case 5:
  case 8:
  case 9:
switchD_00277411_caseD_4:
                    /* try { // try from 00277429 to 00277430 has its CatchHandler @ 0027747e */
    FUN_00282350(param_1);
    break;
  default:
    goto switchD_00277411_default;
  }
  *(undefined1 *)(param_1 + 0x93) = 0;
switchD_00277411_default:
  return;
}

