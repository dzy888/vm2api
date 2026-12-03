// FUN_004712a0

void FUN_004712a0(undefined8 param_1,long param_2,long *param_3)

{
  long lVar1;
  undefined1 *puVar2;
  long lVar3;
  long local_78;
  undefined1 *puStack_70;
  long local_68;
  long local_58;
  undefined1 *local_50;
  undefined1 local_48 [24];
  
  local_50 = &LAB_00659a30;
                    /* try { // try from 004712ca to 004712df has its CatchHandler @ 00471360 */
  local_58 = param_2;
  FUN_00651c70(&local_78,&DAT_001617ed,&local_58);
  lVar3 = local_68;
  puVar2 = puStack_70;
  lVar1 = local_78;
  puStack_70 = &LAB_00659a30;
                    /* try { // try from 004712fc to 00471342 has its CatchHandler @ 00471365 */
  local_78 = param_2;
  FUN_00651c70(local_48,&DAT_001617ed,&local_78);
  local_68 = param_3[2];
  local_78 = *param_3;
  puStack_70 = (undefined1 *)param_3[1];
  FUN_005dd210(param_1,puVar2,lVar3,local_48,&local_78);
  if (lVar1 != 0) {
    (*(code *)PTR_free_00713af8)(puVar2);
  }
  return;
}

