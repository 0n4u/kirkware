/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6bad0
 * RVA: 0x26BAD0
 * Ghidra symbol: FUN_1e5dce6bad0
 * Signature: undefined FUN_1e5dce6bad0(void)
 */

ulonglong FUN_1e5dce6bad0(longlong param_1,undefined1 param_2)

{
  undefined4 *puVar1;
  
  *(longlong *)(param_1 + 0xd8) = *(longlong *)(param_1 + 0xd8) + 8;
  do {
    puVar1 = (undefined4 *)FUN_1e5dce6a330(param_1,param_2);
    if ((char)puVar1 == '\0') break;
  } while (*(char *)(param_1 + 0xe5) == '\0');
  if ((*(char *)(param_1 + 0xe5) != '\0') && (*(longlong *)(param_1 + 0x58) != 0)) {
    puVar1 = (undefined4 *)(*(longlong *)(param_1 + 0xd8) + -8);
    *(char *)(param_1 + 0xe5) = '\0';
    if (puVar1 < *(undefined4 **)(param_1 + 0xd0)) {
      FUN_1e5dce6e5a0(param_1);
      puVar1 = (undefined4 *)(*(longlong *)(param_1 + 0xd8) + -8);
    }
    *puVar1 = 0x10;
    *(undefined4 **)(param_1 + 0xd8) = puVar1;
  }
  *(undefined1 *)(param_1 + 0x7b) = 0;
  return (ulonglong)puVar1 & 0xffffffffffffff00;
}

