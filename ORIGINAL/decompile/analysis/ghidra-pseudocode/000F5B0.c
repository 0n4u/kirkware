/* Ghidra decompilation of payload RVA 0xF5B0.
   Recorded boundary 210 bytes; Ghidra body 210 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
FUN_0000f5b0(undefined8 param_1,undefined8 *param_2,longlong *param_3,ulonglong param_4)

{
  undefined8 *puVar1;
  longlong lVar2;
  int iVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  
  plVar6 = (longlong *)((_DAT_00b6bc50 & param_4) * 0x10 + _DAT_00b6bc38);
  puVar5 = (undefined8 *)plVar6[1];
  if (puVar5 == _DAT_00b6bc28) {
    *param_2 = _DAT_00b6bc28;
    param_2[1] = 0;
  }
  else {
    puVar1 = (undefined8 *)*plVar6;
    lVar2 = *param_3;
    while( true ) {
      if (lVar2 == puVar5[2]) {
        plVar6 = param_3 + 1;
        plVar4 = puVar5 + 3;
        if (0xf < (ulonglong)puVar5[6]) {
          plVar4 = (longlong *)*plVar4;
        }
        if (0xf < (ulonglong)param_3[4]) {
          plVar6 = (longlong *)*plVar6;
        }
        if ((param_3[3] == puVar5[5]) &&
           ((param_3[3] == 0 || (iVar3 = FUN_0056bbf0(plVar6,plVar4), iVar3 == 0)))) {
          *param_2 = *puVar5;
          param_2[1] = puVar5;
          return param_2;
        }
      }
      if (puVar5 == puVar1) break;
      puVar5 = (undefined8 *)puVar5[1];
    }
    *param_2 = puVar5;
    param_2[1] = 0;
  }
  return param_2;
}

