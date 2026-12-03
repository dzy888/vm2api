// FUN_006250f0

long FUN_006250f0(char *param_1,long param_2)

{
  ushort uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  char *pcVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long local_70;
  long local_60;
  char local_50 [32];
  
  if (param_2 == 0) {
    local_70 = 0;
  }
  else {
    pcVar6 = param_1 + param_2 * 0x20;
    local_70 = 0;
    do {
      if (*param_1 == '\x05') {
        FUN_0022fca0(local_50,param_1 + 8,&DAT_00174d59,0xd);
        if (local_50[0] != -1) {
          FUN_00281130(local_50);
          local_70 = local_70 + 1;
        }
        lVar4 = *(long *)(param_1 + 8);
        if (lVar4 != 0) {
          local_60 = *(long *)(param_1 + 0x10);
          lVar11 = lVar4;
          lVar7 = local_60;
          while( true ) {
            uVar1 = *(ushort *)(lVar11 + 0x272);
            lVar10 = (ulong)((uint)uVar1 * 8) * 3;
            uVar9 = 0xffffffffffffffff;
            lVar3 = lVar11 + 0x168;
            do {
              uVar5 = (ulong)uVar1;
              if (lVar10 == 0) goto joined_r0x00625239;
              uVar5 = *(ulong *)(lVar3 + 0x10);
              lVar8 = uVar5 - 7;
              if (6 < uVar5) {
                uVar5 = 7;
              }
              iVar2 = (*(code *)PTR_memcmp_00713af0)("content",*(undefined8 *)(lVar3 + 8),uVar5);
              lVar8 = -lVar8;
              if (iVar2 != 0) {
                lVar8 = (long)iVar2;
              }
              uVar9 = uVar9 + 1;
              lVar10 = lVar10 + -0x18;
              lVar3 = lVar3 + 0x18;
            } while ((char)((0 < lVar8) - (lVar8 < 0)) == '\x01');
            uVar5 = uVar9;
            if (0 < lVar8 == lVar8 < 0) break;
joined_r0x00625239:
            if (lVar7 == 0) goto joined_r0x0062528a;
            lVar7 = lVar7 + -1;
            lVar11 = *(long *)(lVar11 + 0x278 + uVar5 * 8);
          }
          if (*(char *)(lVar11 + uVar9 * 0x20) == '\x04') {
            lVar11 = lVar11 + uVar9 * 0x20;
            lVar4 = FUN_006250f0(*(undefined8 *)(lVar11 + 0x10),*(undefined8 *)(lVar11 + 0x18));
            local_70 = local_70 + lVar4;
            lVar4 = *(long *)(param_1 + 8);
            local_60 = *(long *)(param_1 + 0x10);
          }
joined_r0x0062528a:
          if (lVar4 != 0) {
            lVar11 = lVar4;
            lVar7 = local_60;
            while( true ) {
              uVar1 = *(ushort *)(lVar11 + 0x272);
              lVar10 = (ulong)((uint)uVar1 * 8) * 3;
              uVar9 = 0xffffffffffffffff;
              lVar3 = lVar11 + 0x168;
              do {
                uVar5 = (ulong)uVar1;
                if (lVar10 == 0) goto joined_r0x00625359;
                uVar5 = *(ulong *)(lVar3 + 0x10);
                lVar8 = uVar5 - 5;
                if (4 < uVar5) {
                  uVar5 = 5;
                }
                iVar2 = (*(code *)PTR_memcmp_00713af0)("parts",*(undefined8 *)(lVar3 + 8),uVar5);
                lVar8 = -lVar8;
                if (iVar2 != 0) {
                  lVar8 = (long)iVar2;
                }
                uVar9 = uVar9 + 1;
                lVar10 = lVar10 + -0x18;
                lVar3 = lVar3 + 0x18;
              } while ((char)((0 < lVar8) - (lVar8 < 0)) == '\x01');
              uVar5 = uVar9;
              if (0 < lVar8 == lVar8 < 0) break;
joined_r0x00625359:
              if (lVar7 == 0) goto joined_r0x006253a6;
              lVar7 = lVar7 + -1;
              lVar11 = *(long *)(lVar11 + 0x278 + uVar5 * 8);
            }
            if (*(char *)(lVar11 + uVar9 * 0x20) == '\x04') {
              lVar11 = lVar11 + uVar9 * 0x20;
              lVar4 = FUN_006250f0(*(undefined8 *)(lVar11 + 0x10),*(undefined8 *)(lVar11 + 0x18));
              local_70 = local_70 + lVar4;
              lVar4 = *(long *)(param_1 + 8);
              local_60 = *(long *)(param_1 + 0x10);
            }
joined_r0x006253a6:
            if (lVar4 != 0) {
              while( true ) {
                uVar1 = *(ushort *)(lVar4 + 0x272);
                lVar11 = (ulong)((uint)uVar1 * 8) * 3;
                uVar9 = 0xffffffffffffffff;
                lVar7 = lVar4 + 0x168;
                do {
                  uVar5 = (ulong)uVar1;
                  if (lVar11 == 0) goto joined_r0x0062546e;
                  uVar5 = *(ulong *)(lVar7 + 0x10);
                  lVar10 = uVar5 - 8;
                  if (7 < uVar5) {
                    uVar5 = 8;
                  }
                  iVar2 = (*(code *)PTR_memcmp_00713af0)
                                    ("function",*(undefined8 *)(lVar7 + 8),uVar5);
                  lVar10 = -lVar10;
                  if (iVar2 != 0) {
                    lVar10 = (long)iVar2;
                  }
                  uVar9 = uVar9 + 1;
                  lVar11 = lVar11 + -0x18;
                  lVar7 = lVar7 + 0x18;
                } while ((char)((0 < lVar10) - (lVar10 < 0)) == '\x01');
                uVar5 = uVar9;
                if (0 < lVar10 == lVar10 < 0) break;
joined_r0x0062546e:
                if (local_60 == 0) goto LAB_00625135;
                local_60 = local_60 + -1;
                lVar4 = *(long *)(lVar4 + 0x278 + uVar5 * 8);
              }
              if ((*(char *)(lVar4 + uVar9 * 0x20) == '\x05') &&
                 (FUN_0022fca0(local_50,lVar4 + uVar9 * 0x20 + 8,&DAT_00174d59,0xd),
                 local_50[0] != -1)) {
                FUN_00281130(local_50);
                local_70 = local_70 + 1;
              }
            }
          }
        }
      }
LAB_00625135:
      param_1 = param_1 + 0x20;
    } while (param_1 != pcVar6);
  }
  return local_70;
}

