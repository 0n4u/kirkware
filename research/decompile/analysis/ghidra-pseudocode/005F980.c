/* Ghidra decompilation of payload RVA 0x5F980.
   Recorded boundary 103 bytes; Ghidra body 103 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 FUN_0005f980(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  ulonglong *puVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined1 uStackX_10;
  
  puVar1 = param_3 + 2;
  if (*puVar1 <= 0x7fffffffffffffff - param_2[2]) {
    puVar4 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar4 = (undefined8 *)*param_2;
    }
    if (0xf < (ulonglong)param_3[3]) {
      param_3 = (undefined8 *)*param_3;
    }
    FUN_00010d60(param_1,uStackX_10,param_2,puVar4,param_2[2],param_3,*puVar1);
    return param_1;
  }
  FUN_00005ce0();
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return uVar3;
}

