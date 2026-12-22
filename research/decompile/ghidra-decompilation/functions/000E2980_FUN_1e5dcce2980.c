/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce2980
 * RVA: 0xE2980
 * Ghidra symbol: FUN_1e5dcce2980
 * Signature: undefined FUN_1e5dcce2980(void)
 */

undefined8 FUN_1e5dcce2980(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  lVar1 = *(longlong *)(param_1 + 0x30);
  lVar2 = lVar1 + 0xe0;
  if (*(char *)(lVar1 + 0xc0) == '\0') {
    lVar2 = lVar1;
  }
  uStack_40 = 0;
  local_38 = 0;
  local_30 = 0xf;
  local_48 = 0;
  local_28 = *(undefined4 *)(lVar1 + 0x98);
  uStack_24 = *(undefined4 *)(lVar1 + 0x9c);
  uStack_20 = *(undefined4 *)(lVar1 + 0xa0);
  uStack_1c = *(undefined4 *)(lVar1 + 0xa4);
  local_18 = *(undefined4 *)(lVar1 + 0xa8);
  uStack_14 = *(undefined4 *)(lVar1 + 0xac);
  uStack_10 = *(undefined4 *)(lVar1 + 0xb0);
  uStack_c = *(undefined4 *)(lVar1 + 0xb4);
  *(undefined1 *)(lVar1 + 0x98) = 0;
  *(undefined8 *)(lVar1 + 0xa8) = 0;
  *(undefined8 *)(lVar1 + 0xb0) = 0xf;
  FUN_1e5dccddc10(lVar2,&local_28,&local_48);
  *(longlong *)(lVar1 + 0x118) = *(longlong *)(lVar1 + 0x118) + 1;
  return 0;
}

