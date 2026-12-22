/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc4cc60
 * RVA: 0x4CC60
 * Ghidra symbol: FUN_1e5dcc4cc60
 * Signature: undefined FUN_1e5dcc4cc60(void)
 */

longlong FUN_1e5dcc4cc60(longlong *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4
                        )

{
  undefined8 uVar1;
  undefined1 *puVar2;
  char *pcVar3;
  longlong lVar4;
  undefined8 local_20;
  
  if (param_1[1] == param_1[2]) {
    local_20 = 0;
    uVar1 = *param_2;
    FUN_1e5dcc454c0(&local_20,0,param_3,param_4,0);
    puVar2 = (undefined1 *)*param_1;
    *puVar2 = 6;
    local_20 = *(undefined8 *)(puVar2 + 8);
    *(undefined8 *)(puVar2 + 8) = uVar1;
    FUN_1e5dcc454c0(&local_20);
    lVar4 = *param_1;
  }
  else {
    pcVar3 = *(char **)(param_1[2] + -8);
    if (*pcVar3 == '\x02') {
      lVar4 = *(longlong *)(pcVar3 + 8);
      puVar2 = *(undefined1 **)(lVar4 + 8);
      if (puVar2 == *(undefined1 **)(lVar4 + 0x10)) {
        FUN_1e5dcc4fce0(lVar4,puVar2,param_2);
      }
      else {
        *puVar2 = 0;
        *(undefined8 *)(puVar2 + 8) = 0;
        uVar1 = *param_2;
        FUN_1e5dcc454c0(puVar2 + 8,*puVar2);
        *puVar2 = 6;
        *(undefined8 *)(puVar2 + 8) = uVar1;
        *(longlong *)(lVar4 + 8) = *(longlong *)(lVar4 + 8) + 0x10;
      }
      lVar4 = *(longlong *)(*(longlong *)(*(longlong *)(param_1[2] + -8) + 8) + 8) + -0x10;
    }
    else {
      local_20 = 0;
      uVar1 = *param_2;
      FUN_1e5dcc454c0(&local_20,0,param_3,param_4,0);
      puVar2 = (undefined1 *)param_1[4];
      *puVar2 = 6;
      local_20 = *(undefined8 *)(puVar2 + 8);
      *(undefined8 *)(puVar2 + 8) = uVar1;
      FUN_1e5dcc454c0(&local_20);
      lVar4 = param_1[4];
    }
  }
  return lVar4;
}

