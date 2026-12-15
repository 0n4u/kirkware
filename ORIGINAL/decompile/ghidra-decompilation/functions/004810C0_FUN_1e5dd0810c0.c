/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0810c0
 * RVA: 0x4810C0
 * Ghidra symbol: FUN_1e5dd0810c0
 * Signature: undefined FUN_1e5dd0810c0(void)
 */

bool FUN_1e5dd0810c0(longlong param_1)

{
  int iVar1;
  bool bVar2;
  
  if ((*(char *)(param_1 + 0x4a) == '\0') || (*(char *)(param_1 + 0x4b) == '\0')) {
    if ((*(byte *)(param_1 + 0x52) & 1) != 0) goto LAB_1e5dd0810f3;
  }
  else if ((*(byte *)(param_1 + 0x52) & 2) == 0) {
LAB_1e5dd0810f3:
    iVar1 = llhttp_message_needs_eof();
    bVar2 = iVar1 == 0;
    goto LAB_1e5dd081101;
  }
  bVar2 = false;
LAB_1e5dd081101:
  *(undefined2 *)(param_1 + 0x52) = 0;
  *(undefined1 *)(param_1 + 0x51) = 0;
  return bVar2;
}

