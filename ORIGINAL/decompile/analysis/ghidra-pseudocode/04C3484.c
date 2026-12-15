/* Ghidra decompilation of payload RVA 0x4C3484.
   Recorded boundary 141 bytes; Ghidra body 141 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined1 FUN_004c3484(longlong param_1,undefined4 *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  ulonglong uStackX_8;
  ulonglong uStack_18;
  ulonglong *puStack_10;
  
  lVar1 = *(longlong *)(param_1 + 8);
  puStack_10 = &uStackX_8;
  uStackX_8 = *(longlong *)(param_1 + 0x10) - 1;
  uVar2 = *(undefined8 *)(lVar1 + 0x2c);
  uStack_18 = uStackX_8;
  uVar3 = FUN_004c26f8(lVar1,&uStack_18,10,1);
  *param_2 = uVar3;
  if (((*(char *)(*(longlong *)(param_1 + 8) + 0x30) == '\0') ||
      (uVar4 = 0, *(int *)(*(longlong *)(param_1 + 8) + 0x2c) != 0x22)) &&
     (uVar4 = 0, *(ulonglong *)(param_1 + 0x10) <= uStackX_8)) {
    *(ulonglong *)(param_1 + 0x10) = uStackX_8;
    uVar4 = 1;
  }
  *(undefined8 *)(lVar1 + 0x2c) = uVar2;
  return uVar4;
}

