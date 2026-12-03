// FUN_0058f4b0

/* WARNING: Type propagation algorithm not settling */

undefined1  [16]
FUN_0058f4b0(char ****param_1,ulong ***param_2,char ****param_3,ulong ***param_4,char param_5)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  ulong ***pppuVar5;
  int *piVar6;
  ulong uVar7;
  uint uVar8;
  ulong ***pppuVar9;
  undefined1 *puVar10;
  ulong ***pppuVar11;
  long lVar12;
  ulong ****ppppuVar13;
  undefined **ppuVar14;
  char ****ppppcVar15;
  bool bVar16;
  undefined1 auVar17 [16];
  undefined1 local_381;
  ulong local_380;
  ulong ***local_378;
  char ****local_370;
  undefined8 local_368;
  ulong ***pppuStack_360;
  char ****local_358;
  ulong ***local_350;
  long local_348;
  undefined8 local_340;
  undefined8 local_338;
  ulong ****local_330;
  ulong uStack_328;
  ulong ***local_320;
  undefined4 local_2f8;
  ulong ***local_2e0;
  char ***local_1b0;
  ulong local_1a8 [47];
  
  FUN_006c1660(&local_330,param_1,param_2);
  if ((int)local_330 == 2) {
    uVar4 = 1;
    goto LAB_0058f521;
  }
  if (local_2e0 < (ulong ***)0x1000001 && (local_2f8 & 0xf000) == 0x8000) {
    if (param_4 == (ulong ***)0x0) {
      bVar16 = false;
    }
    else {
      bVar16 = *(char *)param_3 == '/';
    }
    local_320 = (ulong ***)CONCAT71(local_320._1_7_,0xff);
    local_2f8 = CONCAT22(CONCAT11(local_2f8._3_1_,bVar16),0x201);
    local_330 = (ulong ****)param_3;
    uStack_328 = (ulong)param_4;
    FUN_0069c450(&local_1b0,&local_330);
    if ((byte)((char)local_1b0 - 7U) < 0xf8) {
      auVar17 = FUN_0069c8c0(&local_330);
      if ((auVar17._0_8_ != 0) &&
         (pppuVar5 = (ulong ***)FUN_005f8670(auVar17._0_8_,auVar17._8_8_),
         pppuVar5 != (ulong ***)0x0)) {
        uVar4 = 1;
        uStack_328 = (ulong)pppuVar5;
        goto LAB_0058f521;
      }
    }
    if (param_5 != '\0') {
      if (param_2 == (ulong ***)0x0) {
        bVar16 = false;
      }
      else {
        bVar16 = *(char *)param_1 == '/';
      }
      local_320 = (ulong ***)CONCAT71(local_320._1_7_,0xff);
      local_2f8 = CONCAT22(CONCAT11(local_2f8._3_1_,bVar16),0x201);
      local_330 = (ulong ****)param_1;
      uStack_328 = (ulong)param_2;
      FUN_0069c450(&local_1b0,&local_330);
      if ((char)local_1b0 == '\t') {
        FUN_0065a6a0(&local_330,local_1a8[0],local_1a8[1]);
        if ((((int)local_330 != 1) && ((ulong ***)0x2 < local_320)) &&
           ((*(char *)((uStack_328 - 1) + (long)local_320) == 'b' &&
             *(short *)((uStack_328 - 3) + (long)local_320) == 0x642e ||
            (((ulong ***)0x6 < local_320 &&
             ((*(int *)((uStack_328 - 4) + (long)local_320) == 0x6c61772d &&
               *(int *)((uStack_328 - 7) + (long)local_320) == 0x2d62642e ||
              (*(int *)((uStack_328 - 4) + (long)local_320) == 0x6d68732d &&
               *(int *)((uStack_328 - 7) + (long)local_320) == 0x2d62642e)))))))) goto LAB_0058f9b6;
      }
      FUN_0069cdd0(&local_330,param_3,param_4);
      if ((int)local_330 == 2) {
        uVar8 = (uint)uStack_328;
        pppuVar5 = (ulong ***)uStack_328;
joined_r0x0058f6e2:
        if ((1 < (uVar8 & 3) - 2) && (((ulong)pppuVar5 & 3) != 0)) {
          (**(code **)((long)pppuVar5 + 0x17))((long)pppuVar5 - 1);
        }
      }
      else {
        pppuVar5 = (ulong ***)FUN_006ce760(param_3,param_4);
        if (pppuVar5 != (ulong ***)0x0) {
          uVar8 = (uint)pppuVar5;
          goto joined_r0x0058f6e2;
        }
      }
      local_358 = param_3;
      local_350 = param_4;
      if (param_2 < (ulong ***)0x180) {
        (*(code *)PTR_memcpy_00713ae8)(&local_1b0,param_1,param_2);
        *(undefined1 *)((long)&local_1b0 + (long)param_2) = 0;
        pppuVar5 = (ulong ***)((long)param_2 + 1);
        if (param_2 < (ulong ***)0xf) {
          pppuVar11 = (ulong ***)0x0;
          ppuVar14 = &PTR_s_file_name_contained_an_unexpecte_00710a00;
          do {
            if (*(char *)((long)&local_1b0 + (long)pppuVar11) == '\0') goto LAB_0058f829;
            pppuVar11 = (ulong ***)((long)pppuVar11 + 1);
          } while (pppuVar5 != pppuVar11);
        }
        else {
          pppuVar9 = (ulong ***)((long)&local_1b0 - (long)&local_1b0);
          if (pppuVar9 == (ulong ***)0x0) {
            pppuVar9 = (ulong ***)0x0;
LAB_0058f76f:
            do {
              if (((0x101010101010100 - *(ulong *)((long)&local_1b0 + (long)pppuVar9) |
                   *(ulong *)((long)&local_1b0 + (long)pppuVar9)) & 0x8080808080808080 &
                  (0x101010101010100 - *(ulong *)((long)local_1a8 + (long)pppuVar9) |
                  *(ulong *)((long)local_1a8 + (long)pppuVar9))) != 0x8080808080808080) break;
              pppuVar9 = pppuVar9 + 2;
            } while (pppuVar9 <= (ulong ***)((long)param_2 - 0xfU));
          }
          else {
            pppuVar11 = (ulong ***)0x0;
            do {
              if (*(char *)((long)&local_1b0 + (long)pppuVar11) == '\0') goto LAB_0058f829;
              pppuVar11 = (ulong ***)((long)pppuVar11 + 1);
            } while (pppuVar9 != pppuVar11);
            if (pppuVar9 <= (ulong ***)((long)param_2 - 0xfU)) goto LAB_0058f76f;
          }
          ppuVar14 = &PTR_s_file_name_contained_an_unexpecte_00710a00;
          if (pppuVar5 != pppuVar9) {
            lVar12 = 0;
LAB_0058f810:
            if (*(char *)((long)&local_1b0 + lVar12 + (long)pppuVar9) != '\0')
            goto code_r0x0058f816;
            pppuVar11 = (ulong ***)(lVar12 + (long)pppuVar9);
LAB_0058f829:
            if (pppuVar11 != param_2) {
LAB_0058f98d:
              ppuVar14 = &PTR_s_file_name_contained_an_unexpecte_00710a00;
              goto joined_r0x0058f997;
            }
            local_368 = &local_1b0;
            pppuStack_360 = pppuVar5;
            if ((ulong ***)0x17f < param_4) {
              puVar10 = &LAB_006cfea0;
              ppppuVar13 = (ulong ****)&local_368;
              pppuVar5 = param_4;
              ppppcVar15 = param_3;
              goto LAB_0058fcbd;
            }
            (*(code *)PTR_memcpy_00713ae8)(&local_330,param_3,param_4);
            *(undefined1 *)((long)&local_330 + (long)param_4) = 0;
            pppuVar5 = (ulong ***)((long)param_4 + 1);
            if (param_4 < (ulong ***)0xf) {
              pppuVar11 = (ulong ***)0x0;
              ppuVar14 = &PTR_s_file_name_contained_an_unexpecte_00710a00;
              while (*(char *)((long)&local_330 + (long)pppuVar11) != '\0') {
                pppuVar11 = (ulong ***)((long)pppuVar11 + 1);
                if (pppuVar5 == pppuVar11) goto joined_r0x0058f997;
              }
LAB_0058f92f:
              if (pppuVar11 != param_4) goto LAB_0058f98d;
              ppuVar14 = (undefined **)0x0;
              iVar3 = (*(code *)PTR_linkat_00713d18)(0xffffff9c,&local_1b0,0xffffff9c,&local_330,0);
              if (iVar3 != -1) goto joined_r0x0058f997;
              piVar6 = (int *)(*(code *)PTR___errno_location_00713b48)();
              if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
                PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
              }
              ppuVar14 = (undefined **)((long)*piVar6 << 0x20 | 2);
              if (ppuVar14 != (undefined **)0x0) goto LAB_0058f99d;
              goto LAB_0058f51f;
            }
            pppuVar9 = (ulong ***)((long)&local_330 - (long)&local_330);
            if (pppuVar9 == (ulong ***)0x0) {
              pppuVar9 = (ulong ***)0x0;
LAB_0058f8a2:
              do {
                if (((0x101010101010100 - *(ulong *)((long)&local_330 + (long)pppuVar9) |
                     *(ulong *)((long)&local_330 + (long)pppuVar9)) & 0x8080808080808080 &
                    (0x101010101010100 - *(ulong *)((long)&uStack_328 + (long)pppuVar9) |
                    *(ulong *)((long)&uStack_328 + (long)pppuVar9))) != 0x8080808080808080) break;
                pppuVar9 = pppuVar9 + 2;
              } while (pppuVar9 <= (ulong ***)((long)param_4 - 0xfU));
            }
            else {
              pppuVar11 = (ulong ***)0x0;
              do {
                if (*(char *)((long)&local_330 + (long)pppuVar11) == '\0') goto LAB_0058f92f;
                pppuVar11 = (ulong ***)((long)pppuVar11 + 1);
              } while (pppuVar9 != pppuVar11);
              if (pppuVar9 <= (ulong ***)((long)param_4 - 0xfU)) goto LAB_0058f8a2;
            }
            ppuVar14 = &PTR_s_file_name_contained_an_unexpecte_00710a00;
            if (pppuVar5 != pppuVar9) {
              lVar12 = 0;
              do {
                if (*(char *)((long)&local_330 + lVar12 + (long)pppuVar9) == '\0') {
                  pppuVar11 = (ulong ***)(lVar12 + (long)pppuVar9);
                  goto LAB_0058f92f;
                }
                lVar12 = lVar12 + 1;
              } while ((long)pppuVar5 - (long)pppuVar9 != lVar12);
            }
          }
        }
      }
      else {
        puVar10 = &LAB_006cff00;
        ppppuVar13 = (ulong ****)&local_358;
        pppuVar5 = param_2;
        ppppcVar15 = param_1;
LAB_0058fcbd:
        ppuVar14 = (undefined **)FUN_006c2fc0(ppppcVar15,pppuVar5,ppppuVar13,puVar10);
      }
joined_r0x0058f997:
      if (ppuVar14 == (undefined **)0x0) goto LAB_0058f51f;
LAB_0058f99d:
      if ((1 < ((uint)ppuVar14 & 3) - 2) && (((ulong)ppuVar14 & 3) != 0)) {
        (**(code **)((long)ppuVar14 + 0x17))((long)ppuVar14 + -1);
      }
    }
LAB_0058f9b6:
    FUN_006d2cd0(&local_330,param_1,param_2);
    pppuVar5 = local_320;
    if (local_330 == (ulong ****)0xffffffffffffffff) {
      uVar4 = 1;
      goto LAB_0058f521;
    }
    if (local_320 < (ulong ***)0x1000001) {
                    /* try { // try from 0058fa03 to 0058fa16 has its CatchHandler @ 0058fd5c */
      local_370 = (char ****)local_330;
      local_378 = (ulong ***)uStack_328;
      FUN_006fc4e0(&local_330);
      local_368 = (char ****)local_330;
      pppuStack_360 = (ulong ***)uStack_328;
      local_330 = (ulong ****)0x0;
      uStack_328 = 1;
      local_320 = (ulong ***)0x0;
                    /* try { // try from 0058fa3c to 0058fa51 has its CatchHandler @ 0058fd83 */
      cVar2 = FUN_006fc610(&local_368,&local_330,&PTR_LAB_0070d540);
      uVar7 = uStack_328;
      ppppuVar13 = local_330;
      if (cVar2 != '\0') {
                    /* try { // try from 0058fcd3 to 0058fcf6 has its CatchHandler @ 0058fd83 */
                    /* WARNING: Subroutine does not return */
        FUN_0065c9e0(&DAT_0018c456,0x37,&local_381,&DAT_0070a508,
                     &PTR_s__rustc_48a229ceaefd4985c50990b14_007103e0);
      }
      if (local_320 < (ulong ***)0x9) {
        if (local_320 != (ulong ***)0x8) goto LAB_0058fa76;
      }
      else if (*(char *)(uStack_328 + 8) < -0x40) {
LAB_0058fa76:
                    /* try { // try from 0058fa76 to 0058facc has its CatchHandler @ 0058fd76 */
                    /* WARNING: Subroutine does not return */
        FUN_0065c2e0(uStack_328,local_320,0,8,&PTR_s_src_pool_rs_0070ccb8);
      }
      local_358 = (char ****)uStack_328;
      local_350 = (ulong ***)0x8;
      local_330 = (ulong ****)&local_358;
      uStack_328 = (ulong)&LAB_0062ad60;
      FUN_00651c70(&local_348,&DAT_001685b3,&local_330);
      if (ppppuVar13 != (ulong ****)0x0) {
        (*(code *)PTR_free_00713af8)(uVar7);
      }
                    /* try { // try from 0058fae5 to 0058fafa has its CatchHandler @ 0058fd4c */
      FUN_006c1c20(&local_1b0,param_3,param_4,local_340,local_338);
      if (local_348 != 0) {
        (*(code *)PTR_free_00713af8)(local_340);
      }
      ppppuVar13 = (ulong ****)local_370;
      uStack_328 = CONCAT26((short)(uStack_328 >> 0x30),0x10000000100);
      local_330 = (ulong ****)0x180000a0000;
                    /* try { // try from 0058fb44 to 0058fb5f has its CatchHandler @ 0058fd61 */
      local_380 = local_1a8[0];
      FUN_006cd150(&local_368,&local_330,local_1a8[0],local_1a8[1]);
      if ((int)local_368 == 1) {
        pppuVar11 = pppuStack_360;
      }
      else {
        uVar1 = local_368._4_4_;
                    /* try { // try from 0058fb73 to 0058fb92 has its CatchHandler @ 0058fd3e */
        pppuVar11 = (ulong ***)FUN_0064ede0(local_368._4_4_,local_378,pppuVar5);
        if ((pppuVar11 == (ulong ***)0x0) &&
           (pppuVar11 = (ulong ***)FUN_006c2480(uVar1), pppuVar11 == (ulong ***)0x0)) {
          (*(code *)PTR_close_00713b10)(uVar1);
          ppppuVar13 = (ulong ****)local_370;
                    /* try { // try from 0058fbf2 to 0058fc09 has its CatchHandler @ 0058fd61 */
          pppuVar11 = (ulong ***)FUN_006cf5f0(local_380,local_1a8[1],param_3,param_4);
          if (pppuVar11 == (ulong ***)0x0) {
                    /* try { // try from 0058fc4c to 0058fc7b has its CatchHandler @ 0058fd61 */
            uVar7 = FUN_006cf280(param_3,param_4,0x180);
            if (((uVar7 != 0) && (1 < ((uint)uVar7 & 3) - 2)) && ((uVar7 & 3) != 0)) {
              (**(code **)(uVar7 + 0x17))(uVar7 - 1);
            }
            if (CONCAT71(local_1b0._1_7_,(char)local_1b0) != 0) {
              (*(code *)PTR_free_00713af8)(local_380);
            }
            local_2e0 = pppuVar5;
            if (ppppuVar13 != (ulong ****)0x0) {
              (*(code *)PTR_free_00713af8)(local_378);
            }
            goto LAB_0058f51f;
          }
                    /* try { // try from 0058fc12 to 0058fc46 has its CatchHandler @ 0058fd19 */
          uVar7 = FUN_006ce760(local_380,local_1a8[1]);
          if (((uVar7 != 0) && (1 < ((uint)uVar7 & 3) - 2)) && ((uVar7 & 3) != 0)) {
            (**(code **)(uVar7 + 0x17))(uVar7 - 1);
          }
        }
        else {
          (*(code *)PTR_close_00713b10)(uVar1);
          ppppuVar13 = (ulong ****)local_370;
        }
      }
      if (CONCAT71(local_1b0._1_7_,(char)local_1b0) != 0) {
        (*(code *)PTR_free_00713af8)(local_380);
      }
      uVar4 = 1;
      pppuVar5 = local_378;
      pppuVar9 = (ulong ***)uStack_328;
    }
    else {
      pppuVar11 = (ulong ***)0x0;
      uVar4 = 0;
      pppuVar5 = (ulong ***)uStack_328;
      pppuVar9 = (ulong ***)uStack_328;
      ppppuVar13 = local_330;
    }
    uStack_328 = (ulong)pppuVar11;
    if (ppppuVar13 != (ulong ****)0x0) {
      uStack_328 = (ulong)pppuVar9;
      (*(code *)PTR_free_00713af8)(pppuVar5);
      uStack_328 = (ulong)pppuVar11;
    }
  }
  else {
    local_2e0 = (ulong ***)0x0;
LAB_0058f51f:
    uVar4 = 0;
    uStack_328 = (ulong)local_2e0;
  }
LAB_0058f521:
  auVar17._8_8_ = uStack_328;
  auVar17._0_8_ = uVar4;
  return auVar17;
code_r0x0058f816:
  lVar12 = lVar12 + 1;
  if ((long)pppuVar5 - (long)pppuVar9 == lVar12) goto joined_r0x0058f997;
  goto LAB_0058f810;
}

