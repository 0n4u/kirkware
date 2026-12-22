/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff9a50
 * RVA: 0x3F9A50
 * Ghidra symbol: FUN_1e5dcff9a50
 * Signature: undefined FUN_1e5dcff9a50(void)
 */

void FUN_1e5dcff9a50(longlong param_1,longlong param_2)

{
  code *pcVar1;
  
  *(longlong *)(param_1 + 0x18) = param_2;
  FUN_1e5dcffdb20(param_2 + 0x470,param_1,param_1 + 0x40);
  if ((*(longlong *)(param_2 + 0x3e0) != 0) &&
     (pcVar1 = *(code **)(*(longlong *)(param_2 + 0x3e0) + 0x80), pcVar1 != (code *)0x0)) {
    (*pcVar1)(param_1,param_2);
  }
  return;
}

