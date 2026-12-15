/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe7a30
 * RVA: 0x3E7A30
 * Ghidra symbol: thunk_FUN_1e5dd0067e0
 * Signature: undefined thunk_FUN_1e5dd0067e0(void)
 */

undefined1 thunk_FUN_1e5dd0067e0(undefined8 param_1)

{
  longlong lVar1;
  undefined *puVar2;
  
  lVar1 = FUN_1e5dcfe7a00(param_1,&PTR_s_cw_out_1e5dd2f7358);
  if (lVar1 == 0) {
    return 0;
  }
  puVar2 = &DAT_1e5dd1b1d60;
  if (*(char *)(lVar1 + 0x28) != '\0') {
    puVar2 = &DAT_1e5dd243c45;
  }
  FUN_1e5dcfe94d0(param_1,"cw-out is%spaused",puVar2);
  return *(undefined1 *)(lVar1 + 0x28);
}

