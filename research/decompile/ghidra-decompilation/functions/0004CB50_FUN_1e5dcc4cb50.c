/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc4cb50
 * RVA: 0x4CB50
 * Ghidra symbol: FUN_1e5dcc4cb50
 * Signature: undefined FUN_1e5dcc4cb50(void)
 */

longlong FUN_1e5dcc4cb50(longlong *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  char *pcVar4;
  longlong lVar5;
  undefined8 local_10;
  
  if (param_1[1] == param_1[2]) {
    uVar1 = *param_2;
    FUN_1e5dcc4a610(&local_10);
    puVar2 = (undefined1 *)*param_1;
    *puVar2 = uVar1;
    uVar3 = *(undefined8 *)(puVar2 + 8);
    *(undefined8 *)(puVar2 + 8) = local_10;
    local_10 = uVar3;
    FUN_1e5dcc454c0(&local_10);
    return *param_1;
  }
  pcVar4 = *(char **)(param_1[2] + -8);
  if (*pcVar4 == '\x02') {
    lVar5 = *(longlong *)(pcVar4 + 8);
    puVar2 = *(undefined1 **)(lVar5 + 8);
    if (puVar2 == *(undefined1 **)(lVar5 + 0x10)) {
      FUN_1e5dcc4f750(lVar5,puVar2,param_2);
    }
    else {
      *puVar2 = *param_2;
      FUN_1e5dcc4a610(puVar2 + 8);
      *(longlong *)(lVar5 + 8) = *(longlong *)(lVar5 + 8) + 0x10;
    }
    return *(longlong *)(*(longlong *)(*(longlong *)(param_1[2] + -8) + 8) + 8) + -0x10;
  }
  uVar1 = *param_2;
  FUN_1e5dcc4a610(&local_10);
  puVar2 = (undefined1 *)param_1[4];
  *puVar2 = uVar1;
  uVar3 = *(undefined8 *)(puVar2 + 8);
  *(undefined8 *)(puVar2 + 8) = local_10;
  local_10 = uVar3;
  FUN_1e5dcc454c0(&local_10);
  return param_1[4];
}

