// FUN_00681b16

ulong FUN_00681b16(long *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  char cVar5;
  undefined4 uVar6;
  ulong uVar7;
  undefined8 uVar8;
  char *pcVar9;
  undefined8 unaff_R14;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if ((*param_1 != 0) && (uVar7 = param_1[2], uVar7 < (ulong)param_1[1])) {
    cVar5 = *(char *)(*param_1 + uVar7);
    if (cVar5 == 'I') {
      param_1[2] = uVar7 + 1;
      cVar5 = FUN_0067e3ed(param_1,0);
      uVar7 = CONCAT71((int7)((ulong)unaff_R14 >> 8),2);
      if ((cVar5 == '\0') &&
         ((param_1[4] == 0 || (cVar5 = FUN_00658b40(param_1[4],"<",1), cVar5 == '\0')))) {
        uVar8 = FUN_0067f7cf(param_1);
        uVar7 = CONCAT71((int7)((ulong)uVar8 >> 8),(char)uVar8 + '\x01');
      }
      goto LAB_00681bba;
    }
    if (cVar5 == 'B') {
      param_1[2] = uVar7 + 1;
      FUN_006811e1(&local_38,param_1);
      if (CONCAT44(uStack_34,local_38) == 0) {
        if (param_1[4] != 0) {
          pcVar9 = &DAT_00153c80;
          if ((byte)uStack_30 != 0) {
            pcVar9 = "{recursion limit reached}";
          }
          cVar5 = FUN_00658b40(param_1[4],pcVar9,(ulong)(byte)uStack_30 * 9 + 0x10);
          if (cVar5 != '\0') {
            uVar7 = CONCAT71((int7)((ulong)&local_38 >> 8),2);
            goto LAB_00681bba;
          }
        }
        param_1[2] = CONCAT44(uStack_24,local_28);
        param_1[3] = CONCAT44(uStack_1c,uStack_20);
        *param_1 = CONCAT44(uStack_34,local_38);
        param_1[1] = CONCAT44(uStack_2c,uStack_30);
      }
      else if (param_1[4] != 0) {
        lVar1 = *param_1;
        lVar2 = param_1[1];
        lVar3 = param_1[2];
        lVar4 = param_1[3];
        *(undefined4 *)param_1 = local_38;
        *(undefined4 *)((long)param_1 + 4) = uStack_34;
        *(undefined4 *)(param_1 + 1) = uStack_30;
        *(undefined4 *)((long)param_1 + 0xc) = uStack_2c;
        *(undefined4 *)(param_1 + 2) = local_28;
        *(undefined4 *)((long)param_1 + 0x14) = uStack_24;
        *(undefined4 *)(param_1 + 3) = uStack_20;
        *(undefined4 *)((long)param_1 + 0x1c) = uStack_1c;
        uVar7 = FUN_00681b16(param_1);
        *param_1 = lVar1;
        param_1[1] = lVar2;
        param_1[2] = lVar3;
        param_1[3] = lVar4;
        return uVar7;
      }
      uVar7 = 0;
      goto LAB_00681bba;
    }
  }
  uVar6 = FUN_0067e3ed(param_1,0);
  uVar7 = (ulong)CONCAT31((int3)((uint)uVar6 >> 8),(char)uVar6 * '\x02');
LAB_00681bba:
  return uVar7 & 0xffffffff;
}

