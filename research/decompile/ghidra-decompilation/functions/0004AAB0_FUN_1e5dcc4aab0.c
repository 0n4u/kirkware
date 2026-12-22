/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc4aab0
 * RVA: 0x4AAB0
 * Ghidra symbol: FUN_1e5dcc4aab0
 * Signature: undefined FUN_1e5dcc4aab0(void)
 */

undefined8 FUN_1e5dcc4aab0(undefined8 *param_1)

{
  undefined1 *puVar1;
  undefined8 uVar2;
  char *pcVar3;
  longlong lVar4;
  undefined8 local_10;
  
  if (param_1[1] == param_1[2]) {
    FUN_1e5dcc4a610(&local_10,0);
    puVar1 = (undefined1 *)*param_1;
    *puVar1 = 0;
    uVar2 = *(undefined8 *)(puVar1 + 8);
    *(undefined8 *)(puVar1 + 8) = local_10;
    local_10 = uVar2;
    FUN_1e5dcc454c0(&local_10);
    return 1;
  }
  pcVar3 = *(char **)(param_1[2] + -8);
  if (*pcVar3 == '\x02') {
    lVar4 = *(longlong *)(pcVar3 + 8);
    puVar1 = *(undefined1 **)(lVar4 + 8);
    if (puVar1 != *(undefined1 **)(lVar4 + 0x10)) {
      *puVar1 = 0;
      FUN_1e5dcc4a610(puVar1 + 8,0);
      *(longlong *)(lVar4 + 8) = *(longlong *)(lVar4 + 8) + 0x10;
      return 1;
    }
    FUN_1e5dcc50290(lVar4);
    return 1;
  }
  FUN_1e5dcc4a610(&local_10,0);
  puVar1 = (undefined1 *)param_1[4];
  *puVar1 = 0;
  uVar2 = *(undefined8 *)(puVar1 + 8);
  *(undefined8 *)(puVar1 + 8) = local_10;
  local_10 = uVar2;
  FUN_1e5dcc454c0(&local_10);
  return 1;
}

