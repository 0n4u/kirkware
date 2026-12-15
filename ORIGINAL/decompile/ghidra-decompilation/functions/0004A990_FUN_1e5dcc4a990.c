/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc4a990
 * RVA: 0x4A990
 * Ghidra symbol: FUN_1e5dcc4a990
 * Signature: undefined FUN_1e5dcc4a990(void)
 */

undefined8
FUN_1e5dcc4a990(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  char *pcVar3;
  longlong lVar4;
  undefined8 local_res10 [2];
  undefined8 local_20 [3];
  
  local_res10[0] = param_2;
  if (param_1[1] == param_1[2]) {
    local_20[0] = 0;
    FUN_1e5dcc454c0(local_20,0,param_3,param_4,0);
    puVar2 = (undefined1 *)*param_1;
    uVar1 = *puVar2;
    *puVar2 = 7;
    local_20[0] = *(undefined8 *)(puVar2 + 8);
    *(undefined8 *)(puVar2 + 8) = param_2;
    FUN_1e5dcc454c0(local_20,uVar1,puVar2,param_4,uVar1);
  }
  else {
    pcVar3 = *(char **)(param_1[2] + -8);
    if (*pcVar3 == '\x02') {
      lVar4 = *(longlong *)(pcVar3 + 8);
      puVar2 = *(undefined1 **)(lVar4 + 8);
      if (puVar2 == *(undefined1 **)(lVar4 + 0x10)) {
        FUN_1e5dcc4faf0(lVar4,puVar2,local_res10);
      }
      else {
        *puVar2 = 0;
        *(undefined8 *)(puVar2 + 8) = 0;
        FUN_1e5dcc454c0(puVar2 + 8,*puVar2);
        *(undefined8 *)(puVar2 + 8) = param_2;
        *puVar2 = 7;
        *(longlong *)(lVar4 + 8) = *(longlong *)(lVar4 + 8) + 0x10;
      }
    }
    else {
      local_20[0] = 0;
      FUN_1e5dcc454c0(local_20,0,param_3,param_4,0);
      puVar2 = (undefined1 *)param_1[4];
      uVar1 = *puVar2;
      *puVar2 = 7;
      local_20[0] = *(undefined8 *)(puVar2 + 8);
      *(undefined8 *)(puVar2 + 8) = param_2;
      FUN_1e5dcc454c0(local_20,uVar1,puVar2,param_4,uVar1);
    }
  }
  return 1;
}

