// FUN_00602fa0

void FUN_00602fa0(undefined8 *param_1,long param_2,ulong param_3,undefined8 param_4,long param_5)

{
  undefined1 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined1 *puVar6;
  long *plVar7;
  long lVar8;
  char cVar9;
  char cVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long unaff_RBP;
  long local_310;
  ulong local_308;
  long local_300;
  ulong local_2f8;
  undefined8 local_2f0;
  ulong local_2e8;
  undefined8 local_2e0;
  undefined1 local_2d8;
  byte local_2d0;
  char cStack_2cf;
  undefined8 local_2c8;
  long local_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  long local_2a0;
  char local_298;
  char cStack_297;
  undefined2 uStack_296;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined1 local_278;
  undefined1 local_180;
  undefined4 local_17f;
  undefined2 local_17b;
  undefined8 local_179;
  undefined8 local_171;
  undefined8 local_169;
  undefined4 local_161;
  undefined4 uStack_15d;
  undefined4 uStack_159;
  undefined4 uStack_155;
  undefined4 local_151;
  undefined4 uStack_14d;
  undefined4 uStack_149;
  undefined4 uStack_145;
  undefined1 local_141;
  long local_140;
  undefined1 local_138;
  undefined7 uStack_137;
  long local_130;
  undefined8 local_120;
  long local_118;
  undefined8 local_108;
  long local_100;
  undefined8 local_f0;
  long local_e8;
  undefined8 local_d8;
  long local_d0;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_60;
  undefined8 local_58;
  long local_50;
  long local_48;
  long local_40;
  undefined4 local_38;
  
  if (0x10000 < param_3) goto LAB_006030d3;
  local_310 = 0;
  local_2f0 = 0;
  local_2e0 = 0x2e0000002e;
  local_2d8 = 1;
  local_2d0 = 1;
  cStack_2cf = '\0';
  local_308 = param_3;
  local_300 = param_2;
  local_2f8 = param_3;
  local_2e8 = param_3;
  FUN_006367b0(&local_298,&local_300);
  if (CONCAT22(uStack_296,CONCAT11(cStack_297,local_298)) == 1) {
    unaff_RBP = CONCAT44(uStack_28c,uStack_290) - local_310;
    param_2 = param_2 + local_310;
    local_310 = local_288;
  }
  else {
    if (cStack_2cf == '\0') {
      cStack_2cf = '\x01';
      unaff_RBP = local_308 - local_310;
      if ((unaff_RBP != 0 | local_2d0) == 1) {
        param_2 = local_310 + local_300;
        goto LAB_0060307c;
      }
    }
    param_2 = 0;
  }
LAB_0060307c:
  FUN_00624d00(&local_298,&DAT_00176593,6);
  uVar5 = CONCAT44(uStack_28c,uStack_290);
  if (((param_2 == 0) || (unaff_RBP != local_288)) ||
     (iVar11 = (*(code *)PTR_bcmp_00713b08)(param_2,uVar5,unaff_RBP), iVar11 != 0)) {
    if (CONCAT44(uStack_294,CONCAT22(uStack_296,CONCAT11(cStack_297,local_298))) != 0) {
      (*(code *)PTR_free_00713af8)(uVar5);
    }
LAB_006030d3:
    *(undefined1 *)(param_1 + 1) = 3;
    *param_1 = 0xffffffffffffffff;
    return;
  }
  if (CONCAT44(uStack_294,CONCAT22(uStack_296,CONCAT11(cStack_297,local_298))) != 0) {
    (*(code *)PTR_free_00713af8)(uVar5);
  }
  lVar12 = local_300;
  if (cStack_2cf != '\0') goto LAB_006030d3;
  FUN_006367b0(&local_298,&local_300);
  lVar8 = local_310;
  if (CONCAT22(uStack_296,CONCAT11(cStack_297,local_298)) == 1) {
    lVar13 = CONCAT44(uStack_28c,uStack_290) - local_310;
    local_310 = local_288;
  }
  else {
    if (cStack_2cf != '\0') goto LAB_006030d3;
    cStack_2cf = '\x01';
    lVar13 = local_308 - local_310;
    lVar12 = local_300;
    if ((lVar13 != 0 | local_2d0) != 1) goto LAB_006030d3;
  }
  FUN_002cad10(&local_140,"",lVar12 + lVar8,lVar13);
  lVar8 = local_140;
  lVar12 = local_300;
  if (local_140 == -1) goto LAB_006030d3;
  uVar5 = CONCAT71(uStack_137,local_138);
  if (cStack_2cf == '\0') {
    local_2a0 = local_130;
                    /* try { // try from 006031ef to 00603366 has its CatchHandler @ 00603775 */
    FUN_006367b0(&local_298,&local_300);
    lVar13 = local_310;
    if (CONCAT22(uStack_296,CONCAT11(cStack_297,local_298)) == 1) {
      lVar14 = CONCAT44(uStack_28c,uStack_290) - local_310;
      local_310 = local_288;
LAB_0060322d:
      FUN_002cad10(&local_140,"",lVar12 + lVar13,lVar14);
      if (local_140 != -1) {
        puVar6 = (undefined1 *)CONCAT71(uStack_137,local_138);
        if (local_130 == 0x40) {
          uVar1 = *puVar6;
          local_2c8 = CONCAT44(CONCAT22(local_2c8._6_2_,*(undefined2 *)(puVar6 + 5)),
                               *(undefined4 *)(puVar6 + 1));
          uVar2 = *(undefined8 *)(puVar6 + 7);
          uVar3 = *(undefined8 *)(puVar6 + 0xf);
          local_278 = puVar6[0x3f];
          local_288 = *(long *)(puVar6 + 0x2f);
          uStack_280 = *(undefined8 *)(puVar6 + 0x37);
          uVar4 = *(undefined4 *)(puVar6 + 0x1f);
          uStack_294 = *(undefined4 *)(puVar6 + 0x23);
          uStack_290 = *(undefined4 *)(puVar6 + 0x27);
          uStack_28c = *(undefined4 *)(puVar6 + 0x2b);
          local_298 = (char)uVar4;
          cStack_297 = (char)((uint)uVar4 >> 8);
          uStack_296 = (undefined2)((uint)uVar4 >> 0x10);
          local_169 = *(undefined8 *)(puVar6 + 0x17);
          if (local_140 != 0) {
            local_2a8 = *(undefined8 *)(puVar6 + 0x17);
            (*(code *)PTR_free_00713af8)();
            local_169 = local_2a8;
          }
          local_17b = local_2c8._4_2_;
          local_17f = (undefined4)local_2c8;
          local_161 = CONCAT22(uStack_296,CONCAT11(cStack_297,local_298));
          uStack_15d = uStack_294;
          uStack_159 = uStack_290;
          uStack_155 = uStack_28c;
          local_151 = (undefined4)local_288;
          uStack_14d = local_288._4_4_;
          uStack_149 = (undefined4)uStack_280;
          uStack_145 = uStack_280._4_4_;
          local_141 = local_278;
          local_180 = uVar1;
          local_179 = uVar2;
          local_171 = uVar3;
          lVar12 = FUN_005529b0(&local_310);
          if (lVar12 == 0) {
            FUN_00624dd0(&local_298,&DAT_00155840,0x10);
            lVar12 = local_2a0;
            uVar2 = CONCAT44(uStack_28c,uStack_290);
                    /* try { // try from 00603377 to 00603397 has its CatchHandler @ 0060375c */
            cVar9 = FUN_005fab60(param_4,uVar2,local_288,uVar5,local_2a0,&local_180);
            if (cVar9 != -1) {
              *(char *)(param_1 + 1) = cVar9;
              *param_1 = 0xffffffffffffffff;
              if (CONCAT44(uStack_294,CONCAT22(uStack_296,CONCAT11(cStack_297,local_298))) != 0) {
                (*(code *)PTR_free_00713af8)(uVar2);
              }
              goto joined_r0x0060373a;
            }
            if (CONCAT44(uStack_294,CONCAT22(uStack_296,CONCAT11(cStack_297,local_298))) != 0) {
              (*(code *)PTR_free_00713af8)(uVar2);
            }
            local_2c0 = lVar12;
            local_2b8 = 0;
            uStack_2b0 = 0;
                    /* try { // try from 00603433 to 00603444 has its CatchHandler @ 00603775 */
            local_2c8 = uVar5;
            FUN_00235270(&local_298,&local_2c8);
            lVar12 = CONCAT44(uStack_294,CONCAT22(uStack_296,CONCAT11(cStack_297,local_298)));
            if (lVar12 != -1) {
              uVar1 = (undefined1)uStack_290;
              (*(code *)PTR_memcpy_00713ae8)(&uStack_137,(long)&uStack_290 + 1,0x107);
              local_138 = uVar1;
              cVar9 = '\x03';
              local_140 = lVar12;
              if ((((((byte)(local_38._1_1_ - 1U) < 2) && (local_130 == 10)) &&
                   ((plVar7 = (long *)CONCAT71(uStack_137,uVar1),
                    (short)plVar7[1] == 0x696e && *plVar7 == 0x696d656767617263 &&
                    ((0xfffffffffffffeff < local_118 - 0x101U &&
                     (cVar10 = FUN_0062aff0(0,local_120), cVar10 == '\0')))))) &&
                  (local_50 <= local_48)) && (local_48 < local_40)) {
                    /* try { // try from 00603539 to 00603545 has its CatchHandler @ 0060374a */
                FUN_005f9e10(&local_298,local_50,local_38);
                if (local_298 != '\x01') {
                    /* try { // try from 00603587 to 00603712 has its CatchHandler @ 0060374a */
                  if (((((local_40 != CONCAT44(uStack_28c,uStack_290)) ||
                        (cVar9 = FUN_004dc060(param_5), cVar9 != -1)) ||
                       (cVar9 = '\x04', local_100 != *(long *)(param_5 + 0x28))) ||
                      ((iVar11 = (*(code *)PTR_bcmp_00713b08)
                                           (local_108,*(undefined8 *)(param_5 + 0x20)), iVar11 != 0
                       || (local_e8 != *(long *)(param_5 + 0x40))))) ||
                     ((iVar11 = (*(code *)PTR_bcmp_00713b08)
                                          (local_f0,*(undefined8 *)(param_5 + 0x38)), iVar11 != 0 ||
                      ((local_d0 != *(long *)(param_5 + 0x58) ||
                       (iVar11 = (*(code *)PTR_bcmp_00713b08)
                                           (local_d8,*(undefined8 *)(param_5 + 0x50)), iVar11 != 0))
                      )))) goto LAB_00603628;
                  FUN_005fa380(&local_298,local_c0,local_b8);
                  if ((local_298 != '\x01') &&
                     ((((FUN_00233b80(&local_298,local_a8,local_a0), local_298 != '\x01' &&
                        (FUN_00233c50(&local_298,local_90,local_88), local_298 != '\x01')) &&
                       (FUN_00233b80(&local_298,local_78,local_70), local_298 != '\x01')) &&
                      (FUN_00233b00(&local_298,local_60,local_58), local_298 != '\x01')))) {
                    (*(code *)PTR_memcpy_00713ae8)(param_1,&local_140,0x110);
                    goto joined_r0x0060373a;
                  }
                }
                cVar9 = cStack_297;
              }
LAB_00603628:
              *(char *)(param_1 + 1) = cVar9;
              *param_1 = 0xffffffffffffffff;
              FUN_002800a0(&local_140);
              goto joined_r0x0060373a;
            }
            local_2c8 = CONCAT44(uStack_28c,uStack_290);
                    /* try { // try from 0060356a to 00603573 has its CatchHandler @ 00603775 */
            FUN_00281080(&local_2c8);
          }
        }
        else if (local_140 != 0) {
          (*(code *)PTR_free_00713af8)();
        }
      }
    }
    else if (cStack_2cf == '\0') {
      cStack_2cf = '\x01';
      lVar14 = local_308 - local_310;
      lVar12 = local_300;
      if ((lVar14 != 0 | local_2d0) == 1) goto LAB_0060322d;
    }
  }
  *(undefined1 *)(param_1 + 1) = 3;
  *param_1 = 0xffffffffffffffff;
joined_r0x0060373a:
  if (lVar8 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(uVar5);
  return;
}

