/* Ghidra decompilation of payload RVA 0x794B0.
   Recorded boundary 100 bytes; Ghidra body 100 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong FUN_000794b0(undefined8 *param_1,undefined1 param_2,ulonglong param_3)

{
  ulonglong *puVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  puVar1 = param_1 + 2;
  if (0xf < (ulonglong)param_1[3]) {
    param_1 = (undefined8 *)*param_1;
  }
  if (*puVar1 <= param_3) {
    return -1;
  }
  lVar2 = *puVar1 + (longlong)param_1;
  lVar3 = thunk_FUN_0049e670((longlong)param_1 + param_3,lVar2,param_2);
  lVar4 = -1;
  if (lVar3 != lVar2) {
    lVar4 = lVar3 - (longlong)param_1;
  }
  return lVar4;
}

