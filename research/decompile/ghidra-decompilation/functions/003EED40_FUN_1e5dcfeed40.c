/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfeed40
 * RVA: 0x3EED40
 * Ghidra symbol: FUN_1e5dcfeed40
 * Signature: undefined FUN_1e5dcfeed40(void)
 */

void FUN_1e5dcfeed40(longlong param_1)

{
  char *pcVar1;
  undefined1 *puVar2;
  char *pcVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  char *pcVar6;
  char *pcVar7;
  
  pcVar7 = "";
  puVar5 = &DAT_1e5dd243c45;
  if (*(undefined1 **)(param_1 + 0x48) != (undefined1 *)0x0) {
    puVar5 = *(undefined1 **)(param_1 + 0x48);
  }
  puVar2 = &DAT_1e5dd267d64;
  if (*(undefined1 **)(param_1 + 0x50) != (undefined1 *)0x0) {
    puVar2 = *(undefined1 **)(param_1 + 0x50);
  }
  pcVar1 = *(char **)(param_1 + 0x60);
  pcVar3 = "unknown";
  if (pcVar1 != (char *)0x0) {
    pcVar3 = pcVar1;
  }
  if (((*(char *)(param_1 + 0x74) == '\0') || (pcVar1 == (char *)0x0)) ||
     (puVar4 = &DAT_1e5dd25f8d8, *pcVar1 == '.')) {
    puVar4 = &DAT_1e5dd243c45;
  }
  pcVar6 = "FALSE";
  pcVar1 = "FALSE";
  if (*(char *)(param_1 + 0x75) != '\0') {
    pcVar1 = "TRUE";
  }
  if (*(char *)(param_1 + 0x74) != '\0') {
    pcVar6 = "TRUE";
  }
  if (*(char *)(param_1 + 0x77) != '\0') {
    pcVar7 = "#HttpOnly_";
  }
  FUN_1e5dcfe99d0("%s%s%s\t%s\t%s\t%s\t%lld\t%s\t%s",pcVar7,puVar4,pcVar3,pcVar6,puVar2,pcVar1,
                  *(undefined8 *)(param_1 + 0x68),*(undefined8 *)(param_1 + 0x40),puVar5);
  return;
}

