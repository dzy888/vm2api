
void case_2cfa2a(long param_1)

{
  char *in_RAX;
  long *unaff_RBX;
  ulong uVar1;
  long lVar2;
  undefined1 uStack0000000000000020;
  
  LOCK();
  *(int *)(param_1 + 5) = (int)param_1;
  UNLOCK();
  *in_RAX = *in_RAX + (char)in_RAX;
  (&uStack0000000000000020)[(long)in_RAX] = 0x2d;
  uVar1 = 0x14 - (long)in_RAX;
  lVar2 = unaff_RBX[2];
  if ((ulong)(*unaff_RBX - lVar2) < uVar1) {
    FUN_002ca600();
    lVar2 = unaff_RBX[2];
  }
  else if ((int)in_RAX == 0x14) goto LAB_002cfe85;
  (*(code *)PTR_memcpy_00713ae8)
            (unaff_RBX[1] + lVar2,(char *)((long)register0x00000020 + (long)in_RAX) + 0x20,uVar1);
LAB_002cfe85:
  unaff_RBX[2] = lVar2 + uVar1;
  return;
}

