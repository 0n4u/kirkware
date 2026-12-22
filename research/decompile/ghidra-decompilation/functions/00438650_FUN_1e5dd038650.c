/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd038650
 * RVA: 0x438650
 * Ghidra symbol: FUN_1e5dd038650
 * Signature: undefined FUN_1e5dd038650(void)
 */

undefined8 FUN_1e5dd038650(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  if ((*(char *)(param_1 + 0x1359) == '\0') || (*(char *)(param_1 + 0xa54) != '\0')) {
    return 1;
  }
  if ((*(longlong *)(param_1 + 0xc90) != 0) &&
     (((iVar2 = FUN_1e5dcfe83b0(*(longlong *)(param_1 + 0xc90),*(undefined8 *)(lVar1 + 0x68)),
       iVar2 != 0 && (*(int *)(param_1 + 0xc98) == *(int *)(lVar1 + 0x7cc))) &&
      (*(int *)(param_1 + 0xc9c) == *(int *)(*(longlong *)(lVar1 + 0x3e0) + 0x94))))) {
    return 1;
  }
  return 0;
}

