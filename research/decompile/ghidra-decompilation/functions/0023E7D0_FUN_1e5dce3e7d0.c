/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce3e7d0
 * RVA: 0x23E7D0
 * Ghidra symbol: FUN_1e5dce3e7d0
 * Signature: undefined FUN_1e5dce3e7d0(void)
 */

undefined8 FUN_1e5dce3e7d0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  undefined8 local_res8;
  
  lVar2 = DAT_1e5dd3ea8c8;
  if (*(char *)(param_1 + 0x10) == '\0') {
    lVar1 = *(longlong *)(param_1 + 8);
    if ((((*(char *)(lVar1 + 0x75) == '\0') || (*(char *)(lVar1 + 0x76) == '\0')) ||
        (cVar3 = FUN_1e5dcdd4290(0x20a,0,0), cVar3 == '\0')) || (*(char *)(lVar1 + 0x78) == '\0')) {
      if ((*(longlong *)(param_2 + 0x70) != 0) && (*(char *)(lVar2 + 0xe66) != '\0')) {
        if (*(longlong *)(param_1 + 0x38) != *(longlong *)(param_1 + 0x40)) {
          *(longlong *)(param_1 + 0x40) = *(longlong *)(param_1 + 0x38);
        }
        local_res8 = *(undefined8 *)(param_2 + 0x70);
        FUN_1e5dcc4d040(param_1 + 0x38,&local_res8);
        *(undefined1 *)(param_1 + 0x10) = 1;
        return 1;
      }
      if (*(longlong *)(param_1 + 0x18) != *(longlong *)(param_1 + 0x20)) {
        FUN_1e5dce40790(param_1 + 0x38,param_1 + 0x18);
        if (*(longlong *)(param_1 + 0x18) != *(longlong *)(param_1 + 0x20)) {
          *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x18);
        }
        *(undefined1 *)(param_1 + 0x10) = 1;
        return 1;
      }
    }
    else if (*(longlong *)(lVar1 + 0x2b8) != *(longlong *)(lVar1 + 0x2c0)) {
      FUN_1e5dce40790(param_1 + 0x38);
      *(undefined1 *)(param_1 + 0x10) = 1;
      return 1;
    }
  }
  return 0;
}

