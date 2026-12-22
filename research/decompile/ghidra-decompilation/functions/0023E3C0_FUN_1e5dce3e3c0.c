/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce3e3c0
 * RVA: 0x23E3C0
 * Ghidra symbol: FUN_1e5dce3e3c0
 * Signature: undefined FUN_1e5dce3e3c0(void)
 */

void FUN_1e5dce3e3c0(longlong param_1)

{
  int iVar1;
  char *pcVar2;
  undefined1 *puVar3;
  
  FUN_1e5dce08800(&DAT_1e5dd2700d0,"Create Item");
  iVar1 = *(int *)(param_1 + 0x18);
  puVar3 = &DAT_1e5dd26eed8;
  if (iVar1 == 0) {
    pcVar2 = "None";
  }
  else if (iVar1 == 1) {
    pcVar2 = "Possible";
  }
  else if (iVar1 == 2) {
    pcVar2 = "Create";
  }
  else {
    pcVar2 = "<unknown>";
  }
  FUN_1e5dce08800("    Stage: %s",pcVar2);
  iVar1 = *(int *)(param_1 + 0x20);
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      pcVar2 = "Reject";
      goto LAB_1e5dce3e44c;
    }
    if (iVar1 == 2) {
      pcVar2 = "Accept";
      goto LAB_1e5dce3e44c;
    }
  }
  pcVar2 = "Unknown";
LAB_1e5dce3e44c:
  FUN_1e5dce08800("    User Action: %s",pcVar2);
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      puVar3 = &DAT_1e5dd2700c0;
    }
    else if (iVar1 == 2) {
      puVar3 = &DAT_1e5dd267ef0;
    }
  }
  FUN_1e5dce08800("    Item Type: %s",puVar3);
  return;
}

