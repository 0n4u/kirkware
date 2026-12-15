/* Ghidra decompilation of payload RVA 0x56F80.
   Recorded boundary 151 bytes; Ghidra body 151 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 FUN_00056f80(undefined8 param_1)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined1 auStack_18 [8];
  undefined1 auStack_10 [16];
  
  uVar2 = FUN_00036210(0xb69500,auStack_18,param_1);
  uVar3 = FUN_0000e880(0xb69500,auStack_10);
  cVar1 = FUN_0000e860(uVar2,uVar3);
  if (cVar1 == '\0') {
    puVar4 = (undefined8 *)FUN_000611a0(0xb69500,param_1);
    uVar2 = *puVar4;
    thunk_FUN_00010ce0(param_1);
  }
  else {
    thunk_FUN_00010ce0(param_1);
    uVar2 = 0;
  }
  return uVar2;
}

