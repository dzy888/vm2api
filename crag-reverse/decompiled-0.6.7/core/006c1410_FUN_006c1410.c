// FUN_006c1410

void FUN_006c1410(uint *param_1,int param_2,undefined8 param_3,long param_4,undefined8 param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  long lVar4;
  int *piVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint uVar8;
  bool bVar9;
  long local_48;
  undefined1 local_40 [16];
  
  puVar2 = PTR___errno_location_00713b48;
  puVar1 = PTR_syscall_00713b00;
  uVar8 = *param_1;
  if (param_2 != 0) {
    do {
      while( true ) {
        uVar6 = uVar8 & 3;
        if (1 < uVar6 - 2) break;
        LOCK();
        uVar3 = *param_1;
        bVar9 = uVar8 == uVar3;
        if (bVar9) {
          *param_1 = uVar8 & 4 | 1;
        }
        else {
          uVar8 = uVar3;
        }
        UNLOCK();
        uVar3 = uVar8;
        if (bVar9) {
          bVar9 = uVar6 == 2;
LAB_006c1500:
          local_48 = (ulong)CONCAT31((int3)((ulong)local_48 >> 0x28),bVar9) << 0x20;
                    /* try { // try from 006c150a to 006c1518 has its CatchHandler @ 006c1567 */
          (**(code **)(param_4 + 0x20))(param_3,&local_48);
          LOCK();
          uVar8 = *param_1;
          *param_1 = (uint)local_48;
          UNLOCK();
          if ((uVar8 & 4) == 0) {
            return;
          }
          (*(code *)PTR_syscall_00713b00)(0xca,param_1,0x81,0x7fffffff);
          return;
        }
LAB_006c1477:
        uVar8 = uVar3;
      }
      if (uVar6 != 1) {
        return;
      }
      if ((uVar8 & 4) == 0) {
        uVar8 = uVar8 | 4;
        uVar3 = 1;
        LOCK();
        uVar6 = *param_1;
        if (uVar6 == 1) {
          *param_1 = uVar8;
        }
        else {
          uVar3 = uVar6;
        }
        UNLOCK();
        if (uVar6 != 1) goto LAB_006c1477;
      }
      local_48 = 0;
      while (*param_1 == uVar8) {
        puVar7 = (undefined1 *)0x0;
        if ((char)local_48 != '\0') {
          puVar7 = local_40;
        }
        lVar4 = (*(code *)puVar1)(0xca,param_1,0x89,uVar8,puVar7,0,0xffffffff);
        if ((-1 < lVar4) || (piVar5 = (int *)(*(code *)puVar2)(), *piVar5 != 4)) break;
      }
      uVar8 = *param_1;
    } while( true );
  }
  uVar6 = uVar8 & 4;
  switch(uVar8 & 3) {
  case 0:
switchD_006c1565_caseD_0:
    return;
  case 2:
switchD_006c1565_caseD_2:
                    /* WARNING: Subroutine does not return */
    FUN_00658950(&DAT_0018d072,0x55,param_5);
  case 3:
    goto switchD_006c1565_caseD_3;
  }
switchD_006c1565_caseD_1:
  do {
    if (uVar6 == 0) {
      uVar8 = uVar8 | 4;
      uVar3 = 1;
      LOCK();
      uVar6 = *param_1;
      if (uVar6 == 1) {
        *param_1 = uVar8;
      }
      else {
        uVar3 = uVar6;
      }
      UNLOCK();
      if (uVar6 != 1) goto LAB_006c15a7;
    }
    local_48 = 0;
    while (*param_1 == uVar8) {
      puVar7 = (undefined1 *)0x0;
      if ((char)local_48 != '\0') {
        puVar7 = local_40;
      }
      lVar4 = (*(code *)PTR_syscall_00713b00)(0xca,param_1,0x89,uVar8,puVar7,0,0xffffffff);
      if ((-1 < lVar4) || (piVar5 = (int *)(*(code *)PTR___errno_location_00713b48)(), *piVar5 != 4)
         ) break;
    }
    uVar8 = *param_1;
    uVar6 = uVar8 & 4;
    switch(uVar8 & 3) {
    case 0:
      goto switchD_006c1565_caseD_0;
    case 2:
      goto switchD_006c1565_caseD_2;
    case 3:
switchD_006c1565_caseD_3:
      do {
        LOCK();
        uVar3 = *param_1;
        bVar9 = uVar8 == uVar3;
        if (bVar9) {
          *param_1 = uVar6 | 1;
        }
        else {
          uVar8 = uVar3;
        }
        UNLOCK();
        uVar3 = uVar8;
        if (bVar9) {
          bVar9 = false;
          goto LAB_006c1500;
        }
LAB_006c15a7:
        uVar8 = uVar3;
        uVar6 = uVar8 & 4;
        switch(uVar8 & 3) {
        case 0:
          goto switchD_006c1565_caseD_0;
        case 1:
          goto switchD_006c1565_caseD_1;
        case 2:
          goto switchD_006c1565_caseD_2;
        }
      } while( true );
    }
  } while( true );
}

