/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0feba0
 * RVA: 0x4FEBA0
 * Ghidra symbol: FUN_1e5dd0feba0
 * Signature: undefined FUN_1e5dd0feba0(void)
 */

char * FUN_1e5dd0feba0(longlong *param_1)

{
  if ((param_1 != (longlong *)0x0) && (*param_1 != 0)) {
    return *(char **)(*param_1 + 8);
  }
  return "invalid PK";
}

