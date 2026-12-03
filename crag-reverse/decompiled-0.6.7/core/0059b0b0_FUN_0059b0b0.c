// FUN_0059b0b0

void FUN_0059b0b0(long *param_1,char *param_2)

{
  char *pcVar1;
  long lVar2;
  long lVar3;
  char *pcVar4;
  char *pcVar5;
  long *plVar6;
  long lVar7;
  undefined1 auVar8 [16];
  long local_50;
  long *local_48;
  long local_40;
  long local_38;
  
  plVar6 = (long *)&DAT_00000008;
  if ((param_2 == (char *)0x0) || (*param_2 != '\x04')) {
    local_50 = 0;
    lVar7 = 0;
  }
  else {
    if (*(long *)(param_2 + 0x18) != 0) {
      lVar7 = *(long *)(param_2 + 0x18) * 0x20;
      pcVar1 = *(char **)(param_2 + 0x10) + lVar7;
      pcVar5 = *(char **)(param_2 + 0x10);
      do {
        pcVar4 = pcVar5 + 0x20;
        if (*pcVar5 == '\x03') {
          auVar8 = FUN_00212ad0(*(undefined8 *)(pcVar5 + 0x10),*(undefined8 *)(pcVar5 + 0x18));
          lVar3 = auVar8._8_8_;
          if ((auVar8._0_8_ != 0) && (lVar3 != 0)) {
            lVar7 = (*(code *)PTR_malloc_00713ae0)(lVar3);
            if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,lVar3);
            }
            (*(code *)PTR_memcpy_00713ae8)(lVar7,auVar8._0_8_,lVar3);
            if (lVar3 != -1) {
              plVar6 = (long *)(*(code *)PTR_malloc_00713ae0)(0x60);
              if (plVar6 == (long *)0x0) {
                    /* try { // try from 0059b29e to 0059b2ac has its CatchHandler @ 0059b2f3 */
                    /* WARNING: Subroutine does not return */
                FUN_006516ab(8,0x60);
              }
              *plVar6 = lVar3;
              plVar6[1] = lVar7;
              plVar6[2] = lVar3;
              local_50 = 4;
              local_40 = 1;
              local_48 = plVar6;
              if (pcVar4 == pcVar1) {
                lVar7 = 1;
                goto LAB_0059b1ce;
              }
              lVar7 = 1;
              goto LAB_0059b206;
            }
            break;
          }
        }
        lVar7 = lVar7 + -0x20;
        pcVar5 = pcVar4;
      } while (lVar7 != 0);
    }
    lVar7 = 0;
    local_50 = 0;
  }
  goto LAB_0059b1ae;
LAB_0059b206:
  do {
    pcVar5 = pcVar4 + 0x20;
    if (*pcVar4 == '\x03') {
      auVar8 = FUN_00212ad0(*(undefined8 *)(pcVar4 + 0x10),*(undefined8 *)(pcVar4 + 0x18));
      lVar3 = auVar8._8_8_;
      if ((auVar8._0_8_ != 0) && (lVar3 != 0)) {
        lVar2 = FUN_0064f820(lVar3,1);
        if (lVar2 == 0) {
                    /* try { // try from 0059b2af to 0059b2bb has its CatchHandler @ 0059b2de */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,lVar3);
        }
        local_38 = lVar2;
        (*(code *)PTR_memcpy_00713ae8)(lVar2,auVar8._0_8_,lVar3);
        if (lVar3 == -1) break;
        if (lVar7 == local_50) {
                    /* try { // try from 0059b26a to 0059b286 has its CatchHandler @ 0059b2be */
          FUN_002ca600(&local_50,lVar7,1,8,0x18);
          plVar6 = local_48;
        }
        plVar6[lVar7 * 3] = lVar3;
        plVar6[lVar7 * 3 + 1] = local_38;
        plVar6[lVar7 * 3 + 2] = lVar3;
        lVar7 = lVar7 + 1;
        local_40 = lVar7;
      }
    }
    pcVar4 = pcVar5;
  } while (pcVar5 != pcVar1);
LAB_0059b1ce:
  plVar6 = local_48;
LAB_0059b1ae:
  *param_1 = local_50;
  param_1[1] = (long)plVar6;
  param_1[2] = lVar7;
  return;
}

