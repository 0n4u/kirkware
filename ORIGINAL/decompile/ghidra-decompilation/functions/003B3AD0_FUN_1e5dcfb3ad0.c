/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfb3ad0
 * RVA: 0x3B3AD0
 * Ghidra symbol: FUN_1e5dcfb3ad0
 * Signature: undefined FUN_1e5dcfb3ad0(void)
 */

int FUN_1e5dcfb3ad0(longlong param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  ushort uVar2;
  ushort *puVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  
  if (*(int *)(param_1 + 0x58) == 3) {
    return 0;
  }
  puVar3 = *(ushort **)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0x58) = 3;
  if (puVar3 == (ushort *)0x0) {
    return 3;
  }
  iVar6 = 0;
  if (*(char *)(param_1 + 0x5c) == '\0') {
    *puVar3 = *puVar3 + 1;
    goto LAB_1e5dcfb3b82;
  }
  lVar4 = *(longlong *)(param_1 + 0x18);
  if (*(uint *)(lVar4 + 0xc) < *(ushort *)(lVar4 + 0x60) + 1 + (uint)*(ushort *)(lVar4 + 0x18)) {
    iVar7 = FUN_1e5dcf75e70(lVar4,0,1);
    if (iVar7 == 0) goto LAB_1e5dcfb3b60;
  }
  else {
    iVar7 = 0;
LAB_1e5dcfb3b60:
    if (*puVar3 != 0) {
      *(ushort *)(*(longlong *)(puVar3 + 0xc) + -2 + (ulonglong)*puVar3 * 2) = puVar3[1] - 1;
    }
    *puVar3 = *puVar3 + 1;
  }
  if (iVar7 != 0) {
    return iVar7;
  }
LAB_1e5dcfb3b82:
  lVar4 = *(longlong *)(param_1 + 0x18);
  if ((*(ushort *)(lVar4 + 0x62) + 1 + (uint)*(ushort *)(lVar4 + 0x1a) <= *(uint *)(lVar4 + 8)) ||
     (iVar6 = FUN_1e5dcf75e70(lVar4,1,0), iVar6 == 0)) {
    lVar4 = *(longlong *)(param_1 + 0x28);
    puVar3 = (ushort *)(lVar4 + 2);
    if (*(char *)(param_1 + 0x5c) != '\0') {
      uVar2 = *puVar3;
      lVar5 = *(longlong *)(lVar4 + 0x10);
      piVar1 = (int *)(*(longlong *)(lVar4 + 8) + (ulonglong)uVar2 * 8);
      iVar7 = FUN_1e5dcf79a50(param_2);
      *piVar1 = iVar7 >> 0x10;
      iVar7 = FUN_1e5dcf79a50(param_3);
      piVar1[1] = iVar7 >> 0x10;
      *(undefined1 *)(lVar5 + (ulonglong)uVar2) = 1;
    }
    *puVar3 = *puVar3 + 1;
  }
  return iVar6;
}

