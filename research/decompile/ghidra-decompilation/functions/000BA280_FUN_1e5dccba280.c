/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccba280
 * RVA: 0xBA280
 * Ghidra symbol: FUN_1e5dccba280
 * Signature: undefined FUN_1e5dccba280(void)
 */

undefined8 FUN_1e5dccba280(undefined8 param_1)

{
  code *pcVar1;
  longlong *plVar2;
  float fVar3;
  double dVar4;
  undefined4 local_38;
  
  dVar4 = (double)(*DAT_1e5dd3ea108)(param_1,1);
  local_38 = (int)dVar4;
  if ((local_38 < 0) || (1 < local_38)) {
    local_38 = 0;
  }
  plVar2 = (longlong *)FUN_1e5dcc13060(DAT_1e5dd3ea8a8);
  pcVar1 = DAT_1e5dd3ea590;
  if (plVar2 == (longlong *)0x0) {
    (*DAT_1e5dd3ea590)(param_1,0);
  }
  else {
    fVar3 = (float)(**(code **)(*plVar2 + 0x48))(plVar2,local_38);
    (*pcVar1)(param_1,SUB84((double)fVar3,0));
  }
  return 1;
}

