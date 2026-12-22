/* Ghidra decompilation of payload RVA 0x84A90.
   Recorded boundary 271 bytes; Ghidra body 271 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 * FUN_00084a90(undefined8 *param_1,undefined4 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  code *pcVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0xf;
  *(undefined1 *)param_1 = 0;
  uVar4 = param_3[1];
  if (uVar4 != 0) {
    if (0x7fffffff < uVar4) {
      FUN_00064030(0x16);
      pcVar2 = (code *)swi(3);
      puVar5 = (undefined8 *)(*pcVar2)();
      return puVar5;
    }
    uVar1 = *param_3;
    uVar3 = FUN_004a0ebc(param_2,uVar1,uVar4 & 0xffffffff,0,0);
    if ((int)(uVar3 >> 0x20) != 0) {
      FUN_0007a310(uVar3 >> 0x20);
      pcVar2 = (code *)swi(3);
      puVar5 = (undefined8 *)(*pcVar2)();
      return puVar5;
    }
    uVar6 = (ulonglong)(int)uVar3;
    if ((ulonglong)param_1[2] < uVar6) {
      FUN_00036b40(param_1,uVar6 - param_1[2],0);
    }
    else {
      param_1[2] = uVar6;
      puVar5 = param_1;
      if (0xf < (ulonglong)param_1[3]) {
        puVar5 = (undefined8 *)*param_1;
      }
      *(undefined1 *)(uVar6 + (longlong)puVar5) = 0;
    }
    puVar5 = param_1;
    if (0xf < (ulonglong)param_1[3]) {
      puVar5 = (undefined8 *)*param_1;
    }
    uVar4 = FUN_004a0ebc(param_2,uVar1,uVar4 & 0xffffffff,puVar5,(int)uVar3);
    if ((int)(uVar4 >> 0x20) != 0) {
      FUN_0007a310(uVar4 >> 0x20);
      pcVar2 = (code *)swi(3);
      puVar5 = (undefined8 *)(*pcVar2)();
      return puVar5;
    }
  }
  return param_1;
}

