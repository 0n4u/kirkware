/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfa1b80
 * RVA: 0x3A1B80
 * Ghidra symbol: FUN_1e5dcfa1b80
 * Signature: undefined FUN_1e5dcfa1b80(void)
 */

ulonglong FUN_1e5dcfa1b80(longlong param_1,undefined8 *param_2)

{
  char *pcVar1;
  int iVar2;
  ulonglong uVar3;
  
  pcVar1 = (char *)*param_2;
  if (*pcVar1 == '\x1e') {
    iVar2 = FUN_1e5dcfa1bf0(pcVar1,*(undefined8 *)(param_1 + 0x10),0,0);
    return (ulonglong)(uint)(iVar2 >> 0x10);
  }
  if (*pcVar1 == -1) {
    return (ulonglong)
           (uint)(int)(short)(CONCAT21(CONCAT11(pcVar1[1],pcVar1[2]),pcVar1[3]) + 0x80 >> 8);
  }
  uVar3 = FUN_1e5dcfa1ab0(pcVar1,*(undefined8 *)(param_1 + 0x10));
  return uVar3;
}

