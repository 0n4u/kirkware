/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd227d0
 * RVA: 0x1227D0
 * Ghidra symbol: FUN_1e5dcd227d0
 * Signature: undefined FUN_1e5dcd227d0(void)
 */

void FUN_1e5dcd227d0(longlong param_1,longlong param_2)

{
  undefined1 local_res8 [8];
  undefined1 *local_a8;
  longlong local_a0;
  longlong local_98;
  undefined1 local_90 [8];
  undefined1 local_88 [72];
  longlong local_40;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 local_18;
  
  local_a8 = local_res8;
  local_a0 = param_2;
  local_98 = param_2;
  FUN_1e5dcd20c50(local_90,param_2 + 0x18);
  local_28 = *(undefined4 *)(param_2 + 0x80);
  uStack_24 = *(undefined4 *)(param_2 + 0x84);
  uStack_20 = *(undefined4 *)(param_2 + 0x88);
  uStack_1c = *(undefined4 *)(param_2 + 0x8c);
  local_18 = *(undefined8 *)(param_2 + 0x90);
  FUN_1e5dcd22730(&local_a8);
  if (param_1 != 0) {
    *(undefined1 *)(local_40 + 0x311) = 0;
    FUN_1e5dcd148f0(local_40,&local_28,local_18);
  }
  FUN_1e5dcd15280(local_88);
  FUN_1e5dcd22730(&local_a8);
  return;
}

