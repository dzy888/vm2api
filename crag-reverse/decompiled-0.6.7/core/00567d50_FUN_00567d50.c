// FUN_00567d50

void FUN_00567d50(undefined8 *param_1,undefined1 (*param_2) [16],ulong param_3)

{
  byte bVar1;
  int iVar2;
  ulong uVar3;
  uint uVar4;
  long lVar5;
  undefined1 auVar6 [16];
  long local_70;
  undefined8 *local_68;
  long local_60;
  undefined8 local_58;
  ulong local_50;
  undefined1 (*local_48) [16];
  ulong local_40;
  undefined8 local_38;
  ulong local_30;
  undefined8 local_28;
  undefined1 local_20;
  undefined2 local_18;
  
  if (param_3 - 0x41 < 0xffffffffffffffc0) {
LAB_00567e2f:
    *param_1 = 0;
    param_1[2] = 0;
    param_1[4] = 0xffffffffffffffff;
    param_1[5] = &DAT_00154d90;
    param_1[6] = 0x10;
    param_1[7] = 0xffffffffffffffff;
    param_1[8] = "timezone must be a valid 1..=64 byte ASCII IANA identifier";
    param_1[9] = 0x3a;
    param_1[10] = 0;
    *(undefined4 *)(param_1 + 0xb) = 0x2020190;
    *(undefined1 *)((long)param_1 + 0x5c) = 6;
    return;
  }
  if (param_3 < 0x40) {
    uVar3 = param_3 & 0x38;
    if (((uVar3 != 0) &&
        (((*(ulong *)*param_2 & 0x8080808080808080) != 0 ||
         ((iVar2 = (int)uVar3, iVar2 != 8 &&
          (((*(ulong *)(*param_2 + 8) & 0x8080808080808080) != 0 ||
           ((iVar2 != 0x10 &&
            (((*(ulong *)param_2[1] & 0x8080808080808080) != 0 ||
             ((iVar2 != 0x18 &&
              (((*(ulong *)(param_2[1] + 8) & 0x8080808080808080) != 0 ||
               ((iVar2 != 0x20 &&
                (((*(ulong *)param_2[2] & 0x8080808080808080) != 0 ||
                 ((iVar2 != 0x28 &&
                  (((*(ulong *)(param_2[2] + 8) & 0x8080808080808080) != 0 ||
                   ((iVar2 != 0x30 &&
                    (uVar3 != 0x38 || (*(ulong *)param_2[3] & 0x8080808080808080) != 0))))))))))))))
             )))))))))))) ||
       ((uVar4 = (uint)param_3 & 7, (param_3 & 7) != 0 &&
        (((char)(*param_2)[uVar3] < '\0' ||
         ((uVar4 != 1 &&
          (((char)(*param_2)[uVar3 + 1] < '\0' ||
           ((uVar4 != 2 &&
            (((char)(*param_2)[uVar3 + 2] < '\0' ||
             ((uVar4 != 3 &&
              (((char)(*param_2)[uVar3 + 3] < '\0' ||
               ((uVar4 != 4 &&
                (((char)(*param_2)[uVar3 + 4] < '\0' ||
                 ((uVar4 != 5 &&
                  (((char)(*param_2)[uVar3 + 5] < '\0' ||
                   ((uVar4 != 6 && ((char)(*param_2)[uVar3 + 6] < '\0'))))))))))))))))))))))))))))
    goto LAB_00567e2f;
  }
  else {
    auVar6 = param_2[3] | param_2[2] | param_2[1] | *param_2;
    if ((((((((((((((((SUB161(auVar6 >> 7,0) & 1) != 0 || (SUB161(auVar6 >> 0xf,0) & 1) != 0) ||
                    (SUB161(auVar6 >> 0x17,0) & 1) != 0) || (SUB161(auVar6 >> 0x1f,0) & 1) != 0) ||
                  (SUB161(auVar6 >> 0x27,0) & 1) != 0) || (SUB161(auVar6 >> 0x2f,0) & 1) != 0) ||
                (SUB161(auVar6 >> 0x37,0) & 1) != 0) || (SUB161(auVar6 >> 0x3f,0) & 1) != 0) ||
              (SUB161(auVar6 >> 0x47,0) & 1) != 0) || (SUB161(auVar6 >> 0x4f,0) & 1) != 0) ||
            (SUB161(auVar6 >> 0x57,0) & 1) != 0) || (SUB161(auVar6 >> 0x5f,0) & 1) != 0) ||
          (SUB161(auVar6 >> 0x67,0) & 1) != 0) || (SUB161(auVar6 >> 0x6f,0) & 1) != 0) ||
        (SUB161(auVar6 >> 0x77,0) & 1) != 0) || auVar6[0xf] < '\0') goto LAB_00567e2f;
  }
  local_58 = 0;
  local_38 = 0;
  local_28 = 0x2f0000002f;
  local_20 = 1;
  local_18 = 1;
  local_50 = param_3;
  local_48 = param_2;
  local_40 = param_3;
  local_30 = param_3;
  FUN_00626b90(&local_70,&local_58);
  if (local_60 - 4U < 0xfffffffffffffffd) {
    *param_1 = 0;
    param_1[2] = 0;
    param_1[4] = 0xffffffffffffffff;
    param_1[5] = &DAT_00154d90;
    param_1[6] = 0x10;
    param_1[7] = 0xffffffffffffffff;
    param_1[8] = "timezone must contain 1 to 3 \'/\' separated IANA segments";
    param_1[9] = 0x38;
    param_1[10] = 0;
    *(undefined4 *)(param_1 + 0xb) = 0x2020190;
    *(undefined1 *)((long)param_1 + 0x5c) = 6;
    if (local_70 != 0) {
      (*(code *)PTR_free_00713af8)(local_68);
    }
  }
  else {
    if ((local_68[1] != 0) && ((byte)((*(byte *)*local_68 & 0xdf) + 0xbf) < 0x1a)) {
      lVar5 = 0;
      do {
        bVar1 = ((byte *)*local_68)[lVar5];
        if (((9 < (byte)(bVar1 - 0x30)) && (0x19 < (byte)((bVar1 & 0xdf) + 0xbf))) &&
           ((0x34 < bVar1 - 0x2b || ((0x10000000000005U >> ((ulong)(bVar1 - 0x2b) & 0x3f) & 1) == 0)
            ))) goto LAB_0056815f;
        lVar5 = lVar5 + 1;
      } while (local_68[1] != lVar5);
      if (local_60 == 1) goto LAB_00568073;
      if ((local_68[3] != 0) && ((byte)((*(byte *)local_68[2] & 0xdf) + 0xbf) < 0x1a)) {
        lVar5 = 0;
        do {
          bVar1 = ((byte *)local_68[2])[lVar5];
          if (((9 < (byte)(bVar1 - 0x30)) && (0x19 < (byte)((bVar1 & 0xdf) + 0xbf))) &&
             ((0x34 < bVar1 - 0x2b ||
              ((0x10000000000005U >> ((ulong)(bVar1 - 0x2b) & 0x3f) & 1) == 0)))) goto LAB_0056815f;
          lVar5 = lVar5 + 1;
        } while (local_68[3] != lVar5);
        if (local_60 == 2) {
LAB_00568073:
          if (local_70 != 0) {
            (*(code *)PTR_free_00713af8)();
          }
          *param_1 = 2;
          return;
        }
        if ((local_68[5] != 0) && ((byte)((*(byte *)local_68[4] & 0xdf) + 0xbf) < 0x1a)) {
          lVar5 = 0;
          do {
            bVar1 = ((byte *)local_68[4])[lVar5];
            if (((9 < (byte)(bVar1 - 0x30)) && (0x19 < (byte)((bVar1 & 0xdf) + 0xbf))) &&
               ((0x34 < bVar1 - 0x2b ||
                ((0x10000000000005U >> ((ulong)(bVar1 - 0x2b) & 0x3f) & 1) == 0))))
            goto LAB_0056815f;
            lVar5 = lVar5 + 1;
          } while (local_68[5] != lVar5);
          goto LAB_00568073;
        }
      }
    }
LAB_0056815f:
    *param_1 = 0;
    param_1[2] = 0;
    param_1[4] = 0xffffffffffffffff;
    param_1[5] = &DAT_00154d90;
    param_1[6] = 0x10;
    param_1[7] = 0xffffffffffffffff;
    param_1[8] = "timezone segment contains invalid characters or path traversal";
    param_1[9] = 0x3e;
    param_1[10] = 0;
    *(undefined4 *)(param_1 + 0xb) = 0x2020190;
    *(undefined1 *)((long)param_1 + 0x5c) = 6;
    if (local_70 != 0) {
      (*(code *)PTR_free_00713af8)();
      return;
    }
  }
  return;
}

