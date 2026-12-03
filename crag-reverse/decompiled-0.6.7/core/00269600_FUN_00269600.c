// FUN_00269600

void FUN_00269600(long param_1)

{
  long *plVar1;
  char *pcVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  char cVar5;
  long *plVar6;
  uint uVar7;
  uint uVar8;
  undefined *puVar9;
  byte bVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  undefined1 (*pauVar14) [16];
  undefined8 *puVar15;
  long lVar16;
  undefined1 (*pauVar17) [16];
  uint uVar18;
  bool bVar19;
  
  switch(*(undefined1 *)(param_1 + 0x1950)) {
  case 0:
    plVar6 = *(long **)(param_1 + 0x520);
    LOCK();
    *plVar6 = *plVar6 + -1;
    UNLOCK();
    if (*plVar6 == 0) {
                    /* try { // try from 00269643 to 00269647 has its CatchHandler @ 0026b158 */
      FUN_00554f70(*(undefined8 *)(param_1 + 0x520));
    }
                    /* try { // try from 00269648 to 0026964f has its CatchHandler @ 0026b255 */
    FUN_0027eee0(param_1);
    plVar6 = *(long **)(param_1 + 0x550);
    if (plVar6 != (long *)0x0) {
      LOCK();
      *plVar6 = *plVar6 + -1;
      UNLOCK();
      if (*plVar6 == 0) {
        FUN_00554b80(*(undefined8 *)(param_1 + 0x550));
      }
    }
    plVar6 = *(long **)(param_1 + 0x558);
    if (plVar6 == (long *)0x0) {
      return;
    }
    LOCK();
    *plVar6 = *plVar6 + -1;
    UNLOCK();
    if (*plVar6 == 0) {
      FUN_00554bb0(*(undefined8 *)(param_1 + 0x558));
      return;
    }
    return;
  default:
    goto switchD_0026962d_caseD_1;
  case 3:
    if (*(char *)(param_1 + 0x1bb8) == '\x03') {
                    /* try { // try from 00269a1d to 00269a21 has its CatchHandler @ 0026b13a */
      FUN_00285460(param_1 + 0x19e8);
      *(undefined1 *)(param_1 + 0x1bba) = 0;
    }
    goto LAB_0026a77d;
  case 4:
                    /* try { // try from 00269748 to 0026974c has its CatchHandler @ 0026b460 */
    FUN_0026c140(param_1 + 0x19a8);
    goto LAB_0026a707;
  case 5:
    if (*(char *)(param_1 + 0x1ab8) == '\x03') {
                    /* try { // try from 002699f8 to 002699fc has its CatchHandler @ 0026b149 */
      FUN_00250000(param_1 + 0x1a08);
      *(undefined1 *)(param_1 + 0x1ab9) = 0;
    }
    goto LAB_00269f62;
  case 6:
    if (*(char *)(param_1 + 0x19a8) == '\0') {
      plVar6 = *(long **)(param_1 + 0x19b0);
      LOCK();
      *plVar6 = *plVar6 + -1;
      UNLOCK();
      if (*plVar6 == 0) {
                    /* try { // try from 00269bee to 00269bf2 has its CatchHandler @ 0026b121 */
        FUN_006d78f0(*(undefined8 *)(param_1 + 0x19b0));
      }
    }
    else {
      plVar6 = *(long **)(param_1 + 0x19b0);
      LOCK();
      *plVar6 = *plVar6 + -1;
      UNLOCK();
      if (*plVar6 == 0) {
                    /* try { // try from 00269777 to 0026977b has its CatchHandler @ 0026b121 */
        FUN_006d7950(*(undefined8 *)(param_1 + 0x19b0));
      }
    }
                    /* try { // try from 00269bfa to 00269bfe has its CatchHandler @ 0026b24d */
    FUN_00245620(param_1 + 0x19b8);
    goto LAB_00269f62;
  case 7:
                    /* try { // try from 002699a4 to 002699a8 has its CatchHandler @ 0026b3b0 */
    FUN_00265040(param_1 + 0x19a8);
    break;
  case 8:
    if (*(char *)(param_1 + 0x1bc0) == '\x03') {
      if (*(char *)(param_1 + 0x1bb8) == '\x03') {
                    /* try { // try from 00269eae to 00269eb2 has its CatchHandler @ 0026ad72 */
        FUN_0024f120(param_1 + 0x1b40);
        *(undefined1 *)(param_1 + 0x1bb9) = 0;
      }
      else if (*(char *)(param_1 + 0x1bb8) == '\0') {
                    /* try { // try from 00269aab to 00269aaf has its CatchHandler @ 0026aeec */
        FUN_00281130(param_1 + 0x1ad8);
      }
    }
    if (0 < *(long *)(param_1 + 0x19a8)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x19b0));
    }
    break;
  case 9:
                    /* try { // try from 00269abc to 00269ac0 has its CatchHandler @ 0026b33e */
    FUN_00267800(param_1 + 0x19a8);
    *(undefined2 *)(param_1 + 0x19a1) = 0;
    break;
  case 10:
                    /* try { // try from 00269b2e to 00269b32 has its CatchHandler @ 0026b2a4 */
    FUN_00265040(param_1 + 0x19a8);
    goto LAB_0026a12a;
  case 0xb:
    if (*(char *)(param_1 + 0x1bc0) == '\x03') {
      if (*(char *)(param_1 + 0x1bb8) == '\x03') {
                    /* try { // try from 0026a107 to 0026a10b has its CatchHandler @ 0026ad63 */
        FUN_0024f120(param_1 + 0x1b40);
        *(undefined1 *)(param_1 + 0x1bb9) = 0;
      }
      else if (*(char *)(param_1 + 0x1bb8) == '\0') {
                    /* try { // try from 00269b1d to 00269b21 has its CatchHandler @ 0026aec9 */
        FUN_00281130(param_1 + 0x1ad8);
      }
    }
    if (0 < *(long *)(param_1 + 0x19a8)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x19b0));
    }
LAB_0026a12a:
    plVar6 = *(long **)(param_1 + 0x1290);
    LOCK();
    *plVar6 = *plVar6 + -1;
    UNLOCK();
    if (*plVar6 == 0) {
                    /* try { // try from 0026a13e to 0026a142 has its CatchHandler @ 0026b1f0 */
      FUN_00554ca0(*(undefined8 *)(param_1 + 0x1290));
    }
    if (*(long *)(param_1 + 0x1238) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x1240));
    }
    plVar6 = *(long **)(param_1 + 0x1298);
    LOCK();
    *plVar6 = *plVar6 + -1;
    UNLOCK();
    if (*plVar6 == 0) {
                    /* try { // try from 0026a16e to 0026a172 has its CatchHandler @ 0026b1e6 */
      FUN_00554d00(*(undefined8 *)(param_1 + 0x1298));
    }
    puVar9 = PTR_free_00713af8;
    lVar12 = *(long *)(param_1 + 0x1258);
    lVar16 = *(long *)(param_1 + 0x1260);
    if (lVar16 != 0) {
      puVar15 = (undefined8 *)(lVar12 + 8);
      do {
        if (puVar15[-1] != 0) {
          (*(code *)puVar9)(*puVar15);
        }
        puVar15 = puVar15 + 3;
        lVar16 = lVar16 + -1;
      } while (lVar16 != 0);
    }
    if (*(long *)(param_1 + 0x1250) != 0) {
      (*(code *)PTR_free_00713af8)(lVar12);
    }
    FUN_0024c9d0(param_1 + 0x12a0);
    if ((*(char *)(param_1 + 0x196c) != '\0') && (0 < *(long *)(param_1 + 0x1268))) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x1270));
    }
    *(undefined1 *)(param_1 + 0x196c) = 0;
    goto LAB_0026a5e0;
  case 0xc:
                    /* try { // try from 00269737 to 0026973b has its CatchHandler @ 0026b468 */
    FUN_0026be30(param_1 + 0x19a8);
    goto LAB_0026a5e0;
  case 0xd:
    if (*(char *)(param_1 + 0x1bf0) == '\x03') {
      if (*(char *)(param_1 + 0x1be8) == '\x03') {
                    /* try { // try from 00269e51 to 00269e55 has its CatchHandler @ 0026ad81 */
        FUN_0024f120(param_1 + 0x1b70);
        *(undefined1 *)(param_1 + 0x1be9) = 0;
      }
      else if (*(char *)(param_1 + 0x1be8) == '\0') {
                    /* try { // try from 002699da to 002699de has its CatchHandler @ 0026af0f */
        FUN_00281130(param_1 + 0x1b08);
      }
    }
    if (*(long *)(param_1 + 0x19d8) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x19e0));
    }
    if (0 < *(long *)(param_1 + 0x19c0)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x19c8));
    }
    *(undefined1 *)(param_1 + 0x19a0) = 0;
    plVar6 = *(long **)(param_1 + 0x1348);
    goto joined_r0x0026a40f;
  case 0xe:
    if (*(char *)(param_1 + 0x1bc0) == '\x03') {
      if (*(char *)(param_1 + 0x1bb8) == '\x03') {
                    /* try { // try from 00269e1e to 00269e22 has its CatchHandler @ 0026ad90 */
        FUN_0024f120(param_1 + 0x1b40);
        *(undefined1 *)(param_1 + 0x1bb9) = 0;
      }
      else if (*(char *)(param_1 + 0x1bb8) == '\0') {
                    /* try { // try from 002697e3 to 002697e7 has its CatchHandler @ 0026af4c */
        FUN_00281130(param_1 + 0x1ad8);
      }
    }
    if (0 < *(long *)(param_1 + 0x19a8)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x19b0));
    }
    goto LAB_0026a3b0;
  case 0xf:
                    /* try { // try from 002696f0 to 002696f4 has its CatchHandler @ 0026b46d */
    FUN_0026caf0(param_1 + 0x19a8);
    goto LAB_0026a3b0;
  case 0x10:
                    /* try { // try from 00269ad6 to 00269ada has its CatchHandler @ 0026b336 */
    FUN_00261a30(param_1 + 0x19a8);
    goto LAB_0026a37c;
  case 0x11:
                    /* try { // try from 00269ae7 to 00269aeb has its CatchHandler @ 0026b334 */
    FUN_00261a30(param_1 + 0x19a8);
    goto LAB_0026a37c;
  case 0x12:
    if (*(char *)(param_1 + 0x1bd8) == '\x03') {
      if (*(char *)(param_1 + 0x1bd0) == '\x03') {
                    /* try { // try from 0026a26d to 0026a271 has its CatchHandler @ 0026ad45 */
        FUN_0024f120(param_1 + 7000);
        *(undefined1 *)(param_1 + 0x1bd1) = 0;
      }
      else if (*(char *)(param_1 + 0x1bd0) == '\0') {
                    /* try { // try from 00269b9a to 00269b9e has its CatchHandler @ 0026ae0b */
        FUN_00281130(param_1 + 0x1af0);
      }
    }
    if (0 < *(long *)(param_1 + 0x19c0)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x19c8));
    }
    if (*(long *)(param_1 + 0x19a8) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x19b0));
    }
    *(undefined2 *)(param_1 + 0x196d) = 0;
    *(undefined1 *)(param_1 + 0x199f) = 0;
    goto LAB_0026a2b7;
  case 0x13:
    if (*(char *)(param_1 + 0x1c68) == '\x03') {
      if (*(char *)(param_1 + 0x1c60) == '\x03') {
                    /* try { // try from 0026a20c to 0026a210 has its CatchHandler @ 0026ad54 */
        FUN_0024f120(param_1 + 0x1be8);
        *(undefined1 *)(param_1 + 0x1c61) = 0;
      }
      else if (*(char *)(param_1 + 0x1c60) == '\0') {
                    /* try { // try from 00269b64 to 00269b68 has its CatchHandler @ 0026ae51 */
        FUN_00281130(param_1 + 0x1b80);
      }
    }
    if (0 < *(long *)(param_1 + 0x1a50)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x1a58));
    }
    *(undefined1 *)(param_1 + 0x199e) = 0;
    if (0 < *(long *)(param_1 + 0x1a38)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x1a40));
    }
    if (*(long *)(param_1 + 0x1a20) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x1a28));
    }
    goto LAB_0026a2b7;
  case 0x14:
                    /* try { // try from 002696a9 to 002696ad has its CatchHandler @ 0026b475 */
    FUN_00264970(param_1 + 0x19a8);
    goto LAB_0026980c;
  case 0x15:
                    /* try { // try from 002697f4 to 002697f8 has its CatchHandler @ 0026b448 */
    FUN_00264970(param_1 + 0x19b0);
    *(undefined1 *)(param_1 + 0x199d) = 0;
                    /* try { // try from 00269807 to 0026980b has its CatchHandler @ 0026b1eb */
    FUN_00246f40(param_1 + 0x1630);
LAB_0026980c:
    *(undefined1 *)(param_1 + 0x196f) = 0;
    puVar9 = PTR_free_00713af8;
    lVar12 = *(long *)(param_1 + 0x1568);
    lVar16 = *(long *)(param_1 + 0x1570);
    if (lVar16 != 0) {
      puVar15 = (undefined8 *)(lVar12 + 0x20);
      do {
        if (puVar15[-4] != 0) {
          (*(code *)puVar9)(puVar15[-3]);
        }
        if (puVar15[-1] != 0) {
          (*(code *)puVar9)(*puVar15);
        }
        puVar15 = puVar15 + 6;
        lVar16 = lVar16 + -1;
      } while (lVar16 != 0);
    }
    if (*(long *)(param_1 + 0x1560) != 0) {
      (*(code *)PTR_free_00713af8)(lVar12);
    }
    if (0 < *(long *)(param_1 + 0x1548)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x1550));
    }
    if (*(long *)(param_1 + 0x1530) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x1538));
    }
    puVar9 = PTR_free_00713af8;
    lVar12 = *(long *)(param_1 + 0x1508);
    if (lVar12 != 0) {
      lVar16 = *(long *)(param_1 + 0x1518);
      if (lVar16 != 0) {
        pauVar14 = *(undefined1 (**) [16])(param_1 + 0x1500);
        auVar4 = *pauVar14;
        pauVar17 = pauVar14 + 1;
        uVar18 = ~(uint)(ushort)((ushort)(SUB161(auVar4 >> 7,0) & 1) |
                                 (ushort)(SUB161(auVar4 >> 0xf,0) & 1) << 1 |
                                 (ushort)(SUB161(auVar4 >> 0x17,0) & 1) << 2 |
                                 (ushort)(SUB161(auVar4 >> 0x1f,0) & 1) << 3 |
                                 (ushort)(SUB161(auVar4 >> 0x27,0) & 1) << 4 |
                                 (ushort)(SUB161(auVar4 >> 0x2f,0) & 1) << 5 |
                                 (ushort)(SUB161(auVar4 >> 0x37,0) & 1) << 6 |
                                 (ushort)(SUB161(auVar4 >> 0x3f,0) & 1) << 7 |
                                 (ushort)(SUB161(auVar4 >> 0x47,0) & 1) << 8 |
                                 (ushort)(SUB161(auVar4 >> 0x4f,0) & 1) << 9 |
                                 (ushort)(SUB161(auVar4 >> 0x57,0) & 1) << 10 |
                                 (ushort)(SUB161(auVar4 >> 0x5f,0) & 1) << 0xb |
                                 (ushort)(SUB161(auVar4 >> 0x67,0) & 1) << 0xc |
                                 (ushort)(SUB161(auVar4 >> 0x6f,0) & 1) << 0xd |
                                 (ushort)(SUB161(auVar4 >> 0x77,0) & 1) << 0xe |
                                (ushort)(byte)(auVar4[0xf] >> 7) << 0xf);
        do {
          if ((short)uVar18 == 0) {
            do {
              auVar4 = *pauVar17;
              pauVar14 = pauVar14 + -0x18;
              pauVar17 = pauVar17 + 1;
              uVar18 = (ushort)((ushort)(SUB161(auVar4 >> 7,0) & 1) |
                                (ushort)(SUB161(auVar4 >> 0xf,0) & 1) << 1 |
                                (ushort)(SUB161(auVar4 >> 0x17,0) & 1) << 2 |
                                (ushort)(SUB161(auVar4 >> 0x1f,0) & 1) << 3 |
                                (ushort)(SUB161(auVar4 >> 0x27,0) & 1) << 4 |
                                (ushort)(SUB161(auVar4 >> 0x2f,0) & 1) << 5 |
                                (ushort)(SUB161(auVar4 >> 0x37,0) & 1) << 6 |
                                (ushort)(SUB161(auVar4 >> 0x3f,0) & 1) << 7 |
                                (ushort)(SUB161(auVar4 >> 0x47,0) & 1) << 8 |
                                (ushort)(SUB161(auVar4 >> 0x4f,0) & 1) << 9 |
                                (ushort)(SUB161(auVar4 >> 0x57,0) & 1) << 10 |
                                (ushort)(SUB161(auVar4 >> 0x5f,0) & 1) << 0xb |
                                (ushort)(SUB161(auVar4 >> 0x67,0) & 1) << 0xc |
                                (ushort)(SUB161(auVar4 >> 0x6f,0) & 1) << 0xd |
                                (ushort)(SUB161(auVar4 >> 0x77,0) & 1) << 0xe |
                               (ushort)(byte)(auVar4[0xf] >> 7) << 0xf) ^ 0xffff;
            } while (uVar18 == 0);
          }
          uVar7 = 0;
          for (uVar8 = uVar18; (uVar8 & 1) == 0; uVar8 = uVar8 >> 1 | 0x80000000) {
            uVar7 = uVar7 + 1;
          }
          if (*(long *)((long)pauVar14 + (ulong)uVar7 * -0x18 + -0x18) != 0) {
            (*(code *)puVar9)(*(undefined8 *)((long)pauVar14 + (ulong)uVar7 * -0x18 + -0x10));
          }
          uVar18 = uVar18 - 1 & uVar18;
          lVar16 = lVar16 + -1;
        } while (lVar16 != 0);
      }
      uVar11 = lVar12 * 0x18 + 0x27U & 0xfffffffffffffff0;
      if (lVar12 + uVar11 != -0x11) {
        (*(code *)PTR_free_00713af8)(*(long *)(param_1 + 0x1500) - uVar11);
      }
    }
    FUN_0024c9d0(param_1 + 0x14d0);
LAB_0026a2b7:
                    /* try { // try from 0026a2be to 0026a2c2 has its CatchHandler @ 0026b6c6 */
    FUN_00244f40(param_1 + 0x14b0);
    if (0 < *(long *)(param_1 + 0x1498)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x14a0));
    }
    if (0 < *(long *)(param_1 + 0x1480)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x1488));
    }
    if ((*(char *)(param_1 + 0x1970) != '\0') && (0 < *(long *)(param_1 + 0x1468))) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x1470));
    }
    *(undefined1 *)(param_1 + 0x1970) = 0;
    if ((*(int *)(param_1 + 0x1408) != 2) && (*(char *)(param_1 + 0x197e) != '\0')) {
      if (0 < *(long *)(param_1 + 0x1428)) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x1430));
      }
      if (0 < *(long *)(param_1 + 0x1440)) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x1448));
      }
      lVar12 = *(long *)(param_1 + 0x1458);
      if (lVar12 != 0) {
                    /* try { // try from 0026a364 to 0026a36b has its CatchHandler @ 0026b168 */
        FUN_00280a50(lVar12);
        (*(code *)PTR_free_00713af8)(lVar12);
      }
    }
    *(undefined1 *)(param_1 + 0x197e) = 0;
LAB_0026a37c:
    if (*(long *)(param_1 + 0x13a8) != -1) {
      FUN_00278e60(param_1 + 0x13a8);
    }
    plVar6 = *(long **)(param_1 + 0x13a0);
    if (plVar6 != (long *)0x0) {
      LOCK();
      *plVar6 = *plVar6 + -1;
      UNLOCK();
      if (*plVar6 == 0) {
                    /* try { // try from 0026a3ab to 0026a3af has its CatchHandler @ 0026b574 */
        FUN_00554d00(*(undefined8 *)(param_1 + 0x13a0));
      }
    }
LAB_0026a3b0:
    if (0 < *(long *)(param_1 + 5000)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x1390));
    }
    if (*(long *)(param_1 + 0x1370) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x1378));
    }
    if ((*(char *)(param_1 + 0x1971) != '\0') && (0 < *(long *)(param_1 + 0x1358))) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x1360));
    }
    *(undefined1 *)(param_1 + 0x1971) = 0;
    plVar6 = *(long **)(param_1 + 0x1348);
joined_r0x0026a40f:
    if (plVar6 != (long *)0x0) {
      LOCK();
      *plVar6 = *plVar6 + -1;
      UNLOCK();
      if (*plVar6 == 0) {
                    /* try { // try from 0026a41e to 0026a422 has its CatchHandler @ 0026b6a6 */
        FUN_00554d00(*(undefined8 *)(param_1 + 0x1348));
      }
    }
    plVar6 = *(long **)(param_1 + 0x1340);
    LOCK();
    *plVar6 = *plVar6 + -1;
    UNLOCK();
    if (*plVar6 == 0) {
                    /* try { // try from 0026a43b to 0026a43f has its CatchHandler @ 0026b82f */
      FUN_00554ca0(*(undefined8 *)(param_1 + 0x1340));
    }
LAB_0026a5e0:
    *(undefined1 *)(param_1 + 0x1978) = 0;
    *(undefined8 *)(param_1 + 0x1993) = 0;
    *(undefined2 *)(param_1 + 0x199b) = 0;
    cVar5 = *(char *)(param_1 + 0xbe0);
    goto joined_r0x0026a602;
  case 0x16:
    if (*(char *)(param_1 + 0x1bd8) == '\x03') {
      if (*(char *)(param_1 + 0x1bd0) == '\x03') {
                    /* try { // try from 0026a44c to 0026a450 has its CatchHandler @ 0026ad36 */
        FUN_0024f120(param_1 + 7000);
        *(undefined1 *)(param_1 + 0x1bd1) = 0;
      }
      else if (*(char *)(param_1 + 0x1bd0) == '\0') {
                    /* try { // try from 00269bd0 to 00269bd4 has its CatchHandler @ 0026adcc */
        FUN_00281130(param_1 + 0x1af0);
      }
    }
    if (*(long *)(param_1 + 0x19c0) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x19c8));
    }
    if (*(long *)(param_1 + 0x19a8) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x19b0));
    }
    *(undefined2 *)(param_1 + 0x198d) = 0;
    goto LAB_0026a48f;
  case 0x17:
    if (*(char *)(param_1 + 0x1bc0) == '\x03') {
      if (*(char *)(param_1 + 0x1bb8) == '\x03') {
                    /* try { // try from 00269c0b to 00269c0f has its CatchHandler @ 0026adbd */
        FUN_0024f120(param_1 + 0x1b40);
        *(undefined1 *)(param_1 + 0x1bb9) = 0;
      }
      else if (*(char *)(param_1 + 0x1bb8) == '\0') {
                    /* try { // try from 002696df to 002696e3 has its CatchHandler @ 0026b00f */
        FUN_00281130(param_1 + 0x1ad8);
      }
    }
    if (0 < *(long *)(param_1 + 0x19a8)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x19b0));
    }
LAB_0026a48f:
    if (*(long *)(param_1 + 0x18d8) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x18e0));
    }
    puVar9 = PTR_free_00713af8;
    if (*(char *)(param_1 + 0x1972) != '\0') {
      lVar12 = *(long *)(param_1 + 0x18c8);
      lVar16 = *(long *)(param_1 + 0x18d0);
      if (lVar16 != 0) {
        puVar15 = (undefined8 *)(lVar12 + 8);
        do {
          if (puVar15[-1] != 0) {
            (*(code *)puVar9)(*puVar15);
          }
          puVar15 = puVar15 + 3;
          lVar16 = lVar16 + -1;
        } while (lVar16 != 0);
      }
      if (*(long *)(param_1 + 0x18c0) != 0) {
        (*(code *)PTR_free_00713af8)(lVar12);
      }
    }
    *(undefined1 *)(param_1 + 0x1972) = 0;
    if (0 < *(long *)(param_1 + 0x18a8)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x18b0));
    }
    if (*(long *)(param_1 + 0x1818) != -1) {
                    /* try { // try from 0026a525 to 0026a530 has its CatchHandler @ 0026b516 */
      FUN_0027de40(param_1 + 0x1818);
    }
    *(undefined1 *)(param_1 + 0x198f) = 0;
    puVar9 = PTR_free_00713af8;
    lVar12 = *(long *)(param_1 + 0x1808);
    lVar16 = *(long *)(param_1 + 0x1810);
    if (lVar16 != 0) {
      puVar15 = (undefined8 *)(lVar12 + 8);
      do {
        if (puVar15[-1] != 0) {
          (*(code *)puVar9)(*puVar15);
        }
        puVar15 = puVar15 + 3;
        lVar16 = lVar16 + -1;
      } while (lVar16 != 0);
    }
    if (*(long *)(param_1 + 0x1800) != 0) {
      (*(code *)PTR_free_00713af8)(lVar12);
    }
    *(undefined1 *)(param_1 + 0x1990) = 0;
    if (0 < *(long *)(param_1 + 0x17e8)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x17f0));
    }
    *(undefined1 *)(param_1 + 0x1991) = 0;
    if (*(long *)(param_1 + 0x17d0) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x17d8));
    }
    *(undefined1 *)(param_1 + 0x1992) = 0;
LAB_0026a5d0:
    if (*(char *)(param_1 + 0x1008) != '\x02') {
      *(undefined1 *)(param_1 + 0x1978) = 0;
    }
    goto LAB_0026a5e0;
  case 0x18:
    if (*(char *)(param_1 + 0x1ca8) == '\x03') {
      if (*(char *)(param_1 + 0x1ca0) == '\x03') {
                    /* try { // try from 00269cc8 to 00269ccc has its CatchHandler @ 0026ad9f */
        FUN_0024f120(param_1 + 0x1c28);
        *(undefined1 *)(param_1 + 0x1ca1) = 0;
      }
      else if (*(char *)(param_1 + 0x1ca0) == '\0') {
                    /* try { // try from 002697ad to 002697b1 has its CatchHandler @ 0026af6f */
        FUN_00281130(param_1 + 0x1bc0);
      }
    }
    if (*(long *)(param_1 + 0x1a90) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x1a98));
    }
    if (*(long *)(param_1 + 0x1a78) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x1a80));
    }
    *(undefined1 *)(param_1 + 0x1989) = 0;
    plVar6 = *(long **)(param_1 + 0x1a68);
    LOCK();
    *plVar6 = *plVar6 + -1;
    UNLOCK();
    if (*plVar6 == 0) {
                    /* try { // try from 00269d1d to 00269d21 has its CatchHandler @ 0026b0c3 */
      FUN_00554ca0(*(undefined8 *)(param_1 + 0x1a68));
    }
    *(undefined1 *)(param_1 + 0x198a) = 0;
    *(undefined1 *)(param_1 + 0x1973) = 0;
    if (*(char *)(param_1 + 0x1974) != '\0') {
      FUN_00249c50(param_1 + 0x1a10);
    }
    *(undefined2 *)(param_1 + 0x1974) = 0;
    if (0 < *(long *)(param_1 + 0x19f8)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x1a00));
    }
    if (*(long *)(param_1 + 0x1cb0) != -1) {
                    /* try { // try from 00269d6f to 00269d7a has its CatchHandler @ 0026b18a */
      FUN_0027de40(param_1 + 0x1cb0);
    }
    *(undefined1 *)(param_1 + 0x1976) = 0;
    if (*(char *)(param_1 + 0x1977) != '\0') {
      FUN_00249eb0(param_1 + 0x19e0);
    }
    *(undefined1 *)(param_1 + 0x1977) = 0;
    puVar9 = PTR_free_00713af8;
    lVar12 = *(long *)(param_1 + 0x19d0);
    lVar16 = *(long *)(param_1 + 0x19d8);
    if (lVar16 != 0) {
      puVar15 = (undefined8 *)(lVar12 + 8);
      do {
        if (puVar15[-1] != 0) {
          (*(code *)puVar9)(*puVar15);
        }
        puVar15 = puVar15 + 3;
        lVar16 = lVar16 + -1;
      } while (lVar16 != 0);
    }
    if (*(long *)(param_1 + 0x19c8) != 0) {
      (*(code *)PTR_free_00713af8)(lVar12);
    }
    *(undefined1 *)(param_1 + 0x198b) = 0;
    if (*(long *)(param_1 + 0x19b0) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x19b8));
    }
    *(undefined1 *)(param_1 + 0x198c) = 0;
    goto LAB_0026a5d0;
  case 0x19:
    if (*(char *)(param_1 + 0x1bd8) == '\x03') {
      if (*(char *)(param_1 + 0x1bd0) == '\x03') {
                    /* try { // try from 00269c3e to 00269c42 has its CatchHandler @ 0026adae */
        FUN_0024f120(param_1 + 7000);
        *(undefined1 *)(param_1 + 0x1bd1) = 0;
      }
      else if (*(char *)(param_1 + 0x1bd0) == '\0') {
                    /* try { // try from 00269726 to 0026972a has its CatchHandler @ 0026afec */
        FUN_00281130(param_1 + 0x1af0);
      }
    }
    if (*(long *)(param_1 + 0x19c0) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x19c8));
    }
    goto LAB_00269c61;
  case 0x1a:
                    /* try { // try from 00269a35 to 00269a39 has its CatchHandler @ 0026b34c */
    FUN_00268060(param_1 + 0x19c8);
    if (0 < *(long *)(param_1 + 0x19b0)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x19b8));
    }
    *(undefined1 *)(param_1 + 0x1986) = 0;
    plVar6 = *(long **)(param_1 + 0x19a8);
    LOCK();
    *plVar6 = *plVar6 + -1;
    UNLOCK();
    if (*plVar6 == 0) {
                    /* try { // try from 00269a6c to 00269a70 has its CatchHandler @ 0026b0bb */
      FUN_00554ca0(*(undefined8 *)(param_1 + 0x19a8));
    }
    *(undefined2 *)(param_1 + 0x1987) = 0;
LAB_00269c61:
    if (*(char *)(param_1 + 0x197d) != '\0') {
      if (0 < *(long *)(param_1 + 0x1910)) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x1918));
      }
      if (0 < *(long *)(param_1 + 0x1928)) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x1930));
      }
      lVar12 = *(long *)(param_1 + 0x1940);
      if (lVar12 != 0) {
                    /* try { // try from 00269ca4 to 00269cab has its CatchHandler @ 0026b179 */
        FUN_00280a50(lVar12);
        (*(code *)PTR_free_00713af8)(lVar12);
      }
    }
    *(undefined1 *)(param_1 + 0x197d) = 0;
    goto LAB_0026a5d0;
  }
  *(undefined1 *)(param_1 + 0x19a3) = 0;
  *(undefined1 *)(param_1 + 0x1962) = 0;
  puVar9 = PTR_free_00713af8;
  lVar12 = *(long *)(param_1 + 0xf70);
  lVar16 = *(long *)(param_1 + 0xf78);
  if (lVar16 != 0) {
    puVar15 = (undefined8 *)(lVar12 + 0x38);
    do {
      if (puVar15[-7] != 0) {
        (*(code *)puVar9)(puVar15[-6]);
      }
      if (puVar15[-4] != 0) {
        (*(code *)puVar9)(puVar15[-3]);
      }
      if (puVar15[-1] != 0) {
        (*(code *)puVar9)(*puVar15);
      }
      puVar15 = puVar15 + 9;
      lVar16 = lVar16 + -1;
    } while (lVar16 != 0);
  }
  if (*(long *)(param_1 + 0xf68) != 0) {
    (*(code *)PTR_free_00713af8)(lVar12);
  }
  if (*(char *)(param_1 + 0x1963) == '\x01') {
    FUN_0024c9d0(param_1 + 0xf38);
  }
LAB_00269f62:
  *(undefined1 *)(param_1 + 0x1963) = 0;
  plVar6 = *(long **)(param_1 + 0xef8);
  LOCK();
  *plVar6 = *plVar6 + -1;
  UNLOCK();
  if (*plVar6 == 0) {
                    /* try { // try from 00269f7d to 00269f81 has its CatchHandler @ 0026b5d4 */
    FUN_00554ca0(*(undefined8 *)(param_1 + 0xef8));
  }
  if (*(long *)(param_1 + 0xea0) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xea8));
  }
  if (*(char *)(param_1 + 0x1966) != '\0') {
    plVar6 = *(long **)(param_1 + 0xf00);
    LOCK();
    *plVar6 = *plVar6 + -1;
    UNLOCK();
    if (*plVar6 == 0) {
                    /* try { // try from 00269fb6 to 00269fba has its CatchHandler @ 0026b50e */
      FUN_00554d00(*(undefined8 *)(param_1 + 0xf00));
    }
  }
  puVar9 = PTR_free_00713af8;
  lVar12 = *(long *)(param_1 + 0xec0);
  lVar16 = *(long *)(param_1 + 0xec8);
  if (lVar16 != 0) {
    puVar15 = (undefined8 *)(lVar12 + 8);
    do {
      if (puVar15[-1] != 0) {
        (*(code *)puVar9)(*puVar15);
      }
      puVar15 = puVar15 + 3;
      lVar16 = lVar16 + -1;
    } while (lVar16 != 0);
  }
  if (*(long *)(param_1 + 0xeb8) != 0) {
    (*(code *)PTR_free_00713af8)(lVar12);
  }
  if (*(char *)(param_1 + 0x1969) != '\0') {
    FUN_0024c9d0(param_1 + 0xf08);
  }
  if ((*(char *)(param_1 + 0x1964) != '\0') && (0 < *(long *)(param_1 + 0xed0))) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xed8));
  }
  *(undefined2 *)(param_1 + 0x1968) = 0;
  *(undefined4 *)(param_1 + 0x1964) = 0;
  puVar9 = PTR_free_00713af8;
  lVar12 = *(long *)(param_1 + 0xdf8);
  lVar16 = *(long *)(param_1 + 0xe00);
  if (lVar16 != 0) {
    puVar15 = (undefined8 *)(lVar12 + 0x20);
    do {
      if (puVar15[-4] != 0) {
        (*(code *)puVar9)(puVar15[-3]);
      }
      if (puVar15[-1] != 0) {
        (*(code *)puVar9)(*puVar15);
      }
      puVar15 = puVar15 + 6;
      lVar16 = lVar16 + -1;
    } while (lVar16 != 0);
  }
  if (*(long *)(param_1 + 0xdf0) != 0) {
    (*(code *)PTR_free_00713af8)(lVar12);
  }
  *(undefined1 *)(param_1 + 0x196a) = 0;
  if (*(long *)(param_1 + 0xdd8) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xde0));
  }
  *(undefined1 *)(param_1 + 0x196b) = 0;
                    /* try { // try from 0026a0e9 to 0026a0ed has its CatchHandler @ 0026b891 */
  FUN_0024a420(param_1 + 0xdc0);
  cVar5 = *(char *)(param_1 + 0xbe0);
joined_r0x0026a602:
  if ((cVar5 != -1) && (*(char *)(param_1 + 0x197f) != '\0')) {
                    /* try { // try from 0026a60d to 0026a618 has its CatchHandler @ 0026b8af */
    FUN_00246f40(param_1 + 0xbe0);
  }
  *(undefined1 *)(param_1 + 0x197f) = 0;
  if (0 < *(long *)(param_1 + 0xbc8)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xbd0));
  }
  if ((*(char *)(param_1 + 0x1979) != '\0') && (0 < *(long *)(param_1 + 0xbb0))) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 3000));
  }
  *(undefined1 *)(param_1 + 0x1979) = 0;
  if (*(long *)(param_1 + 0xb68) != -1) {
    if (*(long *)(param_1 + 0xb68) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xb70));
    }
    if (0 < *(long *)(param_1 + 0xb80)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xb88));
    }
  }
  if ((*(char *)(param_1 + 0x197a) != '\0') &&
     (plVar6 = *(long **)(param_1 + 0xb60), plVar6 != (long *)0x0)) {
    LOCK();
    *plVar6 = *plVar6 + -1;
    UNLOCK();
    if (*plVar6 == 0) {
                    /* try { // try from 0026a6b6 to 0026a6ba has its CatchHandler @ 0026b6b6 */
      FUN_00554d00(*(undefined8 *)(param_1 + 0xb60));
    }
  }
  *(undefined1 *)(param_1 + 0x197a) = 0;
  if ((*(char *)(param_1 + 0x197b) != '\0') &&
     (plVar6 = *(long **)(param_1 + 0xb58), plVar6 != (long *)0x0)) {
    LOCK();
    *plVar6 = *plVar6 + -1;
    UNLOCK();
    if (*plVar6 == 0) {
                    /* try { // try from 0026a6e4 to 0026a6e8 has its CatchHandler @ 0026b6ae */
      FUN_00554ca0(*(undefined8 *)(param_1 + 0xb58));
    }
  }
  *(undefined1 *)(param_1 + 0x197b) = 0;
  if (0 < *(long *)(param_1 + 0xb40)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xb48));
  }
LAB_0026a707:
  if ((*(char *)(param_1 + 0x1980) != '\0') &&
     (plVar6 = *(long **)(param_1 + 0xb18), plVar6 != (long *)0x0)) {
    plVar1 = plVar6 + 2;
    LOCK();
    bVar19 = (int)plVar6[2] == 0;
    if (bVar19) {
      *(int *)(plVar6 + 2) = 1;
    }
    UNLOCK();
    if (!bVar19) {
      FUN_00694de0(plVar1);
    }
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
      bVar10 = 0;
    }
    else {
      bVar10 = FUN_00694c00();
      bVar10 = bVar10 ^ 1;
    }
                    /* try { // try from 0026a758 to 0026a76a has its CatchHandler @ 0026b9b4 */
    FUN_006e1790(plVar1,1,plVar1,bVar10);
    LOCK();
    *plVar6 = *plVar6 + -1;
    UNLOCK();
    if (*plVar6 == 0) {
      FUN_00553ed0(*(undefined8 *)(param_1 + 0xb18));
    }
  }
LAB_0026a77d:
  *(undefined1 *)(param_1 + 0x1980) = 0;
  plVar6 = *(long **)(param_1 + 0xb10);
  LOCK();
  *plVar6 = *plVar6 + -1;
  UNLOCK();
  if (*plVar6 == 0) {
                    /* try { // try from 0026a798 to 0026a79c has its CatchHandler @ 0026bb26 */
    FUN_00554eb0(*(undefined8 *)(param_1 + 0xb10));
  }
  if (0 < *(long *)(param_1 + 0xaf8)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xb00));
  }
  *(undefined1 *)(param_1 + 0x197c) = 0;
  if (*(long *)(param_1 + 0xae0) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xae8));
  }
  plVar6 = *(long **)(param_1 + 0xab0);
  if (plVar6 != (long *)0x0) {
    LOCK();
    *plVar6 = *plVar6 + -1;
    UNLOCK();
    if (*plVar6 == 0) {
      FUN_00554bb0(*(undefined8 *)(param_1 + 0xab0));
    }
  }
  plVar6 = *(long **)(param_1 + 0xaa8);
  if (plVar6 != (long *)0x0) {
    LOCK();
    *plVar6 = *plVar6 + -1;
    UNLOCK();
    if (*plVar6 == 0) {
      FUN_00554b80(*(undefined8 *)(param_1 + 0xaa8));
    }
  }
  if ((*(char *)(param_1 + 0x1981) != '\0') && (*(long *)(param_1 + 0x5e8) != 0)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x5f0));
  }
  pcVar2 = (char *)(param_1 + 0x1981);
  if ((*(char *)(param_1 + 0x1985) != '\0') && (*(long *)(param_1 + 0x600) != 0)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x608));
  }
  if ((*pcVar2 != '\0') && (0 < *(long *)(param_1 + 0x948))) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x950));
  }
  if ((*(char *)(param_1 + 0x1984) != '\0') && (0 < *(long *)(param_1 + 0x960))) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x968));
  }
  if ((*pcVar2 != '\0') && (0 < *(long *)(param_1 + 0x978))) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x980));
  }
  puVar9 = PTR_free_00713af8;
  if (*(char *)(param_1 + 0x1983) != '\0') {
    lVar12 = *(long *)(param_1 + 0x620);
    lVar16 = *(long *)(param_1 + 0x628);
    if (lVar16 != 0) {
      puVar15 = (undefined8 *)(lVar12 + 0x20);
      do {
        if (puVar15[-4] != 0) {
          (*(code *)puVar9)(puVar15[-3]);
        }
        if (puVar15[-1] != 0) {
          (*(code *)puVar9)(*puVar15);
        }
        puVar15 = puVar15 + 6;
        lVar16 = lVar16 + -1;
      } while (lVar16 != 0);
    }
    if (*(long *)(param_1 + 0x618) != 0) {
      (*(code *)PTR_free_00713af8)(lVar12);
    }
  }
                    /* try { // try from 0026a929 to 0026a92d has its CatchHandler @ 0026b9d3 */
                    /* try { // try from 0026a93f to 0026a943 has its CatchHandler @ 0026b89f */
  if ((((*pcVar2 != '\0') && (FUN_0027f6a0(param_1 + 0x990), *pcVar2 != '\0')) &&
      (FUN_0027d450(param_1 + 0x630), *pcVar2 != '\0')) &&
     (((*(long *)(param_1 + 0x9d8) < 1 ||
       ((*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x9e0)),
       *(char *)(param_1 + 0x1981) != '\0')) &&
      ((*(long *)(param_1 + 0x9f0) < 1 ||
       ((*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x9f8)),
       *(char *)(param_1 + 0x1981) != '\0')))))) {
    puVar9 = PTR_free_00713af8;
    lVar12 = *(long *)(param_1 + 0x860);
    lVar16 = *(long *)(param_1 + 0x868);
    if (lVar16 != 0) {
      puVar15 = (undefined8 *)(lVar12 + 8);
      do {
        if (puVar15[-1] != 0) {
          (*(code *)puVar9)(*puVar15);
        }
        puVar15 = puVar15 + 3;
        lVar16 = lVar16 + -1;
      } while (lVar16 != 0);
    }
    if (*(long *)(param_1 + 0x858) != 0) {
      (*(code *)PTR_free_00713af8)(lVar12);
    }
  }
  if (*pcVar2 != '\0') {
    plVar6 = *(long **)(param_1 + 0xa80);
    LOCK();
    *plVar6 = *plVar6 + -1;
    UNLOCK();
    if (*plVar6 == 0) {
                    /* try { // try from 0026a9f5 to 0026a9f9 has its CatchHandler @ 0026b8a7 */
      FUN_00554eb0(*(undefined8 *)(param_1 + 0xa80));
    }
  }
  if ((((*pcVar2 != '\0') &&
       ((*(long *)(param_1 + 0xa08) < 1 ||
        ((*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xa10)),
        *(char *)(param_1 + 0x1981) != '\0')))) &&
      ((*(long *)(param_1 + 0xa20) < 1 ||
       ((*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xa28)),
       *(char *)(param_1 + 0x1981) != '\0')))) &&
     (lVar12 = *(long *)(param_1 + 0xa38), lVar12 != -2)) {
    if (lVar12 == -1) {
      lVar12 = 0x10;
      if (*(long *)(param_1 + 0xa40) != 0) goto LAB_0026aa7c;
    }
    else {
      if (lVar12 != 0) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xa40));
      }
      lVar12 = 0x20;
      if (0 < *(long *)(param_1 + 0xa50)) {
LAB_0026aa7c:
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xa38 + lVar12));
      }
    }
  }
  if (*(char *)(param_1 + 0x1982) != '\0') {
    FUN_00280940(param_1 + 0x870);
  }
                    /* try { // try from 0026aab0 to 0026aab4 has its CatchHandler @ 0026b9cb */
  if ((((*pcVar2 != '\0') && (FUN_0027d250(param_1 + 0x918), *pcVar2 != '\0')) &&
      (*(long *)(param_1 + 0x588) != 0)) &&
     (plVar6 = *(long **)(param_1 + 0x590), plVar6 != (long *)0x0)) {
    uVar11 = plVar6[0x12];
    do {
      uVar13 = uVar11;
      if ((uVar13 & 4) != 0) break;
      LOCK();
      uVar3 = plVar6[0x12];
      if (uVar13 == uVar3) {
        plVar6[0x12] = uVar13 | 2;
        uVar11 = uVar13;
      }
      else {
        uVar11 = uVar3;
      }
      UNLOCK();
    } while (uVar13 != uVar3);
    if (((uint)uVar13 & 5) == 1) {
                    /* try { // try from 0026ab16 to 0026ab18 has its CatchHandler @ 0026b4ea */
      (**(code **)(plVar6[0x10] + 0x10))(plVar6[0x11]);
    }
    LOCK();
    *plVar6 = *plVar6 + -1;
    UNLOCK();
    if (*plVar6 == 0) {
                    /* try { // try from 0026ab27 to 0026ab2b has its CatchHandler @ 0026b4e2 */
      FUN_005540e0(*(undefined8 *)(param_1 + 0x590));
    }
  }
  if ((*pcVar2 != '\0') && (plVar6 = *(long **)(param_1 + 0xa88), plVar6 != (long *)0x0)) {
    LOCK();
    plVar1 = plVar6 + 0x3e;
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      LOCK();
      plVar1 = plVar6 + 0x11;
      lVar12 = *plVar1;
      *plVar1 = *plVar1 + 1;
      UNLOCK();
                    /* try { // try from 0026ab6c to 0026abd5 has its CatchHandler @ 0026b86d */
      lVar12 = FUN_004978e0(plVar6 + 0x10,lVar12);
      LOCK();
      *(ulong *)(lVar12 + 0x410) = *(ulong *)(lVar12 + 0x410) | 0x200000000;
      UNLOCK();
      uVar11 = plVar6[0x22];
      do {
        LOCK();
        uVar13 = plVar6[0x22];
        bVar19 = uVar11 == uVar13;
        if (bVar19) {
          plVar6[0x22] = uVar11 | 2;
        }
        else {
          uVar11 = uVar13;
        }
        UNLOCK();
      } while (!bVar19);
      if (uVar11 == 0) {
        lVar12 = plVar6[0x20];
        plVar6[0x20] = 0;
        LOCK();
        plVar6[0x22] = 0;
        UNLOCK();
        if (lVar12 != 0) {
          (**(code **)(lVar12 + 8))(plVar6[0x21]);
        }
      }
    }
    LOCK();
    *plVar6 = *plVar6 + -1;
    UNLOCK();
    if (*plVar6 == 0) {
                    /* try { // try from 0026abe4 to 0026abe8 has its CatchHandler @ 0026b6be */
      FUN_00554770(*(undefined8 *)(param_1 + 0xa88));
    }
  }
  if (((*pcVar2 != '\0') && (*(long *)(param_1 + 0x598) != 0)) &&
     (plVar6 = *(long **)(param_1 + 0x5a0), plVar6 != (long *)0x0)) {
    uVar11 = plVar6[6];
    do {
      uVar13 = uVar11;
      if ((uVar13 & 4) != 0) break;
      LOCK();
      uVar3 = plVar6[6];
      if (uVar13 == uVar3) {
        plVar6[6] = uVar13 | 2;
        uVar11 = uVar13;
      }
      else {
        uVar11 = uVar3;
      }
      UNLOCK();
    } while (uVar13 != uVar3);
    if (((uint)uVar13 & 5) == 1) {
                    /* try { // try from 0026ac3d to 0026ac3f has its CatchHandler @ 0026b5b0 */
      (**(code **)(plVar6[4] + 0x10))(plVar6[5]);
    }
    LOCK();
    *plVar6 = *plVar6 + -1;
    UNLOCK();
    if (*plVar6 == 0) {
                    /* try { // try from 0026ac4e to 0026ac52 has its CatchHandler @ 0026b584 */
      FUN_00553ef0(*(undefined8 *)(param_1 + 0x5a0));
    }
  }
  if (((*pcVar2 != '\0') && (*(long *)(param_1 + 0x5a8) != 0)) &&
     (plVar6 = *(long **)(param_1 + 0x5b0), plVar6 != (long *)0x0)) {
    uVar11 = plVar6[6];
    do {
      uVar13 = uVar11;
      if ((uVar13 & 4) != 0) break;
      LOCK();
      uVar3 = plVar6[6];
      if (uVar13 == uVar3) {
        plVar6[6] = uVar13 | 2;
        uVar11 = uVar13;
      }
      else {
        uVar11 = uVar3;
      }
      UNLOCK();
    } while (uVar13 != uVar3);
    if (((uint)uVar13 & 5) == 1) {
                    /* try { // try from 0026acad to 0026acaf has its CatchHandler @ 0026b58c */
      (**(code **)(plVar6[4] + 0x10))(plVar6[5]);
    }
    LOCK();
    *plVar6 = *plVar6 + -1;
    UNLOCK();
    if (*plVar6 == 0) {
                    /* try { // try from 0026acbe to 0026acc2 has its CatchHandler @ 0026b57c */
      FUN_00554040(*(undefined8 *)(param_1 + 0x5b0));
    }
  }
  *(undefined1 *)(param_1 + 0x1985) = 0;
  pcVar2[0] = '\0';
  pcVar2[1] = '\0';
  pcVar2[2] = '\0';
  pcVar2[3] = '\0';
  plVar6 = *(long **)(param_1 + 0x568);
  LOCK();
  *plVar6 = *plVar6 + -1;
  UNLOCK();
  if (*plVar6 == 0) {
    FUN_00554f70(*(undefined8 *)(param_1 + 0x568));
    return;
  }
switchD_0026962d_caseD_1:
  return;
}

