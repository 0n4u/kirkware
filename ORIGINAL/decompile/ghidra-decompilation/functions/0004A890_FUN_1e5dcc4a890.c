/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc4a890
 * RVA: 0x4A890
 * Ghidra symbol: FUN_1e5dcc4a890
 * Signature: undefined FUN_1e5dcc4a890(void)
 */

undefined8 FUN_1e5dcc4a890(undefined8 *param_1,undefined8 param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  char *pcVar4;
  longlong lVar5;
  undefined1 local_18 [8];
  undefined8 local_10;
  
  if (param_1[1] == param_1[2]) {
    local_18[0] = 0;
    local_10 = 0;
    FUN_1e5dcc4f6e0(local_18);
    puVar2 = (undefined1 *)*param_1;
    uVar1 = *puVar2;
    *puVar2 = local_18[0];
    uVar3 = *(undefined8 *)(puVar2 + 8);
    *(undefined8 *)(puVar2 + 8) = local_10;
    local_18[0] = uVar1;
    local_10 = uVar3;
    FUN_1e5dcc454c0(&local_10);
    return 1;
  }
  pcVar4 = *(char **)(param_1[2] + -8);
  if (*pcVar4 == '\x02') {
    lVar5 = *(longlong *)(pcVar4 + 8);
    puVar2 = *(undefined1 **)(lVar5 + 8);
    if (puVar2 != *(undefined1 **)(lVar5 + 0x10)) {
      *puVar2 = 0;
      *(undefined8 *)(puVar2 + 8) = 0;
      FUN_1e5dcc4f6e0(puVar2);
      *(longlong *)(lVar5 + 8) = *(longlong *)(lVar5 + 8) + 0x10;
      return 1;
    }
    FUN_1e5dcc4f920(lVar5,puVar2,param_2);
    return 1;
  }
  local_18[0] = 0;
  local_10 = 0;
  FUN_1e5dcc4f6e0(local_18);
  puVar2 = (undefined1 *)param_1[4];
  uVar1 = *puVar2;
  *puVar2 = local_18[0];
  uVar3 = *(undefined8 *)(puVar2 + 8);
  *(undefined8 *)(puVar2 + 8) = local_10;
  local_18[0] = uVar1;
  local_10 = uVar3;
  FUN_1e5dcc454c0(&local_10);
  return 1;
}

