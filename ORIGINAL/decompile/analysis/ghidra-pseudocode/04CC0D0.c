/* Ghidra decompilation of payload RVA 0x4CC0D0.
   Recorded boundary 126 bytes; Ghidra body 126 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 FUN_004cc0d0(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  undefined8 uVar4;
  
  uVar1 = param_1[1];
  uVar2 = *(undefined8 *)*param_1;
  uVar3 = FUN_004e1f3c(uVar2);
  uVar4 = FUN_004cc1ec(*(undefined8 *)param_1[2],*(undefined8 *)param_1[3],*(undefined8 *)param_1[4]
                       ,*(undefined8 *)*param_1,param_1[1]);
  FUN_004e2004(uVar3,uVar2,uVar1);
  return uVar4;
}

