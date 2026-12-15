/* Ghidra decompilation of payload RVA 0x63F50.
   Recorded boundary 213 bytes; Ghidra body 213 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 * FUN_00063f50(undefined8 *param_1,undefined8 *param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 ***pppuStack_38;
  undefined1 uStack_30;
  undefined8 ***apppuStack_28 [3];
  ulonglong uStack_10;
  
  (**(code **)(*(longlong *)param_2[1] + 0x10))
            ((longlong *)param_2[1],apppuStack_28,*(undefined4 *)param_2);
  *param_1 = 0x590d98;
  uStack_30 = 1;
  pppuStack_38 = apppuStack_28;
  if (0xf < uStack_10) {
    pppuStack_38 = apppuStack_28[0];
  }
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_004bd930(&pppuStack_38);
  *param_1 = 0x590e30;
  if (0xf < uStack_10) {
    if (0xfff < uStack_10 + 1) {
      if (0x1f < (ulonglong)((longlong)apppuStack_28[0] + (-8 - (longlong)apppuStack_28[0][-1]))) {
        FUN_004c2024(0,0,0,0,0);
        pcVar1 = (code *)swi(3);
        puVar4 = (undefined8 *)(*pcVar1)();
        return puVar4;
      }
    }
    FUN_0049c290();
  }
  uVar2 = *param_2;
  uVar3 = param_2[1];
  *param_1 = 0x590e60;
  param_1[3] = uVar2;
  param_1[4] = uVar3;
  return param_1;
}

