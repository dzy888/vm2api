// FUN_0049c240

void FUN_0049c240(long param_1)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  code *pcVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined1 auVar7 [16];
  
  if ((((*(long *)(param_1 + 0x150) == 0) &&
       (uVar5 = *(long *)(param_1 + 0x1b8) + 0x7ffffffffffffffe, uVar5 < 4)) && (uVar5 != 1)) &&
     (*(char *)(param_1 + 0xb9) == '\0')) {
    if (*(long *)(param_1 + 0xa0) == 0) {
      lVar1 = param_1 + 0xc0;
      auVar7 = FUN_00537f90(param_1);
      if (auVar7._0_8_ == 0) {
        if (auVar7._8_8_ == 0) {
          if (*(char *)(param_1 + 0x247) == '\0') {
            FUN_00670780(lVar1);
            return;
          }
          FUN_006703b0(lVar1);
          return;
        }
      }
      else {
        if (auVar7._0_8_ == 2) {
          return;
        }
                    /* try { // try from 0049c2c1 to 0049c2c8 has its CatchHandler @ 0049c3bb */
        FUN_00670780(lVar1);
        puVar6 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x18);
        if (puVar6 == (undefined8 *)0x0) {
                    /* try { // try from 0049c37f to 0049c38d has its CatchHandler @ 0049c3e2 */
                    /* WARNING: Subroutine does not return */
          FUN_006517b2(8,0x18);
        }
        *puVar6 = 0;
        *(undefined1 *)(puVar6 + 2) = 6;
        FUN_0066f090(puVar6,auVar7._8_8_);
        plVar2 = *(long **)(param_1 + 0x200);
        if (plVar2 != (long *)0x0) {
          lVar1 = *plVar2;
          if (lVar1 != 0) {
            puVar3 = (undefined8 *)plVar2[1];
            pcVar4 = (code *)*puVar3;
            if (pcVar4 != (code *)0x0) {
                    /* try { // try from 0049c317 to 0049c31b has its CatchHandler @ 0049c390 */
              (*pcVar4)(lVar1);
            }
            if (puVar3[1] != 0) {
              (*(code *)PTR_free_00713af8)(lVar1);
            }
          }
          (*(code *)PTR_free_00713af8)(plVar2);
        }
        *(undefined8 **)(param_1 + 0x200) = puVar6;
      }
    }
    *(undefined1 *)(param_1 + 0x245) = 1;
  }
  return;
}

