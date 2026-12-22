/* Ghidra decompilation of payload RVA 0x4C508C.
   Recorded boundary 153 bytes; Ghidra body 153 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 FUN_004c508c(longlong param_1)

{
  int iVar1;
  longlong *plVar2;
  int iVar3;
  undefined4 uVar4;
  longlong lVar5;
  
  plVar2 = *(longlong **)(param_1 + 0x18);
  *(longlong **)(param_1 + 0x18) = plVar2 + 1;
  lVar5 = *plVar2;
  iVar1 = *(int *)(param_1 + 0x34);
  iVar3 = *(int *)(param_1 + 0x30);
  if (*(int *)(param_1 + 0x30) == -1) {
    iVar3 = 0x7fffffff;
  }
  *(longlong *)(param_1 + 0x40) = lVar5;
  if ((iVar1 == 2) ||
     (((iVar1 != 3 && (iVar1 != 0xc)) &&
      ((*(int *)(param_1 + 0x34) == 0xd || ((*(char *)(param_1 + 0x39) + 0x9dU & 0xef) == 0)))))) {
    if (lVar5 == 0) {
      lVar5 = 0x5f5320;
      *(undefined8 *)(param_1 + 0x40) = 0x5f5320;
    }
    uVar4 = FUN_004de0a0(lVar5,(longlong)iVar3);
  }
  else {
    if (lVar5 == 0) {
      lVar5 = 0x5f5310;
      *(undefined8 *)(param_1 + 0x40) = 0x5f5310;
    }
    *(undefined1 *)(param_1 + 0x4c) = 1;
    uVar4 = FUN_004de230(lVar5,(longlong)iVar3);
  }
  *(undefined4 *)(param_1 + 0x48) = uVar4;
  return 1;
}

