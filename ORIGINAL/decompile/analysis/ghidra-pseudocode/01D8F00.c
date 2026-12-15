/* Ghidra decompilation of payload RVA 0x1D8F00.
   Recorded boundary 134 bytes; Ghidra body 134 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001d8f00(undefined4 param_1,int param_2,undefined4 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong lVar4;
  
  lVar4 = _DAT_007ea8c8;
  lVar2 = *(longlong *)(_DAT_007ea8c8 + 0x4b18);
  *(undefined4 *)(_DAT_007ea8c8 + 0x4b24) = param_3;
  *(int *)(lVar4 + 0x4b50) = param_2;
  *(undefined4 *)(lVar4 + 0x4b20) = param_1;
  *(undefined4 *)(lVar2 + 0x3a0 + (longlong)param_2 * 4) = param_1;
  uVar3 = param_4[1];
  puVar1 = (undefined8 *)(*(longlong *)(lVar4 + 0x4b18) + 0x3a8 + (longlong)param_2 * 0x10);
  *puVar1 = *param_4;
  puVar1[1] = uVar3;
  *(undefined4 *)
   (*(longlong *)(*(longlong *)(lVar4 + 0x4b18) + 0x390) + 0x3c8 +
   (longlong)*(int *)(lVar4 + 0x4b50) * 8) = 0x7f7fffff;
  *(undefined4 *)
   (*(longlong *)(*(longlong *)(lVar4 + 0x4b18) + 0x390) + 0x3cc +
   (longlong)*(int *)(lVar4 + 0x4b50) * 8) = 0x7f7fffff;
  return;
}

