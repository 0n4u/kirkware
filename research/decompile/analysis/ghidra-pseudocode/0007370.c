/* Ghidra decompilation of payload RVA 0x7370.
   Recorded boundary 83 bytes; Ghidra body 83 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 * FUN_00007370(longlong param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  
  lVar2 = FUN_00006cb0(param_1,0x6437e0);
  if (lVar2 == 0) {
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    return param_2;
  }
  uVar1 = *(undefined4 *)(lVar2 + 8 + param_1);
  *param_2 = *(undefined8 *)(lVar2 + param_1);
  *(undefined4 *)(param_2 + 1) = uVar1;
  return param_2;
}

