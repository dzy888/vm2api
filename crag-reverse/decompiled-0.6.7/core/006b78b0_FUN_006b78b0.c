// FUN_006b78b0

/* WARNING: Removing unreachable block (ram,0x006b79d6) */
/* WARNING: Type propagation algorithm not settling */

void FUN_006b78b0(long *param_1,char ****param_2,short *param_3)

{
  ulong uVar1;
  long *plVar2;
  short *psVar3;
  char cVar4;
  short *psVar5;
  long lVar6;
  long lVar7;
  char ****ppppcVar8;
  char ****ppppcVar9;
  char ****ppppcVar10;
  char ****ppppcVar11;
  char *pcVar12;
  char ****local_b0;
  short *local_a8;
  long local_a0;
  char ****local_78;
  char ****local_70;
  undefined1 local_68;
  undefined7 uStack_67;
  undefined2 local_40;
  undefined1 local_3e;
  long *local_38;
  
  local_b0 = param_2;
  local_a8 = param_3;
  if (param_3 != (short *)0x0) {
    psVar5 = (short *)0x0;
    do {
      if (*(char *)((long)param_2 + (long)psVar5) == '/') {
        local_78 = (char ****)&local_b0;
        local_70 = (char ****)&LAB_006b7be0;
                    /* WARNING: Subroutine does not return */
        FUN_00658950(&DAT_00163476,&local_78,&PTR_s__rustc_48a229ceaefd4985c50990b14_00711270);
      }
      psVar5 = (short *)((long)psVar5 + 1);
    } while (param_3 != psVar5);
  }
  ppppcVar8 = (char ****)param_1[1];
  ppppcVar11 = (char ****)param_1[2];
  if (ppppcVar11 == (char ****)0x0) {
    local_3e = false;
  }
  else {
    local_3e = *(char *)ppppcVar8 == '/';
  }
  local_68 = 0xff;
  local_40 = 0x201;
  local_78 = ppppcVar8;
  local_70 = ppppcVar11;
  FUN_0069c450(&local_b0,&local_78);
  if (((char)local_b0 != -1) && ((char)local_b0 == '\t')) {
    psVar5 = local_a8;
    if ((local_a0 == 2) && (*local_a8 == 0x2e2e)) {
      lVar6 = 2;
      psVar3 = (short *)0x0;
      if (local_a8 != (short *)0x0) {
        psVar3 = local_a8;
      }
    }
    else {
      lVar6 = local_a0;
      do {
        lVar7 = lVar6;
        if (lVar7 == 0) {
          psVar5 = (short *)0x0;
          psVar3 = local_a8;
          lVar6 = 0;
          goto joined_r0x006b79dd;
        }
        lVar6 = lVar7 + -1;
      } while (*(char *)((long)local_a8 + lVar7 + -1) != '.');
      if (lVar6 == 0) {
        psVar3 = (short *)0x0;
        lVar6 = local_a0;
        if (local_a8 != (short *)0x0) {
          psVar3 = local_a8;
        }
      }
      else {
        local_a0 = local_a0 - lVar7;
        psVar3 = (short *)(lVar7 + (long)local_a8);
        if (local_a8 != (short *)0x0) {
          psVar3 = local_a8;
        }
      }
    }
joined_r0x006b79dd:
    if (psVar3 != (short *)0x0) {
      if (psVar5 == (short *)0x0) {
        lVar6 = local_a0;
      }
      ppppcVar10 = (char ****)(((long)psVar3 + lVar6) - (long)ppppcVar8);
      local_38 = param_1;
      if (ppppcVar10 <= ppppcVar11) {
        local_b0 = ppppcVar10;
        if (((((char ****)((long)psVar3 + lVar6) != ppppcVar8) && (ppppcVar10 != ppppcVar11)) &&
            ((ppppcVar11 <= ppppcVar10 ||
             ((((char *)((long)ppppcVar8 + -1))[(long)ppppcVar10] < '\0' &&
              (*(char *)((long)ppppcVar8 + (long)ppppcVar10) < '\0')))))) &&
           (cVar4 = FUN_006b7c00(ppppcVar8,ppppcVar11,ppppcVar10), cVar4 == '\0')) {
          local_78 = (char ****)&local_b0;
          local_70 = (char ****)&LAB_00659a30;
                    /* WARNING: Subroutine does not return */
          FUN_00658950(&DAT_00163d71,&local_78,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710cd0);
        }
        local_38[2] = (long)ppppcVar10;
        ppppcVar11 = ppppcVar10;
      }
      if (param_3 != (short *)0x0) {
        uVar1 = (long)param_3 + 1;
        ppppcVar10 = (char ****)*local_38;
        plVar2 = local_38;
        if ((ulong)((long)ppppcVar10 - (long)ppppcVar11) < uVar1) {
          ppppcVar9 = (char ****)((long)ppppcVar11 + uVar1);
          if (CARRY8(uVar1,(ulong)ppppcVar11)) {
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(0);
          }
          FUN_00694c90(&local_78,ppppcVar10,ppppcVar8,ppppcVar9,1,1);
          if ((int)local_78 == 1) {
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(local_70,CONCAT71(uStack_67,local_68));
          }
          local_38[1] = (long)local_70;
          *local_38 = (long)ppppcVar9;
          ppppcVar8 = local_70;
          plVar2 = local_38;
          ppppcVar10 = ppppcVar9;
        }
        local_38 = plVar2;
        if (ppppcVar10 == ppppcVar11) {
          FUN_00694c10(plVar2,ppppcVar11,1,1,1);
          ppppcVar8 = (char ****)plVar2[1];
          ppppcVar11 = (char ****)plVar2[2];
        }
        plVar2 = local_38;
        *(char *)((long)ppppcVar8 + (long)ppppcVar11) = '.';
        pcVar12 = (char *)((long)ppppcVar11 + 1);
        local_38[2] = (long)pcVar12;
        if ((short *)(*local_38 - (long)pcVar12) < param_3) {
          FUN_00694c10(local_38,pcVar12,param_3,1,1);
          pcVar12 = (char *)plVar2[2];
        }
        plVar2 = local_38;
        (*(code *)PTR_memcpy_00713ae8)(pcVar12 + local_38[1],param_2,param_3);
        plVar2[2] = (long)(pcVar12 + (long)param_3);
      }
    }
  }
  return;
}

