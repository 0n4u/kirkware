/* Ghidra decompilation of payload RVA 0x35EC0.
   Recorded boundary 163 bytes; Ghidra body 163 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 *
FUN_00035ec0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,longlong *param_4)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  undefined8 *puVar4;
  
  if (param_2 == param_3) {
    *param_1 = param_2;
    return param_1;
  }
  lVar1 = *param_4;
  do {
    lVar3 = -1;
    do {
      lVar3 = lVar3 + 1;
    } while (*(char *)(lVar1 + lVar3) != '\0');
    puVar4 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar4 = (undefined8 *)*param_2;
    }
    if (param_2[2] == lVar3) {
      if (param_2[2] == 0) break;
      iVar2 = FUN_0056bbf0(puVar4,lVar1);
      if (iVar2 == 0) break;
    }
    param_2 = param_2 + 4;
  } while (param_2 != param_3);
  *param_1 = param_2;
  return param_1;
}

