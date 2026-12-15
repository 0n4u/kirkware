/* Ghidra decompilation of payload RVA 0x7BBB0.
   Recorded boundary 294 bytes; Ghidra body 294 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
FUN_0007bbb0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,longlong *param_4)

{
  code *pcVar1;
  undefined8 *puVar2;
  longlong lStack_38;
  longlong lStack_30;
  longlong alStack_28 [3];
  ulonglong uStack_10;
  
  lStack_38 = *param_4;
  lStack_30 = param_4[1];
  FUN_0002e9f0((int)*param_4,&lStack_38,param_2);
  *param_1 = 0x6635b8;
  FUN_0007b910(param_1 + 5,param_3);
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 7;
  *(undefined2 *)(param_1 + 9) = 0;
  alStack_28[1] = 0;
  alStack_28[2] = _DAT_00683870;
  uStack_10 = uRam0000000000683878;
  alStack_28[0] = 0;
  lStack_38 = 0x643540;
  if (param_1[1] != 0) {
    lStack_38 = param_1[1];
  }
  lStack_30 = -1;
  do {
    lStack_30 = lStack_30 + 1;
  } while (*(char *)(lStack_38 + lStack_30) != '\0');
  FUN_0007bcf0(param_1 + 0xd,&lStack_38,param_3,alStack_28);
  if (7 < uStack_10) {
    if (0xfff < uStack_10 * 2 + 2) {
      if (0x1f < (alStack_28[0] - *(longlong *)(alStack_28[0] + -8)) - 8U) {
        FUN_004c2024(0,0,0,0,0);
        pcVar1 = (code *)swi(3);
        puVar2 = (undefined8 *)(*pcVar1)();
        return puVar2;
      }
    }
    FUN_0049c290();
  }
  return param_1;
}

