/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd060210
 * RVA: 0x460210
 * Ghidra symbol: FUN_1e5dd060210
 * Signature: undefined FUN_1e5dd060210(void)
 */

undefined8 FUN_1e5dd060210(void)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = FUN_1e5dd05e770();
  if (iVar1 != 0) {
    PTR_FUN_1e5dd2f7730 = FUN_1e5dd07e810;
    return 0;
  }
  iVar1 = FUN_1e5dd05e7a0();
  if (iVar1 != 0) {
    PTR_FUN_1e5dd2f7730 = FUN_1e5dd07cc30;
    return 0;
  }
  iVar1 = FUN_1e5dd05e7b0();
  pcVar2 = FUN_1e5dd07af50;
  if (iVar1 == 0) {
    pcVar2 = FUN_1e5dd0780c0;
  }
  PTR_FUN_1e5dd2f7730 = pcVar2;
  return 0;
}

