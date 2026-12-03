// FUN_00276a10

void FUN_00276a10(long param_1)

{
  char cVar1;
  long *plVar2;
  undefined8 *puVar3;
  code *pcVar4;
  undefined8 uVar5;
  long lVar6;
  
  switch(*(undefined1 *)(param_1 + 0x2d8)) {
  case 0:
                    /* try { // try from 00276a3c to 00276a43 has its CatchHandler @ 00277120 */
    FUN_00281bf0(param_1);
    uVar5 = *(undefined8 *)(param_1 + 0xe0);
    puVar3 = *(undefined8 **)(param_1 + 0xe8);
    pcVar4 = (code *)*puVar3;
    if (pcVar4 != (code *)0x0) {
                    /* try { // try from 00276a5a to 00276a5e has its CatchHandler @ 002770cf */
      (*pcVar4)(uVar5);
    }
    if (puVar3[1] == 0) {
      return;
    }
    (*(code *)PTR_free_00713af8)(uVar5);
    return;
  default:
    goto switchD_00276a3a_caseD_1;
  case 3:
                    /* try { // try from 00276ba9 to 00276bad has its CatchHandler @ 00277143 */
    FUN_00275b10(param_1 + 0x2e0);
    goto LAB_00276c69;
  case 4:
                    /* try { // try from 00276c64 to 00276c68 has its CatchHandler @ 0027711c */
    FUN_00275b10(param_1 + 0x2e0);
LAB_00276c69:
    FUN_002799a0(param_1 + 0x288);
    goto switchD_00276a3a_caseD_f;
  case 5:
                    /* try { // try from 00276d0f to 00276d13 has its CatchHandler @ 002770fd */
    FUN_00276730(param_1 + 0x2e0);
    goto switchD_00276a3a_caseD_f;
  case 6:
                    /* try { // try from 00276cbb to 00276cbf has its CatchHandler @ 00277104 */
    FUN_00275b10(param_1 + 0x2e0);
    goto switchD_00276a3a_caseD_f;
  case 7:
                    /* try { // try from 00276b87 to 00276b8b has its CatchHandler @ 00277156 */
    FUN_00275b10(param_1 + 0x2e0);
    goto switchD_00276a3a_caseD_f;
  case 8:
                    /* try { // try from 00276b98 to 00276b9c has its CatchHandler @ 00277154 */
    FUN_00273950(param_1 + 0x2e0);
    goto switchD_00276a3a_caseD_f;
  case 9:
                    /* try { // try from 00276bf8 to 00276bfc has its CatchHandler @ 0027711e */
    FUN_00276730(param_1 + 0x2e0);
    goto switchD_00276a3a_caseD_f;
  case 10:
                    /* try { // try from 00276b54 to 00276b58 has its CatchHandler @ 0027715c */
    FUN_00275b10(param_1 + 0x2e0);
    goto switchD_00276a3a_caseD_f;
  case 0xb:
                    /* try { // try from 00276d52 to 00276d56 has its CatchHandler @ 002770fb */
    FUN_00275b10(param_1 + 0x2e0);
    goto switchD_00276a3a_caseD_f;
  case 0xc:
                    /* try { // try from 00276b76 to 00276b7a has its CatchHandler @ 00277158 */
    FUN_00273950(param_1 + 0x2e0);
    goto switchD_00276a3a_caseD_f;
  case 0xd:
                    /* try { // try from 00276b43 to 00276b47 has its CatchHandler @ 0027715e */
    FUN_00272bf0(param_1 + 0x2e0);
    goto switchD_00276a3a_caseD_f;
  case 0xe:
                    /* try { // try from 00276b65 to 00276b69 has its CatchHandler @ 0027715a */
    FUN_00272bf0(param_1 + 0x2e0);
  case 0xf:
  case 0x11:
    goto switchD_00276a3a_caseD_f;
  case 0x10:
    cVar1 = *(char *)(param_1 + 0x3e0);
    if (cVar1 == '\x04') {
      if (*(long *)(param_1 + 0x450) != 0) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x458));
      }
      if (0 < *(long *)(param_1 + 0x468)) {
        uVar5 = *(undefined8 *)(param_1 + 0x470);
LAB_00276e98:
        (*(code *)PTR_free_00713af8)(uVar5);
      }
    }
    else {
      if (cVar1 != '\x03') {
        if (cVar1 == '\0') {
                    /* try { // try from 00276b1a to 00276b1e has its CatchHandler @ 00277036 */
          FUN_0024c310(param_1 + 0x2e0);
        }
        goto switchD_00276a3a_caseD_f;
      }
                    /* try { // try from 00276e31 to 00276e35 has its CatchHandler @ 00277022 */
      FUN_0025e5b0(param_1 + 1000);
    }
    goto LAB_00276e9e;
  case 0x12:
    cVar1 = *(char *)(param_1 + 0x3e0);
    if (cVar1 == '\x04') {
      if (*(long *)(param_1 + 1000) != 0) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x3f0));
      }
      if (0 < *(long *)(param_1 + 0x400)) {
        uVar5 = *(undefined8 *)(param_1 + 0x408);
        goto LAB_00276e98;
      }
    }
    else {
      if (cVar1 != '\x03') {
        if (cVar1 == '\0') {
                    /* try { // try from 00276c2a to 00276c2e has its CatchHandler @ 00277031 */
          FUN_0024c310(param_1 + 0x2e0);
        }
        goto switchD_00276a3a_caseD_f;
      }
                    /* try { // try from 00276e69 to 00276e6d has its CatchHandler @ 00277020 */
      FUN_0025e5b0(param_1 + 1000);
    }
LAB_00276e9e:
    *(undefined1 *)(param_1 + 0x3e1) = 0;
    goto switchD_00276a3a_caseD_f;
  case 0x13:
                    /* try { // try from 00276d63 to 00276d67 has its CatchHandler @ 002770f9 */
    FUN_00274710(param_1 + 0x2e0);
switchD_00276a3a_caseD_f:
    lVar6 = param_1 + 0x238;
LAB_00276eac:
    FUN_002799a0(lVar6);
    break;
  case 0x14:
                    /* try { // try from 00276b2b to 00276b2f has its CatchHandler @ 002771c7 */
    FUN_00276240(param_1 + 0x2e0);
    lVar6 = param_1 + 0x3988;
    goto LAB_00276eac;
  case 0x15:
    if (*(char *)(param_1 + 0x670) == '\x03') {
                    /* try { // try from 00276e20 to 00276e24 has its CatchHandler @ 002770ea */
      FUN_0025e5b0(param_1 + 0x3e0);
    }
    else if (*(char *)(param_1 + 0x670) == '\0') {
                    /* try { // try from 00276c53 to 00276c57 has its CatchHandler @ 002770ea */
      FUN_0024c310(param_1 + 0x2e0);
    }
    break;
  case 0x16:
    cVar1 = *(char *)(param_1 + 0x3e0);
    if (cVar1 == '\x04') {
                    /* try { // try from 00276f94 to 00276f98 has its CatchHandler @ 00276ff5 */
      FUN_0026fa10(param_1 + 0x620);
    }
    else {
      if (cVar1 != '\x03') {
        if (cVar1 == '\0') {
                    /* try { // try from 00276d41 to 00276d45 has its CatchHandler @ 00276fff */
          FUN_0024c310(param_1 + 0x2e0);
        }
        break;
      }
                    /* try { // try from 00276f86 to 00276f8a has its CatchHandler @ 0027700f */
      FUN_0025e5b0(param_1 + 1000);
    }
    goto LAB_00276fd7;
  case 0x17:
                    /* try { // try from 00276ca3 to 00276ca7 has its CatchHandler @ 00277106 */
    FUN_00274370(param_1 + 0x2e0);
    lVar6 = param_1 + 0x1da8;
    goto LAB_00276eac;
  case 0x18:
                    /* try { // try from 00276d74 to 00276d78 has its CatchHandler @ 002770f4 */
    FUN_00273950(param_1 + 0x2e0);
    break;
  case 0x19:
                    /* try { // try from 00276c81 to 00276c85 has its CatchHandler @ 00277117 */
    FUN_00272bf0(param_1 + 0x2e0);
    break;
  case 0x1a:
                    /* try { // try from 00276ae8 to 00276aec has its CatchHandler @ 002771d3 */
    FUN_00272bf0(param_1 + 0x2e0);
    break;
  case 0x1b:
                    /* try { // try from 00276ad7 to 00276adb has its CatchHandler @ 002771d8 */
    FUN_00273400(param_1 + 0x2e0);
    break;
  case 0x1c:
                    /* try { // try from 00276c92 to 00276c96 has its CatchHandler @ 00277112 */
    FUN_00273400(param_1 + 0x2e0);
    break;
  case 0x1d:
  case 0x1f:
    break;
  case 0x1e:
    cVar1 = *(char *)(param_1 + 0x3e0);
    if (cVar1 == '\x04') {
      if (*(long *)(param_1 + 0x450) != 0) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x458));
      }
      if (*(long *)(param_1 + 0x468) < 1) goto LAB_00276fd7;
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x470));
      *(undefined1 *)(param_1 + 0x3e1) = 0;
    }
    else {
      if (cVar1 == '\x03') {
                    /* try { // try from 00276f3b to 00276f3f has its CatchHandler @ 00277011 */
        FUN_0025e5b0(param_1 + 1000);
        goto LAB_00276fd7;
      }
      if (cVar1 == '\0') {
                    /* try { // try from 00276ced to 00276cf1 has its CatchHandler @ 00277007 */
        FUN_0024c310(param_1 + 0x2e0);
      }
    }
    break;
  case 0x20:
    cVar1 = *(char *)(param_1 + 0x3e0);
    if (cVar1 == '\x04') {
      if (*(long *)(param_1 + 1000) != 0) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x3f0));
      }
      if (0 < *(long *)(param_1 + 0x400)) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x408));
      }
    }
    else {
      if (cVar1 != '\x03') {
        if (cVar1 == '\0') {
                    /* try { // try from 00276da6 to 00276daa has its CatchHandler @ 00276ff7 */
          FUN_0024c310(param_1 + 0x2e0);
        }
        break;
      }
                    /* try { // try from 00276fa2 to 00276fa6 has its CatchHandler @ 00276ff3 */
      FUN_0025e5b0(param_1 + 1000);
    }
LAB_00276fd7:
    *(undefined1 *)(param_1 + 0x3e1) = 0;
    break;
  case 0x21:
                    /* try { // try from 00276cfe to 00276d02 has its CatchHandler @ 002770ff */
    FUN_00274710(param_1 + 0x2e0);
    break;
  case 0x22:
    if (*(char *)(param_1 + 0x770) == '\x03') {
                    /* try { // try from 00276def to 00276df3 has its CatchHandler @ 0027703b */
      FUN_0025e5b0(param_1 + 0x4e0);
      plVar2 = *(long **)(param_1 + 0x4d8);
      LOCK();
      *plVar2 = *plVar2 + -1;
      UNLOCK();
      if (*plVar2 == 0) {
                    /* try { // try from 00276e08 to 00276e0c has its CatchHandler @ 00276fe3 */
        FUN_00554d00(*(undefined8 *)(param_1 + 0x4d8));
      }
LAB_00276e0d:
      *(undefined1 *)(param_1 + 0x771) = 0;
    }
    else if (*(char *)(param_1 + 0x770) == '\0') {
                    /* try { // try from 00276ac6 to 00276aca has its CatchHandler @ 0027708b */
      FUN_0024c310(param_1 + 0x2e0);
    }
    break;
  case 0x23:
    if (*(char *)(param_1 + 1000) == '\x03') {
                    /* try { // try from 00276bc3 to 00276bc7 has its CatchHandler @ 002770a3 */
      FUN_00250000(param_1 + 0x338);
      *(undefined1 *)(param_1 + 0x3e9) = 0;
    }
    plVar2 = *(long **)(param_1 + 0x2e0);
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
                    /* try { // try from 00276be7 to 00276beb has its CatchHandler @ 0027709b */
      FUN_00554d00(*(undefined8 *)(param_1 + 0x2e0));
    }
    break;
  case 0x24:
                    /* try { // try from 00276db7 to 00276dbb has its CatchHandler @ 002770ef */
    FUN_002732a0(param_1 + 0x2e0);
    break;
  case 0x25:
    if (*(char *)(param_1 + 0x770) == '\x03') {
                    /* try { // try from 00276dc8 to 00276dcc has its CatchHandler @ 0027705e */
      FUN_0025e5b0(param_1 + 0x4e0);
      plVar2 = *(long **)(param_1 + 0x4d8);
      LOCK();
      *plVar2 = *plVar2 + -1;
      UNLOCK();
      if (*plVar2 == 0) {
                    /* try { // try from 00276de1 to 00276de5 has its CatchHandler @ 00276feb */
        FUN_00554d00(*(undefined8 *)(param_1 + 0x4d8));
      }
      goto LAB_00276e0d;
    }
    if (*(char *)(param_1 + 0x770) == '\0') {
                    /* try { // try from 00276a9d to 00276aa1 has its CatchHandler @ 00277093 */
      FUN_0024c310(param_1 + 0x2e0);
    }
  }
  if (0 < *(long *)(param_1 + 0x200)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x208));
  }
  if (*(long *)(param_1 + 0x1e8) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x1f0));
  }
  if (*(char *)(param_1 + 0x2d9) != '\0') {
                    /* try { // try from 00276eef to 00276ef3 has its CatchHandler @ 00277205 */
    FUN_00281bf0(param_1 + 0xf8);
    uVar5 = *(undefined8 *)(param_1 + 0x1d8);
    puVar3 = *(undefined8 **)(param_1 + 0x1e0);
    pcVar4 = (code *)*puVar3;
    if (pcVar4 != (code *)0x0) {
                    /* try { // try from 00276f0b to 00276f0f has its CatchHandler @ 002771e2 */
      (*pcVar4)(uVar5);
    }
    if (puVar3[1] != 0) {
      (*(code *)PTR_free_00713af8)(uVar5);
    }
  }
  *(undefined1 *)(param_1 + 0x2d9) = 0;
switchD_00276a3a_caseD_1:
  return;
}

