/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6a330
 * RVA: 0x26A330
 * Ghidra symbol: FUN_1e5dce6a330
 * Signature: undefined FUN_1e5dce6a330(void)
 */

bool FUN_1e5dce6a330(longlong param_1,undefined1 param_2)

{
  char cVar1;
  
  *(undefined1 *)(param_1 + 0xe4) = param_2;
  *(undefined2 *)(param_1 + 0xe5) = 0;
  do {
    cVar1 = (*(code *)(&PTR_LAB_1e5dd271b80)[**(uint **)(param_1 + 0xd8)])
                      (param_1,*(undefined1 *)(param_1 + 0xe4));
  } while (cVar1 != '\0');
  return *(longlong *)(param_1 + 0x58) != 0;
}

