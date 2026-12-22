/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcffdd20
 * RVA: 0x3FDD20
 * Ghidra symbol: FUN_1e5dcffdd20
 * Signature: undefined FUN_1e5dcffdd20(void)
 */

void FUN_1e5dcffdd20(undefined8 *param_1,undefined8 param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  if ((param_1 != (undefined8 *)0x0) && (plVar2 = (longlong *)*param_1, plVar2 != (longlong *)0x0))
  {
    plVar1 = param_1 + 3;
    if (param_1 == (undefined8 *)*plVar2) {
      lVar3 = *plVar1;
      *plVar2 = lVar3;
      if (lVar3 == 0) {
        plVar2[1] = 0;
      }
      else {
        *(undefined8 *)(*plVar1 + 0x10) = 0;
      }
    }
    else {
      if (param_1[2] != 0) {
        *(longlong *)(param_1[2] + 0x18) = *plVar1;
      }
      if (*plVar1 == 0) {
        plVar2[1] = param_1[2];
      }
      else {
        *(undefined8 *)(*plVar1 + 0x10) = param_1[2];
      }
    }
    plVar2[3] = plVar2[3] + -1;
    uVar4 = param_1[1];
    param_1[1] = 0;
    *param_1 = 0;
    param_1[2] = 0;
    *plVar1 = 0;
    if ((code *)plVar2[2] != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x01e5dcffddc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)plVar2[2])(param_2,uVar4);
      return;
    }
  }
  return;
}

