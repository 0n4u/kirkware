/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcffd390
 * RVA: 0x3FD390
 * Ghidra symbol: FUN_1e5dcffd390
 * Signature: undefined FUN_1e5dcffd390(void)
 */

undefined8 FUN_1e5dcffd390(longlong param_1,longlong *param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(param_1 + 0x18);
  if (lVar2 != 0) {
    UNRECOVERED_JUMPTABLE = *(code **)(*(longlong *)(lVar2 + 0x3e0) + 0x40);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x01e5dcffd3ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (*UNRECOVERED_JUMPTABLE)(param_1,lVar2,param_2);
      return uVar1;
    }
    lVar2 = FUN_1e5dd002bb0(param_1,0);
    if (lVar2 != -1) {
      *param_2 = lVar2;
      return 1;
    }
  }
  return 0;
}

