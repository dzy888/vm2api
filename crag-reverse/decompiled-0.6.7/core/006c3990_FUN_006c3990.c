// FUN_006c3990

void FUN_006c3990(long *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  code *pcVar5;
  undefined *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long *in_FS_OFFSET;
  long *local_38;
  
  lVar1 = param_1[3];
  if ((char)in_FS_OFFSET[-0x24] != '\0') {
    if ((char)in_FS_OFFSET[-0x24] != '\x01') {
      FUN_006c3be0(&PTR_s__rustc_48a229ceaefd4985c50990b14_007106f8);
                    /* WARNING: Does not return */
      pcVar5 = (code *)invalidInstructionException();
      (*pcVar5)();
    }
                    /* try { // try from 006c3ab9 to 006c3aee has its CatchHandler @ 006c3b53 */
    FUN_006bb7e0(*in_FS_OFFSET + -0x128,&LAB_006c3b80);
    *(undefined1 *)(in_FS_OFFSET + -0x24) = 0;
  }
  local_38 = (long *)in_FS_OFFSET[-0x25];
  in_FS_OFFSET[-0x25] = lVar1;
                    /* try { // try from 006c39db to 006c39e3 has its CatchHandler @ 006c3b0f */
  FUN_006c3c10(&local_38);
  if (local_38 != (long *)0x0) {
    LOCK();
    *local_38 = *local_38 + -1;
    UNLOCK();
    if (*local_38 == 0) {
                    /* try { // try from 006c39f3 to 006c39fb has its CatchHandler @ 006c3af1 */
      FUN_006c3ce0(&local_38);
    }
  }
  puVar6 = PTR_free_00713af8;
  lVar1 = *param_1;
  puVar2 = (undefined8 *)param_1[1];
  puVar7 = puVar2 + param_1[2] * 2;
  puVar8 = puVar2;
  if (param_1[2] != 0) {
    do {
      puVar9 = puVar8 + 2;
      uVar3 = *puVar8;
      lVar4 = puVar8[1];
                    /* try { // try from 006c3a59 to 006c3a5f has its CatchHandler @ 006c3b31 */
      (**(code **)(lVar4 + 0x18))(uVar3);
      if (*(long *)(lVar4 + 8) != 0) {
        (*(code *)puVar6)(uVar3);
      }
      puVar8 = puVar9;
    } while (puVar9 != puVar7);
    puVar8 = puVar7;
  }
                    /* try { // try from 006c3a81 to 006c3a88 has its CatchHandler @ 006c3af6 */
  FUN_006c3e70(puVar8,(ulong)((long)puVar7 - (long)puVar8) >> 4);
  if (lVar1 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(puVar2);
  return;
}

