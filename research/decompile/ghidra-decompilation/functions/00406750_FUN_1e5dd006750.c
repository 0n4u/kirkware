/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd006750
 * RVA: 0x406750
 * Ghidra symbol: FUN_1e5dd006750
 * Signature: undefined FUN_1e5dd006750(void)
 */

int FUN_1e5dd006750(undefined8 param_1)

{
  int iVar1;
  longlong lVar2;
  
  FUN_1e5dcfe94d0(param_1,"cw-out done");
  lVar2 = FUN_1e5dcfe7a00(param_1,&PTR_s_cw_out_1e5dd2f7358);
  iVar1 = 0;
  if (lVar2 != 0) {
    if (*(char *)(lVar2 + 0x29) != '\0') {
      return 0x17;
    }
    iVar1 = 0;
    if (*(char *)(lVar2 + 0x28) == '\0') {
      iVar1 = FUN_1e5dd006a90(lVar2,param_1,lVar2 + 0x20,1);
      if (iVar1 != 0) {
        *(undefined1 *)(lVar2 + 0x29) = 1;
        FUN_1e5dd006910(lVar2);
      }
    }
  }
  return iVar1;
}

