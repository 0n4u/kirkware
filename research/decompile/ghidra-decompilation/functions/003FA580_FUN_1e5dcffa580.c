/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcffa580
 * RVA: 0x3FA580
 * Ghidra symbol: FUN_1e5dcffa580
 * Signature: undefined FUN_1e5dcffa580(void)
 */

undefined8 FUN_1e5dcffa580(longlong param_1,undefined8 *param_2,undefined8 *param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  
  *param_2 = 0;
  *param_3 = 0;
  lVar1 = *(longlong *)(param_1 + 0xe8);
  if (lVar1 == 0) {
    FUN_1e5dcfe90a0(param_1,"transfer has no multi handle");
    uVar2 = 2;
  }
  else if (*(uint *)(param_1 + 0x6b8) == 0) {
    FUN_1e5dcfe90a0(param_1,"transfer upload buffer size is 0");
    uVar2 = 2;
  }
  else if (*(char *)(lVar1 + 0x26e) == '\0') {
    if ((*(longlong *)(lVar1 + 0x108) != 0) &&
       (*(ulonglong *)(lVar1 + 0x110) < (ulonglong)*(uint *)(param_1 + 0x6b8))) {
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(longlong *)(lVar1 + 0x108));
      *(undefined8 *)(*(longlong *)(param_1 + 0xe8) + 0x108) = 0;
      *(undefined8 *)(*(longlong *)(param_1 + 0xe8) + 0x110) = 0;
    }
    if (*(longlong *)(*(longlong *)(param_1 + 0xe8) + 0x108) == 0) {
      uVar2 = (*(code *)PTR__malloc_base_1e5dd2f6d98)(*(undefined4 *)(param_1 + 0x6b8));
      *(undefined8 *)(*(longlong *)(param_1 + 0xe8) + 0x108) = uVar2;
      if (*(longlong *)(*(longlong *)(param_1 + 0xe8) + 0x108) == 0) {
        FUN_1e5dcfe90a0(param_1,"could not allocate xfer_ulbuf of %zu bytes",
                        *(uint *)(param_1 + 0x6b8));
        return 0x1b;
      }
      *(ulonglong *)(*(longlong *)(param_1 + 0xe8) + 0x110) = (ulonglong)*(uint *)(param_1 + 0x6b8);
    }
    *(undefined1 *)(*(longlong *)(param_1 + 0xe8) + 0x26e) = 1;
    *param_2 = *(undefined8 *)(*(longlong *)(param_1 + 0xe8) + 0x108);
    uVar2 = 0;
    *param_3 = *(undefined8 *)(*(longlong *)(param_1 + 0xe8) + 0x110);
  }
  else {
    FUN_1e5dcfe90a0(param_1,"attempt to borrow xfer_ulbuf when already borrowed");
    uVar2 = 0x51;
  }
  return uVar2;
}

