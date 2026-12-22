/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd05fb60
 * RVA: 0x45FB60
 * Ghidra symbol: FUN_1e5dd05fb60
 * Signature: undefined FUN_1e5dd05fb60(void)
 */

undefined8 FUN_1e5dd05fb60(void)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = FUN_1e5dd05e780();
  if (iVar1 != 0) {
    PTR_FUN_1e5dd2f76c8 = FUN_1e5dd06a4b0;
    return 0;
  }
  iVar1 = FUN_1e5dd05e770();
  if (iVar1 != 0) {
    PTR_FUN_1e5dd2f76c8 = FUN_1e5dd06bb90;
    return 0;
  }
  iVar1 = FUN_1e5dd05e7b0();
  pcVar2 = FUN_1e5dd06cd50;
  if (iVar1 == 0) {
    pcVar2 = FUN_1e5dd0682c0;
  }
  PTR_FUN_1e5dd2f76c8 = pcVar2;
  return 0;
}

