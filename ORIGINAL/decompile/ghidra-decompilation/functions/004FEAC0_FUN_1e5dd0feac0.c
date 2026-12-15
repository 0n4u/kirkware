/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0feac0
 * RVA: 0x4FEAC0
 * Ghidra symbol: FUN_1e5dd0feac0
 * Signature: undefined FUN_1e5dd0feac0(void)
 */

undefined8 FUN_1e5dd0feac0(longlong *param_1)

{
  code *pcVar1;
  
  if (*param_1 == 0) {
    return 0xffffc180;
  }
  pcVar1 = *(code **)(*param_1 + 0x58);
  if (pcVar1 == (code *)0x0) {
    return 0xffffc100;
  }
  (*pcVar1)();
  return 0;
}

