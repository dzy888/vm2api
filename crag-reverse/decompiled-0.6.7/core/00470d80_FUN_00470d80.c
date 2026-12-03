// FUN_00470d80

void FUN_00470d80(undefined8 param_1,long *param_2)

{
  char *pcVar1;
  ulong uVar2;
  char cVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  long lVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  long local_a0;
  undefined8 *local_98;
  long local_90;
  undefined1 local_88 [90];
  undefined2 local_2e;
  undefined1 local_2c;
  
  pcVar1 = (char *)param_2[1];
  uVar2 = param_2[2];
  if ((uVar2 < 0x12) ||
     (auVar8[0] = -(*pcVar1 == DAT_00152cf0), auVar8[1] = -(pcVar1[1] == UNK_00152cf1),
     auVar8[2] = -(pcVar1[2] == UNK_00152cf2), auVar8[3] = -(pcVar1[3] == UNK_00152cf3),
     auVar8[4] = -(pcVar1[4] == UNK_00152cf4), auVar8[5] = -(pcVar1[5] == UNK_00152cf5),
     auVar8[6] = -(pcVar1[6] == UNK_00152cf6), auVar8[7] = -(pcVar1[7] == UNK_00152cf7),
     auVar8[8] = -(pcVar1[8] == UNK_00152cf8), auVar8[9] = -(pcVar1[9] == UNK_00152cf9),
     auVar8[10] = -(pcVar1[10] == UNK_00152cfa), auVar8[0xb] = -(pcVar1[0xb] == UNK_00152cfb),
     auVar8[0xc] = -(pcVar1[0xc] == UNK_00152cfc), auVar8[0xd] = -(pcVar1[0xd] == UNK_00152cfd),
     auVar8[0xe] = -(pcVar1[0xe] == UNK_00152cfe), auVar8[0xf] = -(pcVar1[0xf] == UNK_00152cff),
     auVar9[0] = -((char)*(undefined2 *)(pcVar1 + 0x10) == DAT_00155560),
     auVar9[1] = -((char)((ushort)*(undefined2 *)(pcVar1 + 0x10) >> 8) == UNK_00155561),
     auVar9[2] = -(UNK_00155562 == '\0'), auVar9[3] = -(UNK_00155563 == '\0'),
     auVar9[4] = -(UNK_00155564 == '\0'), auVar9[5] = -(UNK_00155565 == '\0'),
     auVar9[6] = -(UNK_00155566 == '\0'), auVar9[7] = -(UNK_00155567 == '\0'),
     auVar9[8] = -(UNK_00155568 == '\0'), auVar9[9] = -(UNK_00155569 == '\0'),
     auVar9[10] = -(UNK_0015556a == '\0'), auVar9[0xb] = -(UNK_0015556b == '\0'),
     auVar9[0xc] = -(UNK_0015556c == '\0'), auVar9[0xd] = -(UNK_0015556d == '\0'),
     auVar9[0xe] = -(UNK_0015556e == '\0'), auVar9[0xf] = -(UNK_0015556f == '\0'),
     auVar9 = auVar9 & auVar8,
     (ushort)((ushort)(SUB161(auVar9 >> 7,0) & 1) | (ushort)(SUB161(auVar9 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar9 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar9 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar9 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar9 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar9 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar9 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar9 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar9 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar9 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar9 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar9 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar9 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar9 >> 0x77,0) & 1) << 0xe |
             (ushort)(byte)(auVar9[0xf] >> 7) << 0xf) != 0xffff)) {
                    /* try { // try from 00470dd5 to 00470e57 has its CatchHandler @ 004710ad */
    cVar3 = FUN_0064c760(&DAT_0016eadc,0xf,pcVar1,uVar2);
    if ((((cVar3 == '\0') && (cVar3 = FUN_0064c760(&DAT_0016c80d,0xd,pcVar1,uVar2), cVar3 == '\0'))
        && (cVar3 = FUN_0064c760(&DAT_0016e997,0xd,pcVar1,uVar2), cVar3 == '\0')) &&
       ((cVar3 = FUN_0064c760(&DAT_0016f798,0xe,pcVar1,uVar2), cVar3 == '\0' &&
        (cVar3 = FUN_0064c760(&DAT_0016f7a6,0xb,pcVar1,uVar2), cVar3 == '\0')))) {
      FUN_0021b680(local_88,400,&DAT_0016f7b1,0xd,param_2);
      local_2c = 7;
      local_2e = 0;
      local_98 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(5);
      if (local_98 == (undefined8 *)0x0) {
                    /* try { // try from 00471068 to 00471076 has its CatchHandler @ 00471079 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,5);
      }
      *(undefined1 *)((long)local_98 + 4) = 0x73;
      *(undefined4 *)local_98 = 0x6c6f6f74;
      local_a0 = 5;
      local_90 = 5;
    }
    else {
      FUN_0021b680(local_88,400,&DAT_0016c97c,0xf,param_2);
      local_2c = 7;
      local_2e = 0;
      local_98 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xf);
      if (local_98 == (undefined8 *)0x0) {
                    /* try { // try from 0047103c to 0047104a has its CatchHandler @ 00471099 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,0xf);
      }
      *(undefined8 *)((long)local_98 + 7) = 0x74616d726f665f65;
      *local_98 = 0x65736e6f70736572;
      local_a0 = 0xf;
      local_90 = 0xf;
    }
    FUN_004ac570(param_1,local_88,&local_a0);
    return;
  }
  lVar7 = uVar2 - 0x12;
  if (lVar7 < 0) {
    uVar6 = 0;
LAB_00470efb:
                    /* try { // try from 00470efb to 00470f02 has its CatchHandler @ 004710ad */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(uVar6,lVar7);
  }
  if (lVar7 == 0) {
    lVar4 = 1;
  }
  else {
    lVar4 = (*(code *)PTR_malloc_00713ae0)(lVar7);
    if (lVar4 == 0) {
      uVar6 = 1;
      goto LAB_00470efb;
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar4,pcVar1 + 0x12,lVar7);
  }
                    /* try { // try from 00470f46 to 00470f65 has its CatchHandler @ 004710ad */
  local_a0 = lVar7;
  local_98 = (undefined8 *)lVar4;
  local_90 = lVar7;
  FUN_0021b680(local_88,400,&DAT_00152cf0,0x10,&local_a0);
  local_2c = 7;
  local_2e = 0;
  puVar5 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(5);
  if (puVar5 == (undefined4 *)0x0) {
                    /* try { // try from 0047104d to 0047105b has its CatchHandler @ 0047108a */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,5);
  }
  *(undefined1 *)(puVar5 + 1) = 0x73;
  *puVar5 = 0x6c6f6f74;
  local_a0 = 5;
  local_90 = 5;
                    /* try { // try from 00470fa7 to 00470fb8 has its CatchHandler @ 00471088 */
  local_98 = (undefined8 *)puVar5;
  FUN_004ac570(param_1,local_88,&local_a0);
  if (*param_2 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(pcVar1);
  return;
}

