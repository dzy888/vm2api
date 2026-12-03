// FUN_0055d060

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0055d060(undefined1 *param_1,long *param_2)

{
  long lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined8 uVar6;
  undefined8 local_98;
  char *local_90;
  undefined8 local_88;
  undefined1 local_80 [8];
  undefined8 local_78;
  long local_70;
  char local_60 [32];
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  
  local_40 = 0;
  local_30 = 0;
  uVar6 = 0x10;
  pcVar5 = (char *)(*(code *)PTR_malloc_00713ae0)(0x10);
  uVar4 = _UNK_001543dc;
  uVar3 = _UNK_001543d8;
  uVar2 = _UNK_001543d4;
  if (pcVar5 != (char *)0x0) {
    *(undefined4 *)pcVar5 = _DAT_001543d0;
    *(undefined4 *)(pcVar5 + 4) = uVar2;
    *(undefined4 *)(pcVar5 + 8) = uVar3;
    *(undefined4 *)(pcVar5 + 0xc) = uVar4;
    local_98 = 0x10;
    local_88 = 0x10;
    local_70 = *param_2;
    local_80[0] = 2;
    local_78 = 0;
                    /* try { // try from 0055d0d5 to 0055d0eb has its CatchHandler @ 0055d347 */
    local_90 = pcVar5;
    FUN_00553560(local_60,&local_40,&local_98,local_80);
    if (local_60[0] != -1) {
                    /* try { // try from 0055d0f3 to 0055d0fc has its CatchHandler @ 0055d349 */
      FUN_00281130(local_60);
    }
    uVar6 = 0x14;
    pcVar5 = (char *)(*(code *)PTR_malloc_00713ae0)(0x14);
    uVar4 = s_candidatesTokenCount_00172522._12_4_;
    uVar3 = s_candidatesTokenCount_00172522._8_4_;
    uVar2 = s_candidatesTokenCount_00172522._4_4_;
    if (pcVar5 != (char *)0x0) {
      *(undefined4 *)pcVar5 = s_candidatesTokenCount_00172522._0_4_;
      *(undefined4 *)(pcVar5 + 4) = uVar2;
      *(undefined4 *)(pcVar5 + 8) = uVar3;
      *(undefined4 *)(pcVar5 + 0xc) = uVar4;
      pcVar5[0x10] = 'o';
      pcVar5[0x11] = 'u';
      pcVar5[0x12] = 'n';
      pcVar5[0x13] = 't';
      local_98 = 0x14;
      local_88 = 0x14;
      local_70 = param_2[1];
      local_80[0] = 2;
      local_78 = 0;
                    /* try { // try from 0055d155 to 0055d16b has its CatchHandler @ 0055d345 */
      local_90 = pcVar5;
      FUN_00553560(local_60,&local_40,&local_98,local_80);
      if (local_60[0] != -1) {
                    /* try { // try from 0055d173 to 0055d17c has its CatchHandler @ 0055d349 */
        FUN_00281130(local_60);
      }
      uVar6 = 0xf;
      pcVar5 = (char *)(*(code *)PTR_malloc_00713ae0)(0xf);
      if (pcVar5 != (char *)0x0) {
        builtin_strncpy(pcVar5,"totalTokenCount",0xf);
        local_98 = 0xf;
        local_88 = 0xf;
        local_70 = param_2[4];
        local_80[0] = 2;
        local_78 = 0;
                    /* try { // try from 0055d1df to 0055d1f5 has its CatchHandler @ 0055d343 */
        local_90 = pcVar5;
        FUN_00553560(local_60,&local_40,&local_98,local_80);
        if (local_60[0] != -1) {
                    /* try { // try from 0055d1fd to 0055d206 has its CatchHandler @ 0055d349 */
          FUN_00281130(local_60);
        }
        lVar1 = param_2[3];
        if (lVar1 != 0) {
          uVar6 = 0x12;
          pcVar5 = (char *)(*(code *)PTR_malloc_00713ae0)(0x12);
          uVar4 = s_thoughtsTokenCount_00172545._12_4_;
          uVar3 = s_thoughtsTokenCount_00172545._8_4_;
          uVar2 = s_thoughtsTokenCount_00172545._4_4_;
          if (pcVar5 == (char *)0x0) goto LAB_0055d330;
          *(undefined4 *)pcVar5 = s_thoughtsTokenCount_00172545._0_4_;
          *(undefined4 *)(pcVar5 + 4) = uVar2;
          *(undefined4 *)(pcVar5 + 8) = uVar3;
          *(undefined4 *)(pcVar5 + 0xc) = uVar4;
          pcVar5[0x10] = 'n';
          pcVar5[0x11] = 't';
          local_98 = 0x12;
          local_88 = 0x12;
          local_80[0] = 2;
          local_78 = 0;
                    /* try { // try from 0055d263 to 0055d279 has its CatchHandler @ 0055d341 */
          local_90 = pcVar5;
          local_70 = lVar1;
          FUN_00553560(local_60,&local_40,&local_98,local_80);
          if (local_60[0] != -1) {
                    /* try { // try from 0055d281 to 0055d28a has its CatchHandler @ 0055d349 */
            FUN_00281130(local_60);
          }
        }
        lVar1 = param_2[2];
        if (lVar1 != 0) {
          uVar6 = 0x17;
          pcVar5 = (char *)(*(code *)PTR_malloc_00713ae0)(0x17);
          uVar4 = s_cachedContentTokenCount_00172557._12_4_;
          uVar3 = s_cachedContentTokenCount_00172557._8_4_;
          uVar2 = s_cachedContentTokenCount_00172557._4_4_;
          if (pcVar5 == (char *)0x0) goto LAB_0055d330;
          *(undefined4 *)pcVar5 = s_cachedContentTokenCount_00172557._0_4_;
          *(undefined4 *)(pcVar5 + 4) = uVar2;
          *(undefined4 *)(pcVar5 + 8) = uVar3;
          *(undefined4 *)(pcVar5 + 0xc) = uVar4;
          pcVar5[0xf] = 'k';
          pcVar5[0x10] = 'e';
          pcVar5[0x11] = 'n';
          pcVar5[0x12] = 'C';
          pcVar5[0x13] = 'o';
          pcVar5[0x14] = 'u';
          pcVar5[0x15] = 'n';
          pcVar5[0x16] = 't';
          local_98 = 0x17;
          local_88 = 0x17;
          local_80[0] = 2;
          local_78 = 0;
                    /* try { // try from 0055d2e5 to 0055d2fb has its CatchHandler @ 0055d33f */
          local_90 = pcVar5;
          local_70 = lVar1;
          FUN_00553560(local_60,&local_40,&local_98,local_80);
          if (local_60[0] != -1) {
                    /* try { // try from 0055d303 to 0055d33c has its CatchHandler @ 0055d349 */
            FUN_00281130(local_60);
          }
        }
        *(undefined8 *)(param_1 + 0x18) = local_30;
        *(undefined8 *)(param_1 + 8) = local_40;
        *(undefined8 *)(param_1 + 0x10) = uStack_38;
        *param_1 = 5;
        return;
      }
    }
  }
LAB_0055d330:
                    /* WARNING: Subroutine does not return */
  FUN_006516ab(1,uVar6);
}

