/* Ghidra decompilation of payload RVA 0xF400.
   Recorded boundary 191 bytes; Ghidra body 191 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 * FUN_0000f400(undefined8 *param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  code *pcVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar1 = param_2[2];
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  if (uVar1 < 0x8000000000000000) {
    if (uVar1 < 0x10) {
      param_1[2] = uVar1;
      param_1[3] = 0xf;
      uVar4 = param_2[1];
      *param_1 = *param_2;
      param_1[1] = uVar4;
    }
    else {
      uVar3 = uVar1 | 0xf;
      uVar6 = 0x7fffffffffffffff;
      if ((uVar3 < 0x8000000000000000) && (uVar6 = uVar3, uVar3 < 0x16)) {
        uVar6 = 0x16;
      }
      uVar4 = FUN_000108e0(uVar6 + 1);
      *param_1 = uVar4;
      param_1[2] = uVar1;
      param_1[3] = uVar6;
      FUN_0056b4d0(uVar4,param_2,uVar1 + 1);
    }
    return param_1;
  }
  FUN_00005ce0();
  pcVar2 = (code *)swi(3);
  puVar5 = (undefined8 *)(*pcVar2)();
  return puVar5;
}

