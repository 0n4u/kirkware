/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdec7c0
 * RVA: 0x1EC7C0
 * Ghidra symbol: FUN_1e5dcdec7c0
 * Signature: undefined FUN_1e5dcdec7c0(void)
 */

void FUN_1e5dcdec7c0(void)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 local_res8;
  undefined4 local_res10;
  undefined4 local_res14;
  
  lVar1 = DAT_1e5dd3ea8c8;
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  lVar1 = *(longlong *)(*(longlong *)(lVar1 + 0x4048) + 0x298);
  lVar2 = *(longlong *)(lVar1 + 0x38);
  local_res8 = *(undefined8 *)(lVar2 + 0x24);
  local_res10 = *(undefined4 *)(lVar2 + 0x1c);
  local_res14 = *(undefined4 *)(lVar2 + 0x20);
  FUN_1e5dcdf7650(lVar1,&local_res10,&local_res8,0);
  FUN_1e5dcdd2910();
  FUN_1e5dcdc7b50(2);
  return;
}

