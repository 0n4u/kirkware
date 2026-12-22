/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf9f7c0
 * RVA: 0x39F7C0
 * Ghidra symbol: FUN_1e5dcf9f7c0
 * Signature: undefined FUN_1e5dcf9f7c0(void)
 */

undefined8 FUN_1e5dcf9f7c0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  
  lVar1 = *(longlong *)(param_1 + 0x38);
  if ((lVar1 == 0) || (lVar2 = *(longlong *)(lVar1 + 0x170), lVar2 == 0)) {
    return 3;
  }
  uVar4 = *(uint *)(lVar2 + 0x268);
  if (((((*(char *)(lVar2 + 0x238) == '\0') || (*(int *)(lVar2 + 0x248) != *(int *)(lVar1 + 0x168)))
       || (*(uint *)(lVar2 + 0x24c) != uVar4)) ||
      ((uVar4 != 0 &&
       (iVar3 = memcmp(*(void **)(lVar2 + 0x270),*(void **)(lVar2 + 0x250),(ulonglong)uVar4 << 2),
       iVar3 != 0)))) &&
     (uVar5 = FUN_1e5dcf9d030((char *)(lVar2 + 0x238),*(undefined4 *)(lVar1 + 0x168),uVar4,
                              *(undefined8 *)(lVar2 + 0x270)), (int)uVar5 != 0)) {
    return uVar5;
  }
  uVar4 = FUN_1e5dcfa1b80(param_1,*(longlong *)(param_1 + 0x28) + -8);
  if (*(uint *)(param_1 + 0x30) < uVar4) {
    uVar5 = 3;
  }
  else {
    uVar5 = FUN_1e5dcf9f910(lVar2,param_1,uVar4);
    *(undefined1 *)(lVar2 + 0x239) = 1;
  }
  return uVar5;
}

