/* Ghidra decompilation of payload RVA 0x7AA90.
   Recorded boundary 282 bytes; Ghidra body 282 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 * FUN_0007aa90(undefined8 *param_1,undefined8 *param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  
  puVar6 = param_1;
  if (7 < (ulonglong)param_1[3]) {
    puVar6 = (undefined8 *)*param_1;
  }
  uVar5 = param_1[2];
  uVar2 = FUN_004a0d10();
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0xf;
  *(undefined1 *)param_2 = 0;
  if (uVar5 != 0) {
    if (0x7fffffff < uVar5) {
      FUN_00064030(0x16);
      pcVar1 = (code *)swi(3);
      puVar6 = (undefined8 *)(*pcVar1)();
      return puVar6;
    }
    uVar3 = FUN_004a0d80(uVar2,puVar6,uVar5 & 0xffffffff,0,0);
    if ((int)(uVar3 >> 0x20) != 0) {
      FUN_0007a310(uVar3 >> 0x20);
      pcVar1 = (code *)swi(3);
      puVar6 = (undefined8 *)(*pcVar1)();
      return puVar6;
    }
    uVar7 = (ulonglong)(int)uVar3;
    if ((ulonglong)param_2[2] < uVar7) {
      FUN_00036b40(param_2,uVar7 - param_2[2],0);
    }
    else {
      param_2[2] = uVar7;
      puVar4 = param_2;
      if (0xf < (ulonglong)param_2[3]) {
        puVar4 = (undefined8 *)*param_2;
      }
      *(undefined1 *)(uVar7 + (longlong)puVar4) = 0;
    }
    puVar4 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar4 = (undefined8 *)*param_2;
    }
    uVar5 = FUN_004a0d80(uVar2,puVar6,uVar5 & 0xffffffff,puVar4,(int)uVar3);
    if ((int)(uVar5 >> 0x20) != 0) {
      FUN_0007a310(uVar5 >> 0x20);
      pcVar1 = (code *)swi(3);
      puVar6 = (undefined8 *)(*pcVar1)();
      return puVar6;
    }
  }
  return param_2;
}

