/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc72270
 * RVA: 0x72270
 * Ghidra symbol: FUN_1e5dcc72270
 * Signature: undefined FUN_1e5dcc72270(void)
 */

undefined8 FUN_1e5dcc72270(undefined8 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  char cVar4;
  ulonglong *puVar5;
  uint local_88;
  uint local_84;
  uint local_80;
  ulonglong local_78;
  undefined8 *local_68;
  undefined8 *local_60;
  
  cVar4 = FUN_1e5dcc55db0(param_1,1);
  if ((cVar4 == '\0') && (cVar4 = FUN_1e5dcc55d40(param_1,1), cVar4 == '\0')) {
    (*DAT_1e5dd3ea218)(param_1,"expected lfunction or proto");
    return 0;
  }
  puVar5 = (ulonglong *)FUN_1e5dcc55920(param_1,1);
  cVar4 = FUN_1e5dcc55db0(param_1,1);
  if (cVar4 == '\0') {
    local_78 = *(longlong *)((*puVar5 & 0x7fffffffffff) + 0x20) - 0x68;
  }
  else {
    local_78 = *puVar5 & 0x7fffffffffff;
  }
  uVar1 = *(uint *)(local_78 + 0x34);
  uVar2 = *(uint *)(local_78 + 0x30);
  FUN_1e5dcc55e50(param_1);
  local_88 = 0;
  local_68 = (undefined8 *)(*(longlong *)(local_78 + 0x20) + (ulonglong)uVar2 * -8);
  for (local_84 = 0; local_84 < uVar2; local_84 = local_84 + 1) {
    uVar3 = *local_68;
    local_88 = local_88 + 1;
    (*DAT_1e5dd3ea590)(param_1,(double)local_88);
    FUN_1e5dcc558b0(param_1,uVar3,0);
    (*DAT_1e5dd3ea468)(param_1,0xfffffffd);
    local_68 = local_68 + 1;
  }
  local_60 = *(undefined8 **)(local_78 + 0x20);
  for (local_80 = 0; local_80 < uVar1; local_80 = local_80 + 1) {
    uVar3 = *local_60;
    local_88 = local_88 + 1;
    (*DAT_1e5dd3ea590)(param_1,(double)local_88);
    (*DAT_1e5dd3ea590)(param_1,uVar3);
    (*DAT_1e5dd3ea468)(param_1,0xfffffffd);
    local_60 = local_60 + 1;
  }
  return 1;
}

