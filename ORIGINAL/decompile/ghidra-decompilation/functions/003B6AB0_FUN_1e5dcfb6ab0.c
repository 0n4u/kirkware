/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfb6ab0
 * RVA: 0x3B6AB0
 * Ghidra symbol: FUN_1e5dcfb6ab0
 * Signature: undefined FUN_1e5dcfb6ab0(void)
 */

void FUN_1e5dcfb6ab0(longlong param_1,undefined4 *param_2)

{
  ushort *puVar1;
  int *piVar2;
  ushort uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  int iVar7;
  
  lVar4 = *(longlong *)(param_1 + 0x38);
  if (*(char *)(lVar4 + 0x58) == '\0') {
    iVar7 = FUN_1e5dcfbe560(lVar4,*param_2,param_2[1]);
    if (iVar7 == 0) goto LAB_1e5dcfb6b00;
LAB_1e5dcfb6ae1:
    if (**(int **)(param_1 + 0x30) == 0) {
      **(int **)(param_1 + 0x30) = iVar7;
      return;
    }
  }
  else {
LAB_1e5dcfb6b00:
    lVar5 = *(longlong *)(lVar4 + 0x18);
    if (*(uint *)(lVar5 + 8) < *(ushort *)(lVar5 + 0x62) + 3 + (uint)*(ushort *)(lVar5 + 0x1a)) {
      iVar7 = FUN_1e5dcf75e70(lVar5,3,0);
      if (iVar7 != 0) goto LAB_1e5dcfb6ae1;
    }
    lVar5 = *(longlong *)(lVar4 + 0x28);
    puVar1 = (ushort *)(lVar5 + 2);
    if (*(char *)(lVar4 + 0x59) != '\0') {
      uVar3 = *puVar1;
      lVar6 = *(longlong *)(lVar5 + 0x10);
      piVar2 = (int *)(*(longlong *)(lVar5 + 8) + (ulonglong)uVar3 * 8);
      iVar7 = param_2[2];
      piVar2[1] = (int)param_2[3] >> 10;
      *piVar2 = iVar7 >> 10;
      *(undefined1 *)(lVar6 + (ulonglong)uVar3) = 2;
    }
    *puVar1 = *puVar1 + 1;
    lVar5 = *(longlong *)(lVar4 + 0x28);
    puVar1 = (ushort *)(lVar5 + 2);
    if (*(char *)(lVar4 + 0x59) != '\0') {
      uVar3 = *puVar1;
      lVar6 = *(longlong *)(lVar5 + 0x10);
      piVar2 = (int *)(*(longlong *)(lVar5 + 8) + (ulonglong)uVar3 * 8);
      iVar7 = param_2[4];
      piVar2[1] = (int)param_2[5] >> 10;
      *piVar2 = iVar7 >> 10;
      *(undefined1 *)(lVar6 + (ulonglong)uVar3) = 2;
    }
    *puVar1 = *puVar1 + 1;
    lVar5 = *(longlong *)(lVar4 + 0x28);
    puVar1 = (ushort *)(lVar5 + 2);
    if (*(char *)(lVar4 + 0x59) != '\0') {
      uVar3 = *puVar1;
      lVar4 = *(longlong *)(lVar5 + 0x10);
      piVar2 = (int *)(*(longlong *)(lVar5 + 8) + (ulonglong)uVar3 * 8);
      iVar7 = param_2[6];
      piVar2[1] = (int)param_2[7] >> 10;
      *piVar2 = iVar7 >> 10;
      *(undefined1 *)(lVar4 + (ulonglong)uVar3) = 1;
    }
    *puVar1 = *puVar1 + 1;
  }
  return;
}

