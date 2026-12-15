/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce3de90
 * RVA: 0x23DE90
 * Ghidra symbol: FUN_1e5dce3de90
 * Signature: undefined FUN_1e5dce3de90(void)
 */

void FUN_1e5dce3de90(longlong param_1)

{
  FUN_1e5dce08800(&DAT_1e5dd2700d0,"Shortcut");
  switch(*(undefined4 *)(param_1 + 0x14)) {
  default:
    FUN_1e5dce08800("    Action: %s",&DAT_1e5dd26eed8);
    return;
  case 1:
    FUN_1e5dce08800("    Action: %s",&DAT_1e5dd27011c);
    return;
  case 2:
    FUN_1e5dce08800("    Action: %s",&DAT_1e5dd26f52c);
    return;
  case 3:
    FUN_1e5dce08800("    Action: %s","Paste");
    return;
  case 4:
    FUN_1e5dce08800("    Action: %s","Duplicate");
    return;
  case 5:
    FUN_1e5dce08800("    Action: %s","CreateNode");
    return;
  }
}

