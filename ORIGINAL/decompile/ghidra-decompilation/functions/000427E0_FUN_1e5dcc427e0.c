/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc427e0
 * RVA: 0x427E0
 * Ghidra symbol: FUN_1e5dcc427e0
 * Signature: undefined FUN_1e5dcc427e0(void)
 */

undefined1 FUN_1e5dcc427e0(char *param_1,undefined8 param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined1 local_res8 [32];
  
  if (*param_1 == '\x01') {
    plVar1 = *(longlong **)(param_1 + 8);
    plVar2 = (longlong *)FUN_1e5dcc43f50(plVar1,local_res8,param_2);
    if (*plVar2 != *plVar1) {
      return 1;
    }
  }
  return 0;
}

