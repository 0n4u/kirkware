/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc72030
 * RVA: 0x72030
 * Ghidra symbol: FUN_1e5dcc72030
 * Signature: undefined FUN_1e5dcc72030(void)
 */

undefined8 FUN_1e5dcc72030(undefined8 param_1)

{
  char cVar1;
  ulonglong *puVar2;
  double dVar3;
  int local_78;
  uint local_74;
  uint local_70;
  ulonglong local_68;
  undefined8 *local_50;
  undefined8 *local_48;
  
  cVar1 = FUN_1e5dcc55db0(param_1,1);
  if ((cVar1 == '\0') && (cVar1 = FUN_1e5dcc55d40(param_1,1), cVar1 == '\0')) {
    (*DAT_1e5dd3ea218)(param_1,"expected lfunction or proto");
    return 0;
  }
  puVar2 = (ulonglong *)FUN_1e5dcc55920(param_1,1);
  cVar1 = FUN_1e5dcc55db0(param_1,1);
  if (cVar1 == '\0') {
    local_68 = *(longlong *)((*puVar2 & 0x7fffffffffff) + 0x20) - 0x68;
  }
  else {
    local_68 = *puVar2 & 0x7fffffffffff;
  }
  dVar3 = (double)(*DAT_1e5dd3ea108)(param_1,2);
  local_78 = 0;
  local_50 = (undefined8 *)
             (*(longlong *)(local_68 + 0x20) + (ulonglong)*(uint *)(local_68 + 0x30) * -8);
  for (local_74 = 0; local_74 < *(uint *)(local_68 + 0x30); local_74 = local_74 + 1) {
    local_78 = local_78 + 1;
    if (local_78 == (int)(longlong)dVar3) {
      FUN_1e5dcc558b0(param_1,*local_50,0);
      return 1;
    }
    local_50 = local_50 + 1;
  }
  local_48 = *(undefined8 **)(local_68 + 0x20);
  local_70 = 0;
  while( true ) {
    if (*(uint *)(local_68 + 0x34) <= local_70) {
      return 0;
    }
    local_78 = local_78 + 1;
    if (local_78 == (int)(longlong)dVar3) break;
    local_70 = local_70 + 1;
    local_48 = local_48 + 1;
  }
  (*DAT_1e5dd3ea590)(param_1,*local_48);
  return 1;
}

