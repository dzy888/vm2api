// FUN_005fa2a0

void FUN_005fa2a0(undefined2 *param_1,long param_2,undefined8 param_3)

{
  undefined1 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 local_50 [32];
  
  if (*(char *)(param_2 + 0x109) == '\x01') {
    uVar2 = *(undefined8 *)(param_2 + 0x80);
    uVar3 = *(undefined8 *)(param_2 + 0x88);
    puVar1 = (undefined1 *)0x0;
  }
  else {
    if (*(char *)(param_2 + 0x109) != '\x02') {
      *param_1 = 0x301;
      return;
    }
    uVar2 = *(undefined8 *)(param_2 + 0x80);
    uVar3 = *(undefined8 *)(param_2 + 0x88);
    puVar1 = local_50;
    FUN_006037a0(puVar1,*(undefined8 *)(param_2 + 8),*(undefined8 *)(param_2 + 0x10),
                 *(undefined8 *)(param_2 + 0x20),*(undefined8 *)(param_2 + 0x28),
                 *(undefined8 *)(param_2 + 0x38),*(undefined8 *)(param_2 + 0x40),
                 *(undefined8 *)(param_2 + 0x50),*(undefined8 *)(param_2 + 0x58),
                 *(undefined8 *)(param_2 + 0x68),*(undefined8 *)(param_2 + 0x70),
                 *(undefined8 *)(param_2 + 0xf0),*(undefined8 *)(param_2 + 0xf8),
                 *(undefined8 *)(param_2 + 0x100),uVar2,uVar3);
  }
  FUN_00600a90(param_1,param_2 + 0x90,uVar2,uVar3,param_3,puVar1);
  return;
}

