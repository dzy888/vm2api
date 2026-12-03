// FUN_0067cdd4

void FUN_0067cdd4(long param_1,ulong param_2,ulong param_3,ulong param_4,uint param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  undefined **ppuVar5;
  long lVar6;
  ulong uVar7;
  char *pcVar8;
  
  uVar4 = param_3 - param_4;
  if (param_3 <= param_4) {
    uVar4 = param_4 - param_3;
  }
  uVar7 = (param_5 & 0xfffffffc) + param_4;
  if (param_3 < param_4 && uVar4 == 1) {
    if (param_2 <= param_4 - 1) {
      ppuVar5 = &PTR_s__rust_deps_miniz_oxide_0_8_9_src_0070fac8;
      param_3 = param_4 - 1;
      goto LAB_0067d177;
    }
    if ((uVar7 < param_4) || (param_2 < uVar7)) {
                    /* WARNING: Subroutine does not return */
      FUN_0065a8a0(param_4,uVar7,param_2,&PTR_s__rust_deps_miniz_oxide_0_8_9_src_0070fae0);
    }
    (*(code *)PTR_memset_00713b30)
              (param_1 + param_4,*(undefined1 *)(param_1 + -1 + param_4),
               (ulong)(param_5 & 0xfffffffc));
    param_3 = uVar7 - 1;
    param_4 = uVar7;
    switch(param_5 & 3) {
    case 0:
      goto code_r0x0067d04a;
    case 2:
      goto code_r0x0067cfb4;
    case 3:
      goto code_r0x0067cfe8;
    }
code_r0x0067cf96:
    if (param_2 <= param_3) {
      ppuVar5 = (undefined **)&UNK_0070fb70;
      goto LAB_0067d177;
    }
    if (param_2 <= param_4) {
      ppuVar5 = (undefined **)&UNK_0070fb88;
      goto code_r0x0067d174;
    }
  }
  else {
    uVar4 = 0;
    if (2 < param_2) {
      uVar4 = param_2 - 3;
    }
    if (uVar7 <= uVar4) {
      uVar4 = uVar7;
    }
    if (param_3 < param_4 && 3 < param_4 - param_3) {
      if (param_4 < uVar4) {
        uVar7 = param_3;
        do {
          param_3 = uVar7 + 3;
          if (param_2 <= param_3) {
            ppuVar5 = &PTR_s__rustc_48a229ceaefd4985c50990b14_0070f990;
            uVar7 = 0;
LAB_0067d098:
                    /* WARNING: Subroutine does not return */
            FUN_0065a8a0(uVar7,param_3,param_2,ppuVar5);
          }
          param_3 = uVar7 + 4;
          if (0xfffffffffffffffb < uVar7) {
            ppuVar5 = &PTR_s__rustc_48a229ceaefd4985c50990b14_007113a8;
            goto LAB_0067d098;
          }
          if (param_2 - 4 < param_4) {
                    /* WARNING: Subroutine does not return */
            FUN_00658950(&DAT_0018aec5,0x2b,&PTR_s__rust_deps_miniz_oxide_0_8_9_src_0070fc90);
          }
          *(undefined4 *)(param_1 + param_4) = *(undefined4 *)(param_1 + uVar7);
          param_4 = param_4 + 4;
          uVar7 = param_3;
        } while (param_4 < uVar4);
      }
    }
    else if (param_4 < uVar4) {
      lVar1 = param_3 + param_1;
      lVar2 = param_4 + param_1;
      lVar6 = 0;
      do {
        if (param_2 <= param_4 + lVar6 + 3) {
          pcVar8 = "assertion failed: out_pos + 3 < out_slice.len()";
          ppuVar5 = &PTR_s__rust_deps_miniz_oxide_0_8_9_src_0070faf8;
          goto code_r0x0067d061;
        }
        if (param_2 <= param_3 + lVar6 + 3) {
          pcVar8 = 
          "assertion failed: (source_pos + 3) & out_buf_size_mask < out_slice.len()assertion failed: out_pos + 1 < out_slice.len()assertion failed: (source_pos + 1) & out_buf_size_mask < out_slice.len()assertion failed: out_pos + 2 < out_slice.len()assertion failed: (source_pos + 2) & out_buf_size_mask < out_slice.len()"
          ;
          ppuVar5 = &PTR_s__rust_deps_miniz_oxide_0_8_9_src_0070fb10;
          goto code_r0x0067d079;
        }
        if (param_2 <= param_3 + lVar6) {
          ppuVar5 = &PTR_s__rust_deps_miniz_oxide_0_8_9_src_0070fb28;
          param_3 = param_3 + lVar6;
          goto LAB_0067d177;
        }
        *(undefined1 *)(lVar2 + lVar6) = *(undefined1 *)(lVar1 + lVar6);
        uVar7 = param_3 + lVar6 + 1;
        if (param_2 <= uVar7) {
          ppuVar5 = &PTR_s__rust_deps_miniz_oxide_0_8_9_src_0070fb40;
          param_3 = uVar7;
          goto LAB_0067d177;
        }
        *(undefined1 *)(lVar2 + 1 + lVar6) = *(undefined1 *)(lVar1 + 1 + lVar6);
        uVar7 = param_3 + lVar6 + 2;
        if (param_2 <= uVar7) {
          ppuVar5 = &PTR_s__rust_deps_miniz_oxide_0_8_9_src_0070fb58;
          param_3 = uVar7;
          goto LAB_0067d177;
        }
        *(undefined1 *)(lVar2 + 2 + lVar6) = *(undefined1 *)(lVar1 + 2 + lVar6);
        *(undefined1 *)(lVar2 + 3 + lVar6) = *(undefined1 *)(lVar1 + 3 + lVar6);
        lVar3 = param_4 + lVar6;
        lVar6 = lVar6 + 4;
      } while (lVar3 + 4U < uVar4);
      param_3 = param_3 + lVar6;
      param_4 = param_4 + lVar6;
    }
    switch(param_5 & 3) {
    case 0:
      goto code_r0x0067d04a;
    case 1:
      goto code_r0x0067cf96;
    case 2:
code_r0x0067cfb4:
      uVar4 = param_4 + 1;
      if (param_2 <= uVar4) {
        pcVar8 = 
        "assertion failed: out_pos + 1 < out_slice.len()assertion failed: (source_pos + 1) & out_buf_size_mask < out_slice.len()assertion failed: out_pos + 2 < out_slice.len()assertion failed: (source_pos + 2) & out_buf_size_mask < out_slice.len()"
        ;
        ppuVar5 = (undefined **)&UNK_0070fba0;
code_r0x0067d061:
                    /* WARNING: Subroutine does not return */
        FUN_0065a970(pcVar8,0x2f,ppuVar5);
      }
      uVar7 = param_3 + 1;
      if (param_2 <= uVar7) {
        pcVar8 = 
        "assertion failed: (source_pos + 1) & out_buf_size_mask < out_slice.len()assertion failed: out_pos + 2 < out_slice.len()assertion failed: (source_pos + 2) & out_buf_size_mask < out_slice.len()"
        ;
        ppuVar5 = (undefined **)&UNK_0070fbb8;
code_r0x0067d079:
                    /* WARNING: Subroutine does not return */
        FUN_0065a970(pcVar8,0x48,ppuVar5);
      }
      if (param_2 <= param_3) {
        ppuVar5 = (undefined **)&UNK_0070fbd0;
        goto LAB_0067d177;
      }
      if (param_2 <= param_4) {
        ppuVar5 = (undefined **)&UNK_0070fbe8;
        goto code_r0x0067d174;
      }
code_r0x0067d034:
      *(undefined1 *)(param_1 + param_4) = *(undefined1 *)(param_1 + param_3);
      param_4 = uVar4;
      param_3 = uVar7;
      break;
    case 3:
code_r0x0067cfe8:
      uVar4 = param_4 + 2;
      if (param_2 <= uVar4) {
        pcVar8 = 
        "assertion failed: out_pos + 2 < out_slice.len()assertion failed: (source_pos + 2) & out_buf_size_mask < out_slice.len()"
        ;
        ppuVar5 = (undefined **)&UNK_0070fc00;
        goto code_r0x0067d061;
      }
      uVar7 = param_3 + 2;
      if (param_2 <= uVar7) {
        pcVar8 = "assertion failed: (source_pos + 2) & out_buf_size_mask < out_slice.len()";
        ppuVar5 = (undefined **)&UNK_0070fc18;
        goto code_r0x0067d079;
      }
      if (param_2 <= param_3) {
        ppuVar5 = (undefined **)&UNK_0070fc30;
        goto LAB_0067d177;
      }
      if (param_4 < param_2) {
        *(undefined1 *)(param_1 + param_4) = *(undefined1 *)(param_1 + param_3);
        param_3 = param_3 + 1;
        if (param_2 <= param_3) {
          ppuVar5 = (undefined **)&UNK_0070fc60;
          goto LAB_0067d177;
        }
        param_4 = param_4 + 1;
        if (param_4 < param_2) goto code_r0x0067d034;
        ppuVar5 = (undefined **)&UNK_0070fc78;
      }
      else {
        ppuVar5 = (undefined **)&UNK_0070fc48;
      }
code_r0x0067d174:
      param_3 = param_4;
LAB_0067d177:
                    /* WARNING: Subroutine does not return */
      FUN_006599f3(param_3,param_2,ppuVar5);
    }
  }
  *(undefined1 *)(param_1 + param_4) = *(undefined1 *)(param_1 + param_3);
code_r0x0067d04a:
  return;
}

