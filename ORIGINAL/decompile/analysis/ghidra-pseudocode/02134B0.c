/* Ghidra decompilation of payload RVA 0x2134B0.
   Recorded boundary 94 bytes; Ghidra body 94 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_002134b0(undefined8 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined1 auStack_38 [12];
  undefined4 uStack_2c;
  
  if (*(char *)((longlong)param_2 + 0x17) != '\0') {
    FUN_00212c70(auStack_38,param_1,0);
    param_4 = uStack_2c;
  }
  uVar1 = FUN_00213360(param_1,param_3,param_4);
  *param_2 = uVar1;
  param_2[1] = uVar1;
  param_2[2] = uVar1;
  *(undefined1 *)((longlong)param_2 + 0x16) = 0;
  return;
}

