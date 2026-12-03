// FUN_0065bc80

void FUN_0065bc80(undefined8 *param_1,undefined8 param_2,undefined8 param_3,long param_4,
                 ulong param_5)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  
  if (param_5 == 0) {
    param_1[9] = param_2;
    param_1[10] = param_3;
    param_1[0xb] = param_4;
    param_1[0xc] = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = param_3;
    *(undefined2 *)(param_1 + 3) = 0x101;
    *(undefined1 *)((long)param_1 + 0x1a) = 0;
    return;
  }
  if (param_5 == 1) {
    uVar11 = 1;
    uVar6 = 0;
    uVar5 = 0;
    uVar4 = 1;
  }
  else {
    uVar5 = 1;
    uVar10 = 0;
    uVar11 = 1;
    uVar6 = 0;
    uVar3 = 1;
    do {
      while( true ) {
        uVar7 = uVar6 + uVar10;
        if (param_5 <= uVar7) goto LAB_0065c1ac;
        if (*(byte *)(param_4 + uVar7) <= *(byte *)(param_4 + uVar3)) break;
        uVar5 = uVar5 + uVar10 + 1;
        uVar11 = uVar5 - uVar6;
LAB_0065bd1c:
        uVar10 = 0;
        uVar3 = uVar5;
        if (param_5 <= uVar5) goto LAB_0065bd7e;
      }
      if (*(byte *)(param_4 + uVar3) != *(byte *)(param_4 + uVar7)) {
        uVar11 = 1;
        uVar6 = uVar5;
        uVar5 = uVar5 + 1;
        goto LAB_0065bd1c;
      }
      uVar10 = uVar10 + 1;
      if (uVar10 == uVar11) {
        uVar3 = uVar10;
        uVar10 = 0;
      }
      else {
        uVar3 = 0;
      }
      uVar5 = uVar5 + uVar3;
      uVar3 = uVar5 + uVar10;
    } while (uVar5 + uVar10 < param_5);
LAB_0065bd7e:
    uVar2 = 1;
    uVar10 = 0;
    uVar4 = 1;
    uVar5 = 0;
    uVar3 = 1;
LAB_0065bdb8:
    do {
      uVar7 = uVar10 + uVar5;
      if (param_5 <= uVar7) {
LAB_0065c1ac:
                    /* WARNING: Subroutine does not return */
        FUN_006599f3(uVar7,param_5,&PTR_s__rustc_48a229ceaefd4985c50990b14_0070ea98);
      }
      if (*(byte *)(param_4 + uVar7) < *(byte *)(param_4 + uVar3)) {
        uVar10 = uVar2 + uVar10 + 1;
        uVar4 = uVar10 - uVar5;
      }
      else {
        if (*(byte *)(param_4 + uVar3) == *(byte *)(param_4 + uVar7)) {
          uVar10 = uVar10 + 1;
          if (uVar10 == uVar4) {
            uVar3 = uVar10;
            uVar10 = 0;
          }
          else {
            uVar3 = 0;
          }
          uVar2 = uVar2 + uVar3;
          uVar3 = uVar2 + uVar10;
          if (param_5 <= uVar2 + uVar10) break;
          goto LAB_0065bdb8;
        }
        uVar4 = 1;
        uVar10 = uVar2 + 1;
        uVar5 = uVar2;
      }
      uVar2 = uVar10;
      uVar10 = 0;
      uVar3 = uVar2;
    } while (uVar2 < param_5);
  }
  if (uVar5 < uVar6) {
    uVar4 = uVar11;
    uVar5 = uVar6;
  }
  if (param_5 < uVar5) {
                    /* WARNING: Subroutine does not return */
    FUN_0065a8a0(0,uVar5,param_5,&PTR_s__rustc_48a229ceaefd4985c50990b14_0070eaf8);
  }
  if ((CARRY8(uVar4,uVar5)) || (param_5 < uVar4 + uVar5)) {
                    /* WARNING: Subroutine does not return */
    FUN_0065a8a0(uVar4,uVar4 + uVar5,param_5,&PTR_s__rustc_48a229ceaefd4985c50990b14_0070eae0);
  }
  iVar1 = (*(code *)PTR_bcmp_00713b08)(param_4,param_4 + uVar4,uVar5);
  if (iVar1 == 0) {
    uVar11 = 1;
    uVar10 = 0;
    uVar6 = 0;
    uVar3 = 1;
    do {
      while( true ) {
        if (param_5 <= uVar3 + uVar10) goto LAB_0065bf3e;
        uVar7 = (param_5 - uVar10) + ~uVar3;
        if (param_5 <= uVar7) goto LAB_0065c1bb;
        uVar2 = ((param_5 - 1) - uVar10) - uVar6;
        if (param_5 <= uVar2) goto LAB_0065c1ca;
        if (*(byte *)(param_4 + uVar2) <= *(byte *)(param_4 + uVar7)) break;
        uVar3 = uVar10 + uVar3 + 1;
        uVar11 = uVar3 - uVar6;
        uVar10 = 0;
LAB_0065bf2c:
        if (uVar11 == uVar4) goto LAB_0065bf3e;
      }
      if (*(byte *)(param_4 + uVar7) == *(byte *)(param_4 + uVar2)) {
        uVar10 = uVar10 + 1;
        if (uVar10 == uVar11) {
          uVar7 = uVar10;
          uVar10 = 0;
        }
        else {
          uVar7 = 0;
        }
        uVar3 = uVar7 + uVar3;
        goto LAB_0065bf2c;
      }
      uVar11 = 1;
      uVar10 = 0;
      uVar6 = uVar3;
      uVar3 = uVar3 + 1;
    } while (uVar4 != 1);
LAB_0065bf3e:
    uVar9 = 1;
    uVar10 = 0;
    uVar3 = 0;
    uVar11 = 1;
LAB_0065bf78:
    do {
      if (param_5 <= uVar11 + uVar10) break;
      uVar7 = (param_5 - uVar10) + ~uVar11;
      if (param_5 <= uVar7) {
LAB_0065c1bb:
                    /* WARNING: Subroutine does not return */
        FUN_006599f3(uVar7,param_5,&PTR_s__rustc_48a229ceaefd4985c50990b14_0070eab0);
      }
      uVar2 = ((param_5 - 1) - uVar10) - uVar3;
      if (param_5 <= uVar2) {
LAB_0065c1ca:
                    /* WARNING: Subroutine does not return */
        FUN_006599f3(uVar2,param_5,&PTR_s__rustc_48a229ceaefd4985c50990b14_0070eac8);
      }
      if (*(byte *)(param_4 + uVar2) < *(byte *)(param_4 + uVar7)) {
        uVar11 = uVar10 + uVar11 + 1;
        uVar9 = uVar11 - uVar3;
        uVar10 = 0;
LAB_0065bfec:
        if (uVar9 == uVar4) break;
        goto LAB_0065bf78;
      }
      if (*(byte *)(param_4 + uVar7) == *(byte *)(param_4 + uVar2)) {
        uVar10 = uVar10 + 1;
        if (uVar10 == uVar9) {
          uVar7 = uVar10;
          uVar10 = 0;
        }
        else {
          uVar7 = 0;
        }
        uVar11 = uVar7 + uVar11;
        goto LAB_0065bfec;
      }
      uVar9 = 1;
      uVar10 = 0;
      uVar3 = uVar11;
      uVar11 = uVar11 + 1;
    } while (uVar4 != 1);
    if (uVar6 < uVar3) {
      uVar6 = uVar3;
    }
    uVar6 = param_5 - uVar6;
    uVar10 = param_5;
    if (uVar4 == 0) {
      uVar8 = 0;
      uVar3 = 0;
      uVar4 = 0;
      goto LAB_0065c134;
    }
    uVar11 = (ulong)((uint)uVar4 & 3);
    if (uVar4 < 4) {
      uVar7 = 0;
      uVar3 = 0;
LAB_0065c115:
      uVar2 = 0;
      do {
        uVar3 = uVar3 | 1L << ((ulong)*(byte *)(uVar7 + param_4 + uVar2) & 0x3f);
        uVar2 = uVar2 + 1;
      } while (uVar11 != uVar2);
    }
    else {
      uVar7 = 0;
      uVar3 = 0;
      do {
        uVar3 = uVar3 | 1L << ((ulong)*(byte *)(param_4 + uVar7) & 0x3f) |
                1L << ((ulong)*(byte *)(param_4 + 1 + uVar7) & 0x3f) |
                1L << ((ulong)*(byte *)(param_4 + 2 + uVar7) & 0x3f) |
                1L << ((ulong)*(byte *)(param_4 + 3 + uVar7) & 0x3f);
        uVar7 = uVar7 + 4;
      } while ((uVar4 & 0xfffffffffffffffc) != uVar7);
      if (uVar11 != 0) goto LAB_0065c115;
    }
    uVar8 = 0;
    goto LAB_0065c134;
  }
  uVar10 = (ulong)((uint)param_5 & 3);
  if (param_5 < 4) {
    uVar6 = 0;
    uVar3 = 0;
LAB_0065c085:
    uVar11 = 0;
    do {
      uVar3 = uVar3 | 1L << ((ulong)*(byte *)(uVar6 + param_4 + uVar11) & 0x3f);
      uVar11 = uVar11 + 1;
    } while (uVar10 != uVar11);
  }
  else {
    uVar6 = 0;
    uVar3 = 0;
    do {
      uVar3 = uVar3 | 1L << ((ulong)*(byte *)(param_4 + uVar6) & 0x3f) |
              1L << ((ulong)*(byte *)(param_4 + 1 + uVar6) & 0x3f) |
              1L << ((ulong)*(byte *)(param_4 + 2 + uVar6) & 0x3f) |
              1L << ((ulong)*(byte *)(param_4 + 3 + uVar6) & 0x3f);
      uVar6 = uVar6 + 4;
    } while ((param_5 & 0xfffffffffffffffc) != uVar6);
    if (uVar10 != 0) goto LAB_0065c085;
  }
  uVar4 = param_5 - uVar5;
  if (param_5 - uVar5 <= uVar5) {
    uVar4 = uVar5;
  }
  uVar4 = uVar4 + 1;
  uVar8 = 0xffffffffffffffff;
  uVar6 = uVar5;
  uVar10 = 0xffffffffffffffff;
LAB_0065c134:
  param_1[9] = param_2;
  param_1[10] = param_3;
  param_1[0xb] = param_4;
  param_1[0xc] = param_5;
  *param_1 = 1;
  param_1[1] = uVar5;
  param_1[2] = uVar6;
  param_1[3] = uVar4;
  param_1[4] = uVar3;
  param_1[5] = 0;
  param_1[6] = param_3;
  param_1[7] = uVar8;
  param_1[8] = uVar10;
  return;
}

