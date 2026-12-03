// FUN_0028f870

void FUN_0028f870(long *param_1)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long local_d0;
  undefined8 local_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 local_98;
  char local_90 [8];
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  byte local_70;
  undefined7 uStack_6f;
  long local_68;
  long local_60;
  long local_58;
  undefined8 local_48;
  undefined4 *local_40;
  undefined8 local_38;
  
  plVar1 = (long *)param_1[3];
  plVar2 = (long *)param_1[4];
  if (plVar2[2] == -1) {
    lVar10 = 0;
  }
  else {
    lVar10 = plVar2[3];
    local_d0 = plVar2[4];
  }
  lVar3 = plVar1[3];
  lVar4 = plVar1[4];
  lVar5 = plVar1[6];
  lVar6 = plVar1[7];
  local_a8 = 0;
  local_98 = 0;
  local_40 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(7);
  if (local_40 == (undefined4 *)0x0) {
                    /* try { // try from 0028fa9e to 0028faac has its CatchHandler @ 0028fae3 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,7);
  }
  *(undefined4 *)((long)local_40 + 3) = 0x64695f6c;
  *local_40 = 0x6c6c6163;
  local_48 = 7;
  local_38 = 7;
  lVar7 = param_1[1];
  lVar8 = param_1[2];
  if (lVar8 == 0) {
    lVar9 = 1;
  }
  else {
    lVar9 = (*(code *)PTR_malloc_00713ae0)(lVar8);
    if (lVar9 == 0) {
                    /* try { // try from 0028faaf to 0028fabb has its CatchHandler @ 0028fabe */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar8);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar9,lVar7,lVar8);
  }
  local_70 = 3;
                    /* try { // try from 0028f97d to 0028f99b has its CatchHandler @ 0028fae1 */
  local_68 = lVar8;
  local_60 = lVar9;
  local_58 = lVar8;
  FUN_00553560(local_90,&local_a8,&local_48,&local_70);
  if (local_90[0] != -1) {
                    /* try { // try from 0028f9a3 to 0028f9ac has its CatchHandler @ 0028fae3 */
    FUN_00281130(local_90);
  }
  local_88 = (undefined4)local_a8;
  uStack_84 = local_a8._4_4_;
  uStack_80 = uStack_a0;
  uStack_7c = uStack_9c;
  local_78 = local_98;
  local_90[0] = '\x05';
                    /* try { // try from 0028f9c6 to 0028fa43 has its CatchHandler @ 0028faf2 */
  FUN_006196d0(&local_70,lVar3,lVar4,lVar5,lVar6,lVar10,local_d0,&DAT_00158b0c,4,&DAT_0016f8b7,0x14,
               local_90,5,0);
  if ((char)local_68 == -1) {
    lVar10 = CONCAT71(uStack_6f,local_70);
    if ((1 < ((uint)lVar10 & 3) - 2) && ((local_70 & 3) != 0)) {
      (**(code **)(lVar10 + 0x17))(lVar10 + -1);
    }
  }
  else {
    FUN_00281130(&local_68);
  }
                    /* try { // try from 0028fa44 to 0028fa4d has its CatchHandler @ 0028face */
  FUN_00281130(local_90);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_00555140(param_1[3]);
    LOCK();
    *plVar2 = *plVar2 + -1;
    lVar10 = *plVar2;
    UNLOCK();
  }
  else {
    LOCK();
    *plVar2 = *plVar2 + -1;
    lVar10 = *plVar2;
    UNLOCK();
  }
  if (lVar10 == 0) {
    FUN_00553e40(param_1[4]);
    lVar10 = *param_1;
  }
  else {
    lVar10 = *param_1;
  }
  if (lVar10 != 0) {
    (*(code *)PTR_free_00713af8)(lVar7);
  }
  return;
}

