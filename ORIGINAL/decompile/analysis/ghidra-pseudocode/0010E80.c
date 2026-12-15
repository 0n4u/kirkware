/* Ghidra decompilation of payload RVA 0x10E80.
   Recorded boundary 222 bytes; Ghidra body 222 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
FUN_00010e80(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,ulonglong param_4)

{
  undefined8 *puVar1;
  longlong lVar2;
  ulonglong uVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  longlong *plVar7;
  
  plVar7 = (longlong *)((_DAT_007ce930 & param_4) * 0x10 + _DAT_007ce918);
  puVar6 = (undefined8 *)plVar7[1];
  if (puVar6 == _DAT_007ce908) {
    *param_2 = _DAT_007ce908;
    param_2[1] = 0;
    return param_2;
  }
  puVar1 = (undefined8 *)*plVar7;
  lVar2 = param_3[2];
  uVar3 = param_3[3];
  while( true ) {
    plVar7 = puVar6 + 2;
    if (0xf < (ulonglong)puVar6[5]) {
      plVar7 = (longlong *)*plVar7;
    }
    puVar5 = param_3;
    if (0xf < uVar3) {
      puVar5 = (undefined8 *)*param_3;
    }
    if ((lVar2 == puVar6[4]) &&
       ((lVar2 == 0 || (iVar4 = FUN_0056bbf0(puVar5,plVar7,lVar2), iVar4 == 0)))) break;
    if (puVar6 == puVar1) {
      *param_2 = puVar6;
      param_2[1] = 0;
      return param_2;
    }
    puVar6 = (undefined8 *)puVar6[1];
  }
  *param_2 = *puVar6;
  param_2[1] = puVar6;
  return param_2;
}

