/* Ghidra decompilation of payload RVA 0x79590.
   Recorded boundary 246 bytes; Ghidra body 246 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_00079590(longlong param_1)

{
  int iVar1;
  
  *(undefined8 *)((longlong)*(int *)(*(longlong *)(param_1 + -0x98) + 4) + -0x98 + param_1) =
       0x591318;
  iVar1 = *(int *)(*(longlong *)(param_1 + -0x98) + 4);
  *(int *)((longlong)iVar1 + -0x9c + param_1) = iVar1 + -0x98;
  *(undefined8 *)(param_1 + -0x80) = 0x591298;
  FUN_00039990(param_1 + -0x80);
  FUN_00037780(param_1 + -0x80);
  *(undefined8 *)((longlong)*(int *)(*(longlong *)(param_1 + -0x98) + 4) + -0x98 + param_1) =
       0x591208;
  iVar1 = *(int *)(*(longlong *)(param_1 + -0x98) + 4);
  *(int *)((longlong)iVar1 + -0x9c + param_1) = iVar1 + -0x20;
  *(undefined8 *)((longlong)*(int *)(*(longlong *)(param_1 + -0x88) + 4) + -0x88 + param_1) =
       0x5911f8;
  iVar1 = *(int *)(*(longlong *)(param_1 + -0x88) + 4);
  *(int *)((longlong)iVar1 + -0x8c + param_1) = iVar1 + -0x10;
  *(undefined8 *)((longlong)*(int *)(*(longlong *)(param_1 + -0x98) + 4) + -0x98 + param_1) =
       0x5911e8;
  iVar1 = *(int *)(*(longlong *)(param_1 + -0x98) + 4);
  *(int *)((longlong)iVar1 + -0x9c + param_1) = iVar1 + -0x18;
  return;
}

