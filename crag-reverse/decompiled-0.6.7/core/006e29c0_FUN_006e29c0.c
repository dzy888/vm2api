// FUN_006e29c0

void FUN_006e29c0(undefined8 *param_1,long *param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  bool bVar4;
  
  uVar3 = param_2[6];
  do {
    if ((uVar3 & 1) != 0) {
      *(undefined1 *)(param_1 + 1) = 0;
      *param_1 = 0;
      LOCK();
      *param_2 = *param_2 + -1;
      lVar2 = *param_2;
      UNLOCK();
joined_r0x006e2a02:
      if (lVar2 == 0) {
        FUN_00553ed0(param_2);
        return;
      }
      return;
    }
    if (uVar3 < 2) {
      *(undefined1 *)(param_1 + 1) = 1;
      *param_1 = 0;
      LOCK();
      *param_2 = *param_2 + -1;
      lVar2 = *param_2;
      UNLOCK();
      goto joined_r0x006e2a02;
    }
    LOCK();
    uVar1 = param_2[6];
    bVar4 = uVar3 == uVar1;
    if (bVar4) {
      param_2[6] = uVar3 - 2;
    }
    else {
      uVar3 = uVar1;
    }
    UNLOCK();
    if (bVar4) {
      *param_1 = param_2;
      param_1[1] = 1;
      return;
    }
  } while( true );
}

