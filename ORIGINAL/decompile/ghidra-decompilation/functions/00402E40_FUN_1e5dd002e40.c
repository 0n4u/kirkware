/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd002e40
 * RVA: 0x402E40
 * Ghidra symbol: FUN_1e5dd002e40
 * Signature: undefined FUN_1e5dd002e40(void)
 */

undefined4
FUN_1e5dd002e40(longlong param_1,int param_2,undefined8 param_3,undefined8 param_4,longlong *param_5
               )

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = (**(code **)(*(longlong *)(param_1 + 0x18) + 0x248 + (longlong)param_2 * 8))();
  lVar2 = 0;
  if (-1 < lVar1) {
    lVar2 = lVar1;
  }
  *param_5 = lVar2;
  return 0;
}

