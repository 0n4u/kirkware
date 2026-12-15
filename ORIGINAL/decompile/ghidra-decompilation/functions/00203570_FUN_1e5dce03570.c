/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce03570
 * RVA: 0x203570
 * Ghidra symbol: FUN_1e5dce03570
 * Signature: undefined FUN_1e5dce03570(void)
 */

ulonglong FUN_1e5dce03570(longlong param_1)

{
  byte bVar1;
  ulonglong uVar2;
  undefined8 local_res10 [3];
  undefined8 local_28;
  undefined1 *local_20;
  undefined1 *local_18;
  code *local_10;
  
  local_28 = 0;
  local_20 = &LAB_1e5dce034c0;
  local_18 = &LAB_1e5dce034d0;
  local_10 = FUN_1e5dce034e0;
  uVar2 = FUN_1e5dcf779c0(&local_28,local_res10);
  if ((int)uVar2 != 0) {
    return uVar2 & 0xffffffffffffff00;
  }
  FUN_1e5dcf74540(local_res10[0]);
  bVar1 = FUN_1e5dce01f00(local_res10[0],param_1,*(undefined4 *)(param_1 + 0x490));
  FUN_1e5dcf755c0(local_res10[0]);
  return (ulonglong)bVar1;
}

