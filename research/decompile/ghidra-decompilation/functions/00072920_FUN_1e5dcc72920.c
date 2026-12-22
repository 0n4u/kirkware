/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc72920
 * RVA: 0x72920
 * Ghidra symbol: FUN_1e5dcc72920
 * Signature: undefined FUN_1e5dcc72920(void)
 */

undefined8 FUN_1e5dcc72920(undefined8 param_1)

{
  uint uVar1;
  longlong lVar2;
  char cVar3;
  ulonglong *puVar4;
  uint local_58;
  uint local_54;
  ulonglong local_48;
  longlong *local_40;
  
  cVar3 = FUN_1e5dcc55db0(param_1,1);
  if ((cVar3 == '\0') && (cVar3 = FUN_1e5dcc55d40(param_1,1), cVar3 == '\0')) {
    (*DAT_1e5dd3ea218)(param_1,"expected lfunction or proto");
    return 0;
  }
  puVar4 = (ulonglong *)FUN_1e5dcc55920(param_1,1);
  cVar3 = FUN_1e5dcc55db0(param_1,1);
  if (cVar3 == '\0') {
    local_48 = *(longlong *)((*puVar4 & 0x7fffffffffff) + 0x20) - 0x68;
  }
  else {
    local_48 = *puVar4 & 0x7fffffffffff;
  }
  uVar1 = *(uint *)(local_48 + 0x30);
  FUN_1e5dcc55e50(param_1);
  local_54 = 0;
  local_40 = (longlong *)(*(longlong *)(local_48 + 0x20) + (ulonglong)uVar1 * -8);
  for (local_58 = 0; local_58 < uVar1; local_58 = local_58 + 1) {
    lVar2 = *local_40;
    if (*(char *)(lVar2 + 9) == '\a') {
      local_54 = local_54 + 1;
      (*DAT_1e5dd3ea590)(param_1,SUB84((double)local_54,0));
      FUN_1e5dcc558b0(param_1,lVar2,0);
      (*DAT_1e5dd3ea468)(param_1,0xfffffffd);
    }
    local_40 = local_40 + 1;
  }
  return 1;
}

