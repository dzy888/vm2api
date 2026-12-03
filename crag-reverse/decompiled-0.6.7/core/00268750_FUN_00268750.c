// FUN_00268750

void FUN_00268750(long param_1)

{
  char cVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  
  cVar1 = *(char *)(param_1 + 0x109);
  if (cVar1 == '\x03') {
                    /* try { // try from 00268794 to 00268798 has its CatchHandler @ 0026882b */
    FUN_0024fb00(param_1 + 0x128);
    if (*(long *)(param_1 + 0x110) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x118));
    }
  }
  else if (cVar1 == '\x04') {
    FUN_00268b40(param_1 + 0x110);
  }
  else {
    if (cVar1 != '\x05') {
      return;
    }
                    /* try { // try from 00268778 to 0026877c has its CatchHandler @ 00268826 */
    FUN_0024fb90(param_1 + 0x110);
  }
  if (*(char *)(param_1 + 0x108) != '\0') {
    uVar4 = *(ulong *)(param_1 + 0x70) ^ 0x8000000000000000;
    uVar2 = 2;
    if (uVar4 < 5) {
      uVar2 = uVar4;
    }
    if (uVar2 == 1) {
      lVar3 = 0x10;
      if (0 < *(long *)(param_1 + 0x78)) goto LAB_0026880c;
    }
    else if ((uVar2 == 2) && (lVar3 = 8, *(ulong *)(param_1 + 0x70) - 1 < 0xfffffffffffffffd)) {
LAB_0026880c:
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x70 + lVar3));
      *(undefined1 *)(param_1 + 0x108) = 0;
      return;
    }
  }
  *(undefined1 *)(param_1 + 0x108) = 0;
  return;
}

