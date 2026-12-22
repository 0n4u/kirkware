/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfbe560
 * RVA: 0x3BE560
 * Ghidra symbol: FUN_1e5dcfbe560
 * Signature: undefined FUN_1e5dcfbe560(void)
 */

ulonglong FUN_1e5dcfbe560(longlong param_1,undefined4 param_2,undefined4 param_3)

{
  ushort *puVar1;
  longlong lVar2;
  uint uVar3;
  ulonglong uVar4;
  
  uVar4 = 0;
  if (*(char *)(param_1 + 0x58) != '\0') {
    return 0;
  }
  puVar1 = *(ushort **)(param_1 + 0x28);
  *(undefined1 *)(param_1 + 0x58) = 1;
  if (puVar1 == (ushort *)0x0) {
    return 3;
  }
  if (*(char *)(param_1 + 0x59) == '\0') {
    *puVar1 = *puVar1 + 1;
    uVar4 = FUN_1e5dcfb3e40(param_1,param_2,param_3);
    return uVar4;
  }
  lVar2 = *(longlong *)(param_1 + 0x18);
  if (*(uint *)(lVar2 + 0xc) < *(ushort *)(lVar2 + 0x60) + 1 + (uint)*(ushort *)(lVar2 + 0x18)) {
    uVar3 = FUN_1e5dcf75e70(lVar2,0,1);
    uVar4 = (ulonglong)uVar3;
    if (uVar3 != 0) goto LAB_1e5dcfbe614;
  }
  if (*puVar1 != 0) {
    *(ushort *)(*(longlong *)(puVar1 + 0xc) + -2 + (ulonglong)*puVar1 * 2) = puVar1[1] - 1;
  }
  *puVar1 = *puVar1 + 1;
LAB_1e5dcfbe614:
  if ((int)uVar4 == 0) {
    uVar4 = FUN_1e5dcfb3e40(param_1,param_2,param_3);
  }
  return uVar4;
}

