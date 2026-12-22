/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd132e60
 * RVA: 0x532E60
 * Ghidra symbol: FUN_1e5dd132e60
 * Signature: undefined FUN_1e5dd132e60(void)
 */

void FUN_1e5dd132e60(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = FUN_1e5dd101f40(param_1,param_2,1);
  if (iVar2 == 0) {
    uVar1 = FUN_1e5dd101b90(param_2);
    iVar2 = FUN_1e5dd101cf0(param_1,param_1 + 0x18,uVar1);
    if (iVar2 == 0) {
      uVar1 = FUN_1e5dd101b90(param_2);
      FUN_1e5dd16b110(param_1 + 0x18,1,uVar1);
      FUN_1e5dd132f00(param_1,param_3,param_4);
    }
  }
  return;
}

