/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd165450
 * RVA: 0x565450
 * Ghidra symbol: FUN_1e5dd165450
 * Signature: undefined FUN_1e5dd165450(void)
 */

ulonglong FUN_1e5dd165450(longlong param_1,undefined8 param_2,ulonglong param_3,undefined8 *param_4,
                         longlong param_5,undefined8 param_6)

{
  int iVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  undefined1 local_18 [16];
  
  if ((param_5 == 0) || (uVar2 = FUN_1e5dd10b1f0(), param_3 < uVar2)) {
    uVar2 = 0xffffcf80;
  }
  else {
    uVar2 = FUN_1e5dd165020(param_1 + 0x40,param_1);
    if ((int)uVar2 == 0) {
      FUN_1e5dd108220(local_18);
      iVar1 = FUN_1e5dd165200(param_1,param_5,param_6);
      if ((((iVar1 == 0) &&
           (iVar1 = FUN_1e5dd10a4d0(local_18,param_1 + 0x40,param_1 + 0x70), iVar1 == 0)) &&
          (iVar1 = FUN_1e5dd10a300(local_18,local_18,param_1), iVar1 == 0)) &&
         (((iVar1 = FUN_1e5dd107220(param_1 + 0x50,local_18,param_1 + 0x20,param_1,param_1 + 0x60),
           iVar1 == 0 &&
           (iVar1 = FUN_1e5dd10a4d0(param_1 + 0x50,param_1 + 0x50,param_1 + 0x80), iVar1 == 0)) &&
          (iVar1 = FUN_1e5dd10a300(param_1 + 0x50,param_1 + 0x50,param_1), iVar1 == 0)))) {
        uVar3 = FUN_1e5dd10b1f0(param_1 + 0x50);
        *param_4 = uVar3;
        iVar1 = FUN_1e5dd10b530(param_1 + 0x50,param_2,uVar3);
      }
      FUN_1e5dd107710(local_18);
      uVar2 = 0;
      if (iVar1 != 0) {
        uVar2 = (ulonglong)(iVar1 - 0x3300);
      }
    }
  }
  return uVar2;
}

