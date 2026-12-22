/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc708b0
 * RVA: 0x708B0
 * Ghidra symbol: FUN_1e5dcc708b0
 * Signature: undefined FUN_1e5dcc708b0(void)
 */

undefined8 FUN_1e5dcc708b0(undefined8 param_1)

{
  char cVar1;
  undefined8 uVar2;
  undefined1 *puVar3;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  code *local_18;
  
  FUN_1e5dcc52e20(param_1,1);
  cVar1 = FUN_1e5dcc6d4f0(param_1,1);
  if (cVar1 == '\0') {
    (*DAT_1e5dd3ea598)(param_1,0);
  }
  else {
    uVar2 = FUN_1e5dcc55920(param_1,1);
    local_28 = FUN_1e5dcc6be80(uVar2);
    local_30 = FUN_1e5dcc57130(param_1);
    local_18 = DAT_1e5dd3ea598;
    local_20 = FUN_1e5dcc79150(&DAT_1e5dd769570,&local_30);
    puVar3 = (undefined1 *)FUN_1e5dcc61520(local_20,&local_28);
    (*local_18)(param_1,*puVar3);
  }
  return 1;
}

