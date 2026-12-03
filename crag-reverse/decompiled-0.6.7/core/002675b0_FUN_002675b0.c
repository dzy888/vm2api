// FUN_002675b0

void FUN_002675b0(long param_1)

{
  char cVar1;
  long lVar2;
  code *pcVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  long lVar6;
  
  if (*(char *)(param_1 + 0x5a) == '\x03') {
    if (*(char *)(param_1 + 0x150) == '\x03') {
                    /* try { // try from 0026770d to 00267711 has its CatchHandler @ 00267723 */
      FUN_0024f120(param_1 + 0xd8);
      *(undefined1 *)(param_1 + 0x151) = 0;
    }
    else if (*(char *)(param_1 + 0x150) == '\0') {
      param_1 = param_1 + 0x70;
      goto LAB_002676f5;
    }
  }
  else if (*(char *)(param_1 + 0x5a) == '\x04') {
    if (*(char *)(param_1 + 0x230) == '\x03') {
                    /* try { // try from 0026761d to 00267621 has its CatchHandler @ 00267735 */
      FUN_0024f120(param_1 + 0x1b8);
      *(undefined1 *)(param_1 + 0x231) = 0;
      cVar1 = *(char *)(param_1 + 0x58);
      pcVar3 = (code *)PTR_free_00713af8;
    }
    else {
      if (*(char *)(param_1 + 0x230) == '\0') {
                    /* try { // try from 002675e5 to 002675e9 has its CatchHandler @ 00267741 */
        FUN_00281130(param_1 + 0x150);
      }
      cVar1 = *(char *)(param_1 + 0x58);
      pcVar3 = (code *)PTR_free_00713af8;
    }
    PTR_free_00713af8 = pcVar3;
    if (cVar1 != '\0') {
      lVar2 = *(long *)(param_1 + 0x128);
      lVar6 = *(long *)(param_1 + 0x130);
      if (lVar6 != 0) {
        puVar5 = (undefined8 *)(lVar2 + 8);
        do {
          if (puVar5[-1] != 0) {
            (*pcVar3)(*puVar5);
          }
          puVar5 = puVar5 + 3;
          lVar6 = lVar6 + -1;
        } while (lVar6 != 0);
      }
      if (*(long *)(param_1 + 0x120) != 0) {
        (*(code *)PTR_free_00713af8)(lVar2);
      }
    }
    *(undefined1 *)(param_1 + 0x58) = 0;
    FUN_00278f50(param_1 + 0x78);
    puVar4 = PTR_free_00713af8;
    if (*(char *)(param_1 + 0x59) != '\0') {
      lVar2 = *(long *)(param_1 + 0x68);
      lVar6 = *(long *)(param_1 + 0x70);
      if (lVar6 != 0) {
        puVar5 = (undefined8 *)(lVar2 + 8);
        do {
          if (puVar5[-1] != 0) {
            (*(code *)puVar4)(*puVar5);
          }
          puVar5 = puVar5 + 3;
          lVar6 = lVar6 + -1;
        } while (lVar6 != 0);
      }
      if (*(long *)(param_1 + 0x60) != 0) {
        (*(code *)PTR_free_00713af8)(lVar2);
      }
    }
    *(undefined1 *)(param_1 + 0x59) = 0;
                    /* try { // try from 002676e5 to 002676e9 has its CatchHandler @ 00267784 */
    FUN_00281130(param_1 + 0x248);
    if (*(long *)(param_1 + 0x28) != 0) {
      param_1 = param_1 + 0x30;
LAB_002676f5:
      FUN_00281130(param_1);
      return;
    }
  }
  return;
}

