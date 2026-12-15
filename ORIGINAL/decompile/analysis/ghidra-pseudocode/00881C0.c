/* Ghidra decompilation of payload RVA 0x881C0.
   Recorded boundary 237 bytes; Ghidra body 237 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 * FUN_000881c0(undefined8 *param_1,undefined8 *param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  
  uVar3 = FUN_004a0d10();
  uVar2 = *param_2;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 7;
  *(undefined2 *)param_1 = 0;
  uVar5 = param_2[1];
  if (uVar5 != 0) {
    if (0x7fffffff < uVar5) {
      FUN_00064030(0x16);
      pcVar1 = (code *)swi(3);
      puVar6 = (undefined8 *)(*pcVar1)();
      return puVar6;
    }
    uVar4 = FUN_004a0d38(uVar3,uVar2,uVar5 & 0xffffffff,0,0);
    if ((int)(uVar4 >> 0x20) != 0) {
      FUN_0007a310(uVar4 >> 0x20);
      pcVar1 = (code *)swi(3);
      puVar6 = (undefined8 *)(*pcVar1)();
      return puVar6;
    }
    FUN_000852e0(param_1,(longlong)(int)uVar4,0);
    puVar6 = param_1;
    if (7 < (ulonglong)param_1[3]) {
      puVar6 = (undefined8 *)*param_1;
    }
    uVar5 = FUN_004a0d38(uVar3,uVar2,uVar5 & 0xffffffff,puVar6,(int)uVar4);
    if ((int)(uVar5 >> 0x20) != 0) {
      FUN_0007a310(uVar5 >> 0x20);
      pcVar1 = (code *)swi(3);
      puVar6 = (undefined8 *)(*pcVar1)();
      return puVar6;
    }
  }
  return param_1;
}

