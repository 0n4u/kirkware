/* Ghidra decompilation of payload RVA 0x1B1A10.
   Recorded boundary 150 bytes; Ghidra body 150 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_001b1a10(longlong *param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  
  if (param_1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x130))(param_1,0);
    (**(code **)(*param_1 + 0x20))(param_1,0xffffffff,0x66a068);
    (**(code **)(*param_1 + 0x20))(param_1,0xffffffff,0x66a070);
    (**(code **)(*param_1 + 0xf0))(param_1,param_2);
    (**(code **)(*param_1 + 0x58))(param_1,1,1,0);
    puVar1 = (undefined8 *)*param_1;
    uVar2 = (*(code *)*puVar1)(param_1);
    (*(code *)puVar1[2])(param_1,uVar2);
  }
  return;
}

