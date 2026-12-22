/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc89c40
 * RVA: 0x89C40
 * Ghidra symbol: FUN_1e5dcc89c40
 * Signature: undefined FUN_1e5dcc89c40(void)
 */

ulonglong FUN_1e5dcc89c40(longlong *param_1)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = (char *)(*param_1 + 1);
  if (pcVar2 != (char *)param_1[2]) {
    if (((*(uint *)(param_1 + 0x10) & 8) == 0) && ((*pcVar2 == '(' || (*pcVar2 == ')')))) {
LAB_1e5dcc89c74:
      return CONCAT71((int7)((ulonglong)pcVar2 >> 8),1);
    }
    if ((*(uint *)(param_1 + 0x10) & 0x10) == 0) {
      cVar1 = *pcVar2;
      pcVar2 = (char *)0x0;
      if ((cVar1 == '{') || (cVar1 == '}')) goto LAB_1e5dcc89c74;
    }
  }
  return (ulonglong)pcVar2 & 0xffffffffffffff00;
}

