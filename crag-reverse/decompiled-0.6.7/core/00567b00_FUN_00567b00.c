// FUN_00567b00

void FUN_00567b00(undefined8 *param_1,undefined1 (*param_2) [16],ulong param_3)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  ulong uVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  
  if (0xffffffffffffffbf < param_3 - 0x41) {
    if (param_3 < 0x40) {
      uVar4 = param_3 & 0x38;
      if (((uVar4 != 0) &&
          (((*(ulong *)*param_2 & 0x8080808080808080) != 0 ||
           ((iVar3 = (int)uVar4, iVar3 != 8 &&
            (((*(ulong *)(*param_2 + 8) & 0x8080808080808080) != 0 ||
             ((iVar3 != 0x10 &&
              (((*(ulong *)param_2[1] & 0x8080808080808080) != 0 ||
               ((iVar3 != 0x18 &&
                (((*(ulong *)(param_2[1] + 8) & 0x8080808080808080) != 0 ||
                 ((iVar3 != 0x20 &&
                  (((*(ulong *)param_2[2] & 0x8080808080808080) != 0 ||
                   ((iVar3 != 0x28 &&
                    (((*(ulong *)(param_2[2] + 8) & 0x8080808080808080) != 0 ||
                     ((iVar3 != 0x30 &&
                      (uVar4 != 0x38 || (*(ulong *)param_2[3] & 0x8080808080808080) != 0))))))))))))
                )))))))))))))) ||
         ((uVar5 = (uint)param_3 & 7, (param_3 & 7) != 0 &&
          (((char)(*param_2)[uVar4] < '\0' ||
           ((uVar5 != 1 &&
            (((char)(*param_2)[uVar4 + 1] < '\0' ||
             ((uVar5 != 2 &&
              (((char)(*param_2)[uVar4 + 2] < '\0' ||
               ((uVar5 != 3 &&
                (((char)(*param_2)[uVar4 + 3] < '\0' ||
                 ((uVar5 != 4 &&
                  (((char)(*param_2)[uVar4 + 4] < '\0' ||
                   ((uVar5 != 5 &&
                    (((char)(*param_2)[uVar4 + 5] < '\0' ||
                     ((uVar5 != 6 && ((char)(*param_2)[uVar4 + 6] < '\0'))))))))))))))))))))))))))))
      goto LAB_00567c88;
      bVar1 = (*param_2)[0];
    }
    else {
      auVar6 = param_2[3] | *param_2 | param_2[2] | param_2[1];
      if ((((((((((((((((SUB161(auVar6 >> 7,0) & 1) != 0 || (SUB161(auVar6 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar6 >> 0x17,0) & 1) != 0) || (SUB161(auVar6 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar6 >> 0x27,0) & 1) != 0) || (SUB161(auVar6 >> 0x2f,0) & 1) != 0)
                  || (SUB161(auVar6 >> 0x37,0) & 1) != 0) || (SUB161(auVar6 >> 0x3f,0) & 1) != 0) ||
                (SUB161(auVar6 >> 0x47,0) & 1) != 0) || (SUB161(auVar6 >> 0x4f,0) & 1) != 0) ||
              (SUB161(auVar6 >> 0x57,0) & 1) != 0) || (SUB161(auVar6 >> 0x5f,0) & 1) != 0) ||
            (SUB161(auVar6 >> 0x67,0) & 1) != 0) || (SUB161(auVar6 >> 0x6f,0) & 1) != 0) ||
          (SUB161(auVar6 >> 0x77,0) & 1) != 0) || auVar6[0xf] < '\0') goto LAB_00567c88;
      bVar1 = SUB161(*param_2,0);
    }
    if (((byte)((bVar1 & 0xdf) + 0xbf) < 0x1a) &&
       (cVar2 = FUN_0064c760(&DAT_0017c7bc,2,param_2,param_3), cVar2 == '\0')) {
      uVar4 = 0;
      while (((bVar1 = (*param_2)[uVar4], (byte)(bVar1 - 0x30) < 10 ||
              ((byte)((bVar1 & 0xdf) + 0xbf) < 0x1a)) ||
             ((bVar1 - 0x2d < 0x33 &&
              ((0x4000000080003U >> ((ulong)(bVar1 - 0x2d) & 0x3f) & 1) != 0))))) {
        uVar4 = uVar4 + 1;
        if (param_3 == uVar4) {
          *param_1 = 2;
          return;
        }
      }
    }
  }
LAB_00567c88:
  *param_1 = 0;
  param_1[2] = 0;
  param_1[4] = 0xffffffffffffffff;
  param_1[5] = "invalid_locale";
  param_1[6] = 0xe;
  param_1[7] = 0xffffffffffffffff;
  param_1[8] = "locale must be a valid POSIX/BCP-47 identifier (e.g. en_US.UTF-8)";
  param_1[9] = 0x41;
  param_1[10] = 0;
  *(undefined4 *)(param_1 + 0xb) = 0x2020190;
  *(undefined1 *)((long)param_1 + 0x5c) = 6;
  return;
}

