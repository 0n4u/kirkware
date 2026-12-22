/* Ghidra decompilation of payload RVA 0x852E0.
   Recorded boundary 140 bytes; Ghidra body 140 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_000852e0(undefined8 *param_1,ulonglong param_2,undefined2 param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined2 *puVar3;
  undefined1 uStackX_8;
  
  uVar1 = param_1[2];
  if (param_2 <= uVar1) {
    param_1[2] = param_2;
    if (7 < (ulonglong)param_1[3]) {
      param_1 = (undefined8 *)*param_1;
    }
    *(undefined2 *)((longlong)param_1 + param_2 * 2) = 0;
    return;
  }
  uVar2 = param_2 - uVar1;
  if (param_1[3] - uVar1 < uVar2) {
    FUN_00088990(param_1,uVar2,uStackX_8,uVar2,param_3);
    return;
  }
  param_1[2] = param_2;
  if (7 < (ulonglong)param_1[3]) {
    param_1 = (undefined8 *)*param_1;
  }
  puVar3 = (undefined2 *)((longlong)param_1 + uVar1 * 2);
  if (uVar2 != 0) {
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = param_3;
      puVar3 = puVar3 + 1;
    }
  }
  *(undefined2 *)((longlong)param_1 + param_2 * 2) = 0;
  return;
}

