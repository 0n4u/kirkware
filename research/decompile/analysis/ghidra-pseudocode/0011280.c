/* Ghidra decompilation of payload RVA 0x11280.
   Recorded boundary 201 bytes; Ghidra body 201 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_00011280(longlong *param_1,ulonglong param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  code *pcVar2;
  undefined8 *puVar3;
  undefined8 uStackX_18;
  
  uStackX_18 = param_3;
  if (param_2 <= (ulonglong)(param_1[1] - *param_1 >> 3)) {
    FUN_0000f950(*param_1,param_1[1],&uStackX_18);
    return;
  }
  if (0x1fffffffffffffff < param_2) {
    FUN_00005b10();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  puVar3 = (undefined8 *)FUN_000108e0(param_2 * 8);
  if (param_1[2] - *param_1 >> 3 != 0) {
    FUN_00011350();
  }
  puVar1 = puVar3 + param_2;
  *param_1 = (longlong)puVar3;
  param_1[1] = (longlong)puVar1;
  param_1[2] = (longlong)puVar1;
  for (; puVar3 != puVar1; puVar3 = puVar3 + 1) {
    *puVar3 = param_3;
  }
  return;
}

