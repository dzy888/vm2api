// FUN_002614d0

long * FUN_002614d0(long *param_1)

{
  long lVar1;
  long *plVar2;
  byte bVar3;
  ulong *puVar4;
  undefined8 *puVar5;
  code *pcVar6;
  undefined *puVar7;
  long lVar8;
  int iVar9;
  long *plVar10;
  ulong uVar11;
  long lVar12;
  undefined **ppuVar13;
  ulong uVar14;
  int iVar15;
  long *plVar16;
  long *in_FS_OFFSET;
  bool bVar17;
  bool bVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  long *plStack_4a0;
  ulong uStack_498;
  long lStack_490;
  long *plStack_488;
  undefined8 uStack_480;
  ulong uStack_478;
  undefined **ppuStack_470;
  long lStack_468;
  long *plStack_460;
  ulong uStack_458;
  undefined4 uStack_450;
  undefined1 auStack_44c [172];
  undefined1 uStack_3a0;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  long lStack_210;
  undefined1 auStack_208 [88];
  long lStack_1b0;
  int aiStack_198 [2];
  undefined1 auStack_190 [32];
  undefined1 uStack_170;
  undefined8 uStack_168;
  
  bVar3 = *(byte *)(param_1 + 0x9d);
  if (bVar3 != 0) {
    if (bVar3 == 3) {
      plVar10 = (long *)FUN_002613c0(param_1 + 0x20);
      return plVar10;
    }
    return (long *)(ulong)bVar3;
  }
  bVar3 = *(byte *)(param_1 + 0x1d);
  *(int *)(param_1 + 0x1d) = 0;
  puVar7 = PTR_kill_00713b18;
  if ((1 < *(uint *)((long)param_1 + 0xec) & bVar3) == 1) {
    (*(code *)PTR_kill_00713b18)(-*(uint *)((long)param_1 + 0xec),9);
    (*(code *)puVar7)();
  }
  uStack_480 = *param_1;
  uStack_478 = param_1[1];
  ppuStack_470 = (undefined **)param_1[2];
  lStack_468 = param_1[3];
  *param_1 = 2;
  if (uStack_480 != 2) {
    FUN_00281320();
  }
  uStack_480 = param_1[4];
  uStack_478 = param_1[5];
  ppuStack_470 = (undefined **)param_1[6];
  lStack_468 = param_1[7];
  param_1[4] = 2;
  if (uStack_480 != 2) {
    FUN_00282350();
  }
  puVar4 = (ulong *)param_1[0x1f];
  param_1[0x1f] = 0;
  if (puVar4 != (ulong *)0x0) {
    uVar11 = *puVar4;
    do {
      if ((uVar11 & 0x22) != 0) {
        bVar18 = false;
        uStack_480 = 0;
        break;
      }
      if ((uVar11 & 1) == 0) {
        if ((uVar11 & 4) != 0) {
          uStack_168 = uVar11 | 0x20;
          goto LAB_0027bf51;
        }
        if ((long)uVar11 < 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0065a970(&DAT_0018e5dd,0x2f,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712ce0);
        }
        uStack_168 = uVar11 + 100;
        bVar18 = true;
      }
      else {
        uStack_168 = uVar11 | 0x24;
LAB_0027bf51:
        bVar18 = false;
      }
      uStack_480 = 1;
      LOCK();
      uVar14 = *puVar4;
      bVar17 = uVar11 == uVar14;
      if (bVar17) {
        *puVar4 = uStack_168;
      }
      else {
        uVar11 = uVar14;
      }
      UNLOCK();
    } while (!bVar17);
    if (bVar18) {
      (**(code **)(puVar4[2] + 8))(puVar4);
    }
    LOCK();
    uVar11 = *puVar4;
    if (uVar11 == 0xcc) {
      *puVar4 = 0x84;
    }
    UNLOCK();
    if (uVar11 != 0xcc) {
      (**(code **)(puVar4[2] + 0x20))(puVar4);
    }
  }
  lVar12 = param_1[8];
  param_1[8] = -1;
  if (lVar12 == -1) goto LAB_0027c356;
  lStack_210 = lVar12;
  (*(code *)PTR_memcpy_00713ae8)(auStack_208,param_1 + 9,0xa0);
  FUN_006f50c0(&uStack_480,&lStack_210);
  if (((int)uStack_480 != 0) || (uStack_480._4_4_ != 0)) {
    if ((((int)uStack_480 != 0) && (1 < ((uint)uStack_478 & 3) - 2)) && ((uStack_478 & 3) != 0)) {
      (**(code **)(uStack_478 + 0x17))(uStack_478 - 1);
    }
LAB_0027c2b2:
    if (lStack_1b0 == -2) {
LAB_0027c33a:
      FUN_00281630(&lStack_210);
    }
    else {
      if ((int)lStack_1b0 == -1) {
        if (aiStack_198[0] == 2) {
          ppuVar13 = &PTR_s__work_vendor_tokio_1_54_1_src_pr_00712b08;
LAB_0027c8ec:
                    /* WARNING: Subroutine does not return */
          FUN_0065c9a0(&DAT_0018e488,0x13,ppuVar13);
        }
      }
      else if ((int)lStack_1b0 == 2) {
        ppuVar13 = &PTR_s__work_vendor_tokio_1_54_1_src_pr_00712b20;
        goto LAB_0027c8ec;
      }
      if ((char)in_FS_OFFSET[-0x16] == '\0') {
        uVar14 = in_FS_OFFSET[-0x1f];
        uVar11 = uStack_498;
        lVar8 = lStack_490;
      }
      else {
        if ((char)in_FS_OFFSET[-0x16] == '\x02') goto LAB_0027c33a;
        FUN_006bb7e0(*in_FS_OFFSET + -0xf8,&LAB_006d6cd0);
        *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
        uVar14 = in_FS_OFFSET[-0x1f];
        uVar11 = uStack_498;
        lVar8 = lStack_490;
      }
      uStack_498 = uVar11;
      lStack_490 = lVar8;
      if (0x7ffffffffffffffe < uVar14) goto LAB_0027c8ce;
      in_FS_OFFSET[-0x1f] = uVar14 + 1;
      uStack_498 = in_FS_OFFSET[-0x1e];
      if (uStack_498 == 2) {
        in_FS_OFFSET[-0x1f] = uVar14;
        uStack_498 = uVar11;
        goto LAB_0027c33a;
      }
      plVar10 = (long *)in_FS_OFFSET[-0x1d];
      lStack_490 = 1;
      LOCK();
      lVar12 = *plVar10;
      *plVar10 = *plVar10 + 1;
      UNLOCK();
      if (uStack_498 == 1) {
        if (lVar12 < 0) goto LAB_0027c94f;
      }
      else {
        if (lVar12 < 0) goto LAB_0027c94f;
        lStack_490 = 0;
      }
      in_FS_OFFSET[-0x1f] = in_FS_OFFSET[-0x1f] + -1;
      do {
        uVar14 = DAT_00715e08;
        LOCK();
        uVar11 = DAT_00715e08 + 1;
        UNLOCK();
        bVar18 = DAT_00715e08 == 0;
        DAT_00715e08 = uVar11;
      } while (bVar18);
      LOCK();
      lVar12 = *plVar10;
      *plVar10 = *plVar10 + 1;
      UNLOCK();
      uVar11 = uStack_498;
      lVar8 = lStack_490;
      plStack_488 = plVar10;
      plStack_460 = plVar10;
      if (lStack_490 == 0) {
        if (lVar12 < 0) goto LAB_0027c94f;
        plVar2 = (long *)plVar10[0x42];
        uVar19 = 0;
        uVar20 = 0;
        uVar21 = 0;
        uVar22 = 0;
        if (plVar2 != (long *)0x0) {
          LOCK();
          lVar12 = *plVar2;
          *plVar2 = *plVar2 + 1;
          UNLOCK();
          if (*plVar2 == 0 || SCARRY8(lVar12,1) != *plVar2 < 0) goto LAB_0027c94f;
          uVar19 = (undefined4)plVar10[0x42];
          uVar20 = *(undefined4 *)((long)plVar10 + 0x214);
          uVar21 = (undefined4)plVar10[0x43];
          uVar22 = *(undefined4 *)((long)plVar10 + 0x21c);
        }
        puVar7 = PTR_memcpy_00713ae8;
        (*(code *)PTR_memcpy_00713ae8)((long)&uStack_168 + 4,&lStack_210,0xa8);
        uStack_480 = 0xcc;
        uStack_478 = 0;
        ppuStack_470 = &PTR_LAB_0070b500;
        lStack_468 = 0;
        uStack_458 = uVar14;
        uStack_450 = 0;
        (*(code *)puVar7)(auStack_44c,&uStack_168,0xac);
        uStack_3a0 = 0;
        uStack_308 = 0;
        uStack_300 = 0;
        uStack_2f8 = 0;
        plStack_4a0 = (long *)0x0;
        uStack_2e8 = uVar19;
        uStack_2e4 = uVar20;
        uStack_2e0 = uVar21;
        uStack_2dc = uVar22;
        iVar15 = (*(code *)PTR_posix_memalign_00713b28)(&plStack_4a0,0x80,0x200);
        plVar2 = plStack_4a0;
        plVar16 = (long *)0x0;
        if (iVar15 == 0) {
          plVar16 = plStack_4a0;
        }
        if (plVar16 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_006517b2(0x80,0x200);
        }
        (*(code *)PTR_memcpy_00713ae8)(plStack_4a0,&uStack_480,0x200);
        lVar12 = FUN_00497dc0(plVar10 + 0x27,plVar2,plVar2);
        uStack_480 = uVar14;
        if (plVar10[0x40] != 0) {
          (**(code **)(plVar10[0x41] + 0x28))
                    (plVar10[0x40] + (*(long *)(plVar10[0x41] + 0x10) - 1U & 0xfffffffffffffff0) +
                     0x10,&uStack_480);
        }
        if (lVar12 != 0) {
          FUN_006f7100(&plStack_488);
        }
      }
      else {
        if (lVar12 < 0) goto LAB_0027c94f;
        plVar2 = (long *)plVar10[0x62];
        uVar19 = 0;
        uVar20 = 0;
        uVar21 = 0;
        uVar22 = 0;
        if (plVar2 != (long *)0x0) {
          LOCK();
          lVar12 = *plVar2;
          *plVar2 = *plVar2 + 1;
          UNLOCK();
          if (*plVar2 == 0 || SCARRY8(lVar12,1) != *plVar2 < 0) goto LAB_0027c94f;
          uVar19 = (undefined4)plVar10[0x62];
          uVar20 = *(undefined4 *)((long)plVar10 + 0x314);
          uVar21 = (undefined4)plVar10[99];
          uVar22 = *(undefined4 *)((long)plVar10 + 0x31c);
        }
        puVar7 = PTR_memcpy_00713ae8;
        (*(code *)PTR_memcpy_00713ae8)((long)&uStack_168 + 4,&lStack_210,0xa8);
        uStack_480 = 0xcc;
        uStack_478 = 0;
        ppuStack_470 = &PTR_LAB_0070b550;
        lStack_468 = 0;
        uStack_458 = uVar14;
        uStack_450 = 0;
        (*(code *)puVar7)(auStack_44c,&uStack_168,0xac);
        uStack_3a0 = 0;
        uStack_308 = 0;
        uStack_300 = 0;
        uStack_2f8 = 0;
        plStack_4a0 = (long *)0x0;
        uStack_2e8 = uVar19;
        uStack_2e4 = uVar20;
        uStack_2e0 = uVar21;
        uStack_2dc = uVar22;
        iVar15 = (*(code *)PTR_posix_memalign_00713b28)(&plStack_4a0,0x80,0x200);
        plVar2 = plStack_4a0;
        plVar16 = (long *)0x0;
        if (iVar15 == 0) {
          plVar16 = plStack_4a0;
        }
        if (plVar16 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_006517b2(0x80,0x200);
        }
        (*(code *)PTR_memcpy_00713ae8)(plStack_4a0,&uStack_480,0x200);
        lVar12 = FUN_00497dc0(plVar10 + 0x3e,plVar2,plVar2);
        uStack_480 = uVar14;
        if (plVar10[0x60] != 0) {
          (**(code **)(plVar10[0x61] + 0x28))
                    (plVar10[0x60] + (*(long *)(plVar10[0x61] + 0x10) - 1U & 0xfffffffffffffff0) +
                     0x10,&uStack_480);
        }
        if (lVar12 != 0) {
          FUN_006f4c60(plVar10 + 0x10,lVar12,0);
        }
      }
      LOCK();
      lVar12 = *plVar16;
      if (lVar12 == 0xcc) {
        *plVar16 = 0x84;
      }
      UNLOCK();
      if (lVar12 != 0xcc) {
        (**(code **)(plVar16[2] + 0x20))(plVar16);
      }
      LOCK();
      *plVar10 = *plVar10 + -1;
      UNLOCK();
      if ((uStack_498 & 1) == 0) {
        if (*plVar10 == 0) {
          FUN_006d78f0(plVar10);
        }
      }
      else if (*plVar10 == 0) {
        FUN_006d7950(plVar10);
      }
    }
    if (param_1[8] != -1) {
      FUN_00281630();
    }
LAB_0027c356:
    if ((int)*param_1 != 2) {
      FUN_00281320(param_1);
    }
    plVar10 = (long *)param_1[0x1e];
    LOCK();
    *plVar10 = *plVar10 + -1;
    UNLOCK();
    if (*plVar10 == 0) {
      plVar10 = (long *)FUN_00694bc0(param_1[0x1e]);
    }
    puVar5 = (undefined8 *)param_1[0x1f];
    if (puVar5 != (undefined8 *)0x0) {
      plVar10 = (long *)0xcc;
      LOCK();
      plVar2 = (long *)*puVar5;
      if (plVar2 == (long *)0xcc) {
        *puVar5 = 0x84;
      }
      else {
        plVar10 = plVar2;
      }
      UNLOCK();
      if (plVar2 != (long *)0xcc) {
        plVar10 = (long *)(**(code **)(puVar5[2] + 0x20))();
      }
    }
    if ((int)param_1[4] != 2) {
      plVar10 = (long *)FUN_00282350(param_1 + 4);
    }
    return plVar10;
  }
  if (lStack_1b0 != -2) {
    if ((int)lStack_1b0 == -1) {
      if (aiStack_198[0] == 2) {
        ppuVar13 = &PTR_s__work_vendor_tokio_1_54_1_src_pr_00712b38;
        goto LAB_0027c8ec;
      }
      uVar11 = FUN_006c37c0(aiStack_198);
    }
    else {
      if ((int)lStack_1b0 == 2) {
        ppuVar13 = &PTR_s__work_vendor_tokio_1_54_1_src_pr_00712b50;
        goto LAB_0027c8ec;
      }
      uVar11 = FUN_006c37c0(auStack_190);
    }
    if (uVar11 == 0) {
      uStack_170 = 0;
    }
    else if ((1 < ((uint)uVar11 & 3) - 2) && ((uVar11 & 3) != 0)) {
      (**(code **)(uVar11 + 0x17))(uVar11 - 1);
    }
  }
  FUN_006f50c0(&uStack_480,&lStack_210);
  if (((int)uStack_480 != 0) || (uStack_480._4_4_ != 0)) {
    if (((int)uStack_480 != 0) && ((1 < ((uint)uStack_478 & 3) - 2 && ((uStack_478 & 3) != 0)))) {
      (**(code **)(uStack_478 + 0x17))(uStack_478 - 1);
    }
    goto LAB_0027c2b2;
  }
  if ((char)in_FS_OFFSET[-0x16] != '\0') {
    if ((char)in_FS_OFFSET[-0x16] != '\x02') {
      FUN_006bb7e0(*in_FS_OFFSET + -0xf8,&LAB_006d6cd0);
      *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
      uVar11 = in_FS_OFFSET[-0x1f];
      goto joined_r0x0027c8c8;
    }
LAB_0027c12d:
    puVar7 = PTR_clock_nanosleep_00713b90;
    iVar15 = 0;
    do {
      uVar11 = 2000000;
      uVar14 = 0;
      do {
        uStack_480 = 0x7fffffffffffffff;
        if (uVar14 < 0x7fffffffffffffff) {
          uStack_480 = uVar14;
        }
        uVar14 = uVar14 - uStack_480;
        uStack_478 = uVar11;
        iVar9 = (*(code *)puVar7)(1,0,&uStack_480,&uStack_480);
        uStack_168 = CONCAT44(uStack_168._4_4_,iVar9);
        if (iVar9 == 0) {
          uVar11 = 0;
        }
        else {
          if (iVar9 != 4) {
            FUN_006bc967(&uStack_168,&DAT_00158a1c,&PTR_s__rustc_48a229ceaefd4985c50990b14_00711498)
            ;
            uVar11 = uStack_498;
            lVar8 = lStack_490;
            goto LAB_0027c94f;
          }
          uVar14 = uVar14 + uStack_480;
          uVar11 = uStack_478;
        }
      } while (0 < (long)uVar11 || uVar14 != 0);
      FUN_006f50c0(&uStack_480);
      if (((int)uStack_480 != 0) || (uStack_480._4_4_ != 0)) {
        if (((int)uStack_480 != 0) && ((1 < ((uint)uStack_478 & 3) - 2 && ((uStack_478 & 3) != 0))))
        {
          (**(code **)(uStack_478 + 0x17))(uStack_478 - 1);
        }
        break;
      }
      iVar15 = iVar15 + 1;
    } while (iVar15 != 0x19);
    goto LAB_0027c2b2;
  }
  uVar11 = in_FS_OFFSET[-0x1f];
joined_r0x0027c8c8:
  if (uVar11 < 0x7fffffffffffffff) {
    in_FS_OFFSET[-0x1f] = uVar11 + 1;
    lVar12 = in_FS_OFFSET[-0x1e];
    if (lVar12 != 2) {
      plVar10 = (long *)in_FS_OFFSET[-0x1d];
      LOCK();
      lVar1 = *plVar10;
      *plVar10 = *plVar10 + 1;
      UNLOCK();
      uVar11 = uStack_498;
      lVar8 = lStack_490;
      if ((int)lVar12 == 1) {
        if (lVar1 < 0) goto LAB_0027c94f;
        in_FS_OFFSET[-0x1f] = in_FS_OFFSET[-0x1f] + -1;
        LOCK();
        *plVar10 = *plVar10 + -1;
        UNLOCK();
        if (*plVar10 == 0) {
          FUN_006d7950();
        }
      }
      else {
        if (lVar1 < 0) goto LAB_0027c94f;
        in_FS_OFFSET[-0x1f] = in_FS_OFFSET[-0x1f] + -1;
        LOCK();
        *plVar10 = *plVar10 + -1;
        UNLOCK();
        if (*plVar10 == 0) {
          FUN_006d78f0();
        }
      }
      goto LAB_0027c2b2;
    }
    in_FS_OFFSET[-0x1f] = uVar11;
    goto LAB_0027c12d;
  }
LAB_0027c8ce:
  FUN_0065c950(&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711e08);
  uVar11 = uStack_498;
  lVar8 = lStack_490;
LAB_0027c94f:
  lStack_490 = lVar8;
  uStack_498 = uVar11;
                    /* WARNING: Does not return */
  pcVar6 = (code *)invalidInstructionException();
  (*pcVar6)();
}

