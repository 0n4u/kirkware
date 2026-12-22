/* Ghidra decompilation of payload RVA 0x2EC20.
   Recorded boundary 204 bytes; Ghidra body 204 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 * FUN_0002ec20(undefined8 *param_1,undefined4 *param_2,longlong param_3)

{
  code *pcVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  longlong alStack_28 [4];
  
  alStack_28[0] = 0;
  alStack_28[1] = 0;
  alStack_28[2] = 0;
  alStack_28[3] = 0;
  lVar3 = -1;
  do {
    lVar3 = lVar3 + 1;
  } while (*(char *)(param_3 + lVar3) != '\0');
  FUN_0000ca90(alStack_28,param_3);
  uStack_38 = *param_2;
  uStack_34 = param_2[1];
  uStack_30 = param_2[2];
  uStack_2c = param_2[3];
  FUN_0002e9f0(param_1,&uStack_38,alStack_28);
  if (0xf < (ulonglong)alStack_28[3]) {
    if (0xfff < alStack_28[3] + 1U) {
      if (0x1f < (alStack_28[0] - *(longlong *)(alStack_28[0] + -8)) - 8U) {
        FUN_004c2024(0,0,0,0,0);
        pcVar1 = (code *)swi(3);
        puVar2 = (undefined8 *)(*pcVar1)();
        return puVar2;
      }
    }
    FUN_0049c290();
  }
  *param_1 = 0x590e60;
  return param_1;
}

