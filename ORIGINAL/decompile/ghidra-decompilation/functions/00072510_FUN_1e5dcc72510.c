/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc72510
 * RVA: 0x72510
 * Ghidra symbol: FUN_1e5dcc72510
 * Signature: undefined FUN_1e5dcc72510(void)
 */

undefined8 FUN_1e5dcc72510(undefined8 param_1)

{
  char cVar1;
  ulonglong *puVar2;
  undefined8 uVar3;
  double dVar4;
  int local_98;
  uint local_94;
  uint local_90;
  ulonglong local_88;
  ulonglong *local_78;
  ulonglong *local_70;
  
  cVar1 = FUN_1e5dcc55db0(param_1,1);
  if ((cVar1 == '\0') && (cVar1 = FUN_1e5dcc55d40(param_1,1), cVar1 == '\0')) {
    (*DAT_1e5dd3ea218)(param_1,"expected lfunction or proto");
    return 0;
  }
  puVar2 = (ulonglong *)FUN_1e5dcc55920(param_1,1);
  cVar1 = FUN_1e5dcc55db0(param_1,1);
  if (cVar1 == '\0') {
    local_88 = *(longlong *)((*puVar2 & 0x7fffffffffff) + 0x20) - 0x68;
  }
  else {
    local_88 = *puVar2 & 0x7fffffffffff;
  }
  dVar4 = (double)(*DAT_1e5dd3ea108)(param_1,2);
  cVar1 = FUN_1e5dcc55b50(param_1,3,0xffffffff);
  if (cVar1 == '\0') {
    puVar2 = (ulonglong *)FUN_1e5dcc55920(param_1,3);
    local_98 = 0;
    local_78 = (ulonglong *)
               (*(longlong *)(local_88 + 0x20) + (ulonglong)*(uint *)(local_88 + 0x30) * -8);
    for (local_94 = 0; local_94 < *(uint *)(local_88 + 0x30); local_94 = local_94 + 1) {
      local_98 = local_98 + 1;
      if (local_98 == (int)(longlong)dVar4) {
        *local_78 = *puVar2 & 0x7fffffffffff;
        (*DAT_1e5dd3ea598)(param_1,1);
        return 1;
      }
      local_78 = local_78 + 1;
    }
    local_70 = *(ulonglong **)(local_88 + 0x20);
    for (local_90 = 0; local_90 < *(uint *)(local_88 + 0x34); local_90 = local_90 + 1) {
      local_98 = local_98 + 1;
      if (local_98 == (int)(longlong)dVar4) {
        *local_70 = *puVar2;
        (*DAT_1e5dd3ea598)(param_1,1);
        return 1;
      }
      local_70 = local_70 + 1;
    }
    (*DAT_1e5dd3ea598)(param_1,0);
    uVar3 = 1;
  }
  else {
    (*DAT_1e5dd3ea218)(param_1,"missing value in 3rd argument");
    uVar3 = 0;
  }
  return uVar3;
}

