/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce37620
 * RVA: 0x237620
 * Ghidra symbol: FUN_1e5dce37620
 * Signature: undefined FUN_1e5dce37620(void)
 */

longlong FUN_1e5dce37620(longlong param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined2 local_18;
  undefined1 uStack_16;
  byte bStack_15;
  undefined4 uStack_14;
  
  puVar1 = *(undefined8 **)(param_1 + 0x10);
  uStack_20 = 0;
  uStack_30 = 0;
  uStack_28 = 0;
  local_18 = 0;
  uStack_16 = 0;
  uStack_14 = 0;
  if (puVar1 != *(undefined8 **)(param_1 + 0x18)) {
    *puVar1 = param_2;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = (ulonglong)bStack_15 << 0x18;
    *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + 0x28;
    return *(longlong *)(param_1 + 0x10) + -0x28;
  }
  local_38 = param_2;
  FUN_1e5dce42e60(param_1 + 8,puVar1,&local_38);
  return *(longlong *)(param_1 + 0x10) + -0x28;
}

