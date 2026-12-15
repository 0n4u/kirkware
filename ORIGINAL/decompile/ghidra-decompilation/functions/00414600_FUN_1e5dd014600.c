/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd014600
 * RVA: 0x414600
 * Ghidra symbol: FUN_1e5dd014600
 * Signature: undefined FUN_1e5dd014600(void)
 */

int FUN_1e5dd014600(longlong param_1)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = "proxy";
  cVar1 = *(char *)(*(longlong *)(param_1 + 0x18) + 0x3b8);
  if (cVar1 == '\0') {
    pcVar2 = "host";
  }
  FUN_1e5dcfe90a0(param_1,"Could not resolve %s: %s",pcVar2,*(undefined8 *)(param_1 + 0xd38));
  return 6 - (uint)(cVar1 != '\0');
}

