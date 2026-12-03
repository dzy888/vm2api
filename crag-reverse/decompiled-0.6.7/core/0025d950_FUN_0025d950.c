// FUN_0025d950

void FUN_0025d950(long param_1)

{
  long lVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  long lVar4;
  
  switch(*(undefined1 *)(param_1 + 0x10f)) {
  case 3:
    goto switchD_0025d97d_caseD_3;
  case 4:
    if (*(char *)(param_1 + 0x5a1) == '\x03') {
                    /* try { // try from 0025daf1 to 0025daf5 has its CatchHandler @ 0025dafd */
      FUN_00270fd0(param_1 + 0x128);
    }
    else if ((*(char *)(param_1 + 0x5a1) == '\0') && (*(long *)(param_1 + 0x110) != 0)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x118));
    }
    break;
  case 5:
  case 8:
    FUN_00268b40(param_1 + 0x110);
    break;
  case 6:
    break;
  case 7:
    if ((((*(char *)(param_1 + 0x1a0) == '\x03') && (*(char *)(param_1 + 0x198) == '\x03')) &&
        (*(char *)(param_1 + 400) == '\x03')) && (*(char *)(param_1 + 0x188) == '\x03')) {
      FUN_006f74b0(param_1 + 0x148);
      if (*(long *)(param_1 + 0x160) != 0) {
                    /* try { // try from 0025dae2 to 0025dae4 has its CatchHandler @ 0025dafb */
        (**(code **)(*(long *)(param_1 + 0x160) + 0x18))(*(undefined8 *)(param_1 + 0x168));
      }
    }
    break;
  default:
    return;
  }
  if ((*(char *)(param_1 + 0x10c) != '\0') && (0 < *(long *)(param_1 + 0xe0))) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xe8));
  }
  *(undefined1 *)(param_1 + 0x10c) = 0;
  puVar2 = PTR_free_00713af8;
  if (*(char *)(param_1 + 0x10d) != '\0') {
    lVar1 = *(long *)(param_1 + 0xd0);
    lVar4 = *(long *)(param_1 + 0xd8);
    if (lVar4 != 0) {
      puVar3 = (undefined8 *)(lVar1 + 8);
      do {
        if (puVar3[-1] != 0) {
          (*(code *)puVar2)(*puVar3);
        }
        puVar3 = puVar3 + 3;
        lVar4 = lVar4 + -1;
      } while (lVar4 != 0);
    }
    if (*(long *)(param_1 + 200) != 0) {
      (*(code *)PTR_free_00713af8)(lVar1);
    }
  }
  *(undefined1 *)(param_1 + 0x10d) = 0;
  if (*(long *)(param_1 + 0xb0) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xb8));
  }
  if (*(long *)(param_1 + 0x98) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xa0));
  }
switchD_0025d97d_caseD_3:
  *(undefined1 *)(param_1 + 0x10e) = 0;
  return;
}

