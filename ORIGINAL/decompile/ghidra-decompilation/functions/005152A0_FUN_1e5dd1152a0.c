/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1152a0
 * RVA: 0x5152A0
 * Ghidra symbol: FUN_1e5dd1152a0
 * Signature: undefined FUN_1e5dd1152a0(void)
 */

ulonglong FUN_1e5dd1152a0(undefined2 *param_1,longlong param_2,ulonglong param_3,undefined8 param_4,
                         undefined8 param_5,undefined8 param_6)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  ulonglong uVar4;
  undefined8 in_stack_fffffffffffffef8;
  undefined4 uVar5;
  undefined1 local_f8 [240];
  
  uVar5 = (undefined4)((ulonglong)in_stack_fffffffffffffef8 >> 0x20);
  uVar2 = 0x10001;
  if (param_3 != 0) {
    uVar2 = 0;
    if (4 < param_3) {
      return 0xffffff7a;
    }
    uVar4 = 0;
    if (param_3 != 0) {
      do {
        pbVar1 = (byte *)(param_2 + uVar4);
        uVar4 = uVar4 + 1;
        uVar2 = (uint)*pbVar1 | uVar2 << 8;
      } while (uVar4 < param_3);
      if (0x7fffffff < uVar2) {
        return 0xffffff7a;
      }
    }
  }
  FUN_1e5dd11aef0(local_f8);
  iVar3 = FUN_1e5dd11ab20(local_f8,FUN_1e5dd117780,0,param_1[1],CONCAT44(uVar5,uVar2));
  if (iVar3 == 0) {
    uVar2 = FUN_1e5dd115150(*param_1,local_f8,param_4,param_5,param_6);
    uVar4 = (ulonglong)uVar2;
    FUN_1e5dd11aa80(local_f8);
  }
  else {
    FUN_1e5dd11aa80(local_f8);
    uVar4 = FUN_1e5dd0f9d70(iVar3);
  }
  return uVar4;
}

