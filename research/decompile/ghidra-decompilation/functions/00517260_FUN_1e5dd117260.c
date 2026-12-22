/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd117260
 * RVA: 0x517260
 * Ghidra symbol: FUN_1e5dd117260
 * Signature: undefined FUN_1e5dd117260(void)
 */

undefined8 FUN_1e5dd117260(undefined4 param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 local_res10 [24];
  
  iVar1 = FUN_1e5dd12fbf0(param_1,local_res10);
  if (iVar1 == -0x8c) {
    return 0;
  }
  iVar1 = FUN_1e5dd12fd20(param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_1e5dd12fbf0(param_1,local_res10);
    uVar2 = 0;
    if (iVar1 != -0x8c) {
      uVar2 = 0xffffff67;
    }
    return uVar2;
  }
  return 0xffffff67;
}

