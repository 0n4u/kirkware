/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcffe120
 * RVA: 0x3FE120
 * Ghidra symbol: FUN_1e5dcffe120
 * Signature: undefined FUN_1e5dcffe120(void)
 */

void FUN_1e5dcffe120(longlong param_1)

{
  if (((*(longlong **)(param_1 + 0xd48) != (longlong *)0x0) &&
      (**(longlong **)(param_1 + 0xd48) != 0)) && (*(char *)(param_1 + 0xa43) != '\x01')) {
    FUN_1e5dd0370d0();
    *(undefined1 *)(param_1 + 0xd60) = 1;
  }
  FUN_1e5dcffe230(param_1 + 0xd38);
  return;
}

