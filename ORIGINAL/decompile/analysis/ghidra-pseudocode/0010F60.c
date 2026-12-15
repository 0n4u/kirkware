/* Ghidra decompilation of payload RVA 0x10F60.
   Recorded boundary 207 bytes; Ghidra body 207 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong * FUN_00010f60(longlong param_1,longlong *param_2,undefined8 *param_3,ulonglong param_4)

{
  longlong *plVar1;
  longlong lVar2;
  ulonglong uVar3;
  int iVar4;
  longlong *plVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  
  puVar7 = (undefined8 *)
           ((*(ulonglong *)(param_1 + 0x30) & param_4) * 0x10 + *(longlong *)(param_1 + 0x18));
  plVar6 = (longlong *)puVar7[1];
  if (plVar6 == *(longlong **)(param_1 + 8)) {
    *param_2 = (longlong)*(longlong **)(param_1 + 8);
    param_2[1] = 0;
    return param_2;
  }
  plVar1 = (longlong *)*puVar7;
  lVar2 = param_3[2];
  uVar3 = param_3[3];
  while( true ) {
    plVar5 = plVar6 + 2;
    if (0xf < (ulonglong)plVar6[5]) {
      plVar5 = (longlong *)*plVar5;
    }
    puVar7 = param_3;
    if (0xf < uVar3) {
      puVar7 = (undefined8 *)*param_3;
    }
    if ((lVar2 == plVar6[4]) &&
       ((lVar2 == 0 || (iVar4 = FUN_0056bbf0(puVar7,plVar5,lVar2), iVar4 == 0)))) break;
    if (plVar6 == plVar1) {
      *param_2 = (longlong)plVar6;
      param_2[1] = 0;
      return param_2;
    }
    plVar6 = (longlong *)plVar6[1];
  }
  *param_2 = *plVar6;
  param_2[1] = (longlong)plVar6;
  return param_2;
}

