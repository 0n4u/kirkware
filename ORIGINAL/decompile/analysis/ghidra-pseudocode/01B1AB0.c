/* Ghidra decompilation of payload RVA 0x1B1AB0.
   Recorded boundary 224 bytes; Ghidra body 224 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


float FUN_001b1ab0(longlong *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined8 *puVar1;
  double dVar2;
  undefined4 uVar3;
  
  if (param_1 == (longlong *)0x0) {
    return 0.0;
  }
  (**(code **)(*param_1 + 0x130))(param_1,0);
  (**(code **)(*param_1 + 0x20))(param_1,0xffffffff,0x66a068);
  (**(code **)(*param_1 + 0x20))(param_1,0xffffffff,0x66de74);
  (**(code **)(*param_1 + 0xf0))(param_1,param_2);
  (**(code **)(*param_1 + 0xf0))(param_1,param_3);
  (**(code **)(*param_1 + 0x58))(param_1,2,1,0);
  dVar2 = (double)(**(code **)(*param_1 + 0xc0))(param_1,0xffffffff);
  puVar1 = (undefined8 *)*param_1;
  uVar3 = (*(code *)*puVar1)(param_1);
  (*(code *)puVar1[2])(param_1,uVar3);
  return (float)dVar2;
}

