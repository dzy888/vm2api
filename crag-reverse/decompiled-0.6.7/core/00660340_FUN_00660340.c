// FUN_00660340

void FUN_00660340(ulong param_1,uint param_2,long param_3)

{
  uint uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  char *pcVar4;
  undefined8 uVar5;
  
  uVar1 = *(uint *)(param_3 + 0x10) & 0x200000;
  puVar3 = (undefined *)0x1;
  if (uVar1 != 0) {
    puVar3 = &DAT_00179280;
  }
  if (param_1 == 0) {
    if (param_2 < 1000000) {
      if (999 < param_2) {
        param_1 = (ulong)param_2 / 1000;
        param_2 = param_2 + (int)param_1 * -1000;
        pcVar4 = &DAT_0017c9e6;
        uVar2 = 100;
        uVar5 = 3;
        goto LAB_006603f9;
      }
      param_1 = (ulong)param_2;
      pcVar4 = &DAT_0017c9e4;
      param_2 = 0;
      uVar2 = 1;
    }
    else {
      param_1 = (ulong)param_2 / 1000000;
      param_2 = param_2 + (int)param_1 * -1000000;
      pcVar4 = 
      "msConnectionRefusedConnectionResetHostUnreachableNetworkUnreachableConnectionAbortedNotConnectedAddrInUseNetworkDownBrokenPipeAlreadyExistsWouldBlockNotADirectoryIsADirectoryDirectoryNotEmptyReadOnlyFilesystemFilesystemLoopStaleNetworkFileHandleInvalidInputInvalidDataWriteZeroStorageFullNotSeekableQuotaExceededFileTooLargeResourceBusyExecutableFileBusyCrossesDevicesTooManyLinksInvalidFilenameArgumentListTooLongInterruptedUnsupportedUnexpectedEofOutOfMemoryInProgressOtherUncategorized"
      ;
      uVar2 = 100000;
    }
    uVar5 = 2;
  }
  else {
    pcVar4 = "s";
    uVar2 = 100000000;
    uVar5 = 1;
  }
LAB_006603f9:
  FUN_00660410(param_3,param_1,param_2,uVar2,puVar3,uVar1 >> 0x15,pcVar4,uVar5);
  return;
}

