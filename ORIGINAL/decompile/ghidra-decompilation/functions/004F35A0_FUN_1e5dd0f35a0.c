/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0f35a0
 * RVA: 0x4F35A0
 * Ghidra symbol: FUN_1e5dd0f35a0
 * Signature: undefined FUN_1e5dd0f35a0(void)
 */

ulonglong FUN_1e5dd0f35a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,longlong param_4)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  int iVar4;
  longlong lVar5;
  undefined1 *puVar6;
  
  iVar2 = FUN_1e5dd0f33f0(param_4);
  if (iVar2 == 0) {
    return 0xffffffe6;
  }
LAB_1e5dd0f35f0:
  if (*(int *)(param_4 + 0x2f4) != 0) goto code_r0x01e5dd0f35fa;
  uVar3 = *(longlong *)(param_4 + 0x28) - *(longlong *)(param_4 + 0x18);
  if (uVar3 < 0x40000001) {
    iVar2 = (int)(*(ulonglong *)(param_4 + 0x10) >> 3) + (int)uVar3;
  }
  else {
    iVar2 = 0x40000000;
  }
  iVar4 = *(int *)(param_4 + 0x58);
  uVar3 = *(ulonglong *)(param_4 + 0x10);
  iVar1 = *(int *)(param_4 + 0x84);
  if (iVar2 <= *(int *)(param_4 + 0x84)) {
    iVar1 = iVar2;
  }
  iVar2 = *(int *)(param_4 + 100) - iVar4;
  if (iVar1 + iVar4 <= *(int *)(param_4 + 100)) {
    iVar2 = iVar1;
  }
  puVar6 = (undefined1 *)((longlong)iVar4 + *(longlong *)(param_4 + 0x88));
  for (lVar5 = (longlong)iVar2; (7 < uVar3 && (lVar5 != 0)); lVar5 = lVar5 + -1) {
    *puVar6 = *(undefined1 *)(param_4 + 8);
    puVar6 = puVar6 + 1;
    *(longlong *)(param_4 + 0x10) = *(longlong *)(param_4 + 0x10) + -8;
    uVar3 = *(ulonglong *)(param_4 + 0x10);
    *(ulonglong *)(param_4 + 8) = *(ulonglong *)(param_4 + 8) >> 8;
  }
  if (uVar3 < 0x40) {
    *(ulonglong *)(param_4 + 8) = *(ulonglong *)(param_4 + 8) & (1L << ((byte)uVar3 & 0x3f)) - 1U;
  }
  if (lVar5 != 0) {
    FUN_1e5dd16b4d0(puVar6,*(undefined8 *)(param_4 + 0x18),lVar5);
    *(longlong *)(param_4 + 0x18) = *(longlong *)(param_4 + 0x18) + lVar5;
  }
  iVar4 = *(int *)(param_4 + 0x84) - iVar2;
  *(int *)(param_4 + 0x58) = *(int *)(param_4 + 0x58) + iVar2;
  *(int *)(param_4 + 0x84) = iVar4;
  if (*(int *)(param_4 + 0x58) < 1 << ((byte)(*(uint *)(param_4 + 0x304) >> 6) & 0x1f)) {
    return (ulonglong)((iVar4 != 0) + 1);
  }
  *(undefined4 *)(param_4 + 0x2f4) = 1;
  goto LAB_1e5dd0f36e6;
code_r0x01e5dd0f35fa:
  if (*(int *)(param_4 + 0x2f4) == 1) {
LAB_1e5dd0f36e6:
    uVar3 = FUN_1e5dd0f7e40(param_4,param_1,param_2,param_3,0);
    if ((int)uVar3 != 1) {
      return uVar3;
    }
    if (*(int *)(param_4 + 100) == 1 << ((byte)(*(uint *)(param_4 + 0x304) >> 6) & 0x1f)) {
      *(undefined4 *)(param_4 + 0x60) = *(undefined4 *)(param_4 + 0x5c);
    }
    *(undefined4 *)(param_4 + 0x2f4) = 0;
  }
  goto LAB_1e5dd0f35f0;
}

