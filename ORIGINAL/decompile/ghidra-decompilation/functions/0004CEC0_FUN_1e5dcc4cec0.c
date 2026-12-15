/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc4cec0
 * RVA: 0x4CEC0
 * Ghidra symbol: FUN_1e5dcc4cec0
 * Signature: undefined FUN_1e5dcc4cec0(void)
 */

longlong FUN_1e5dcc4cec0(longlong *param_1,undefined1 *param_2)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  char *pcVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined1 *puVar7;
  undefined7 uStackX_9;
  undefined1 local_28 [8];
  undefined8 local_20;
  
  if (param_1[1] == param_1[2]) {
    local_28[0] = 0;
    local_20 = 0;
    uVar2 = *param_2;
    FUN_1e5dcc454c0(&local_20,0);
    puVar3 = (undefined1 *)*param_1;
    local_28[0] = *puVar3;
    *puVar3 = 4;
    local_20 = *(undefined8 *)(puVar3 + 8);
    *(ulonglong *)(puVar3 + 8) = CONCAT71(uStackX_9,uVar2);
    FUN_1e5dcc454c0(&local_20);
    lVar6 = *param_1;
  }
  else {
    pcVar4 = *(char **)(param_1[2] + -8);
    if (*pcVar4 == '\x02') {
      lVar6 = *(longlong *)(pcVar4 + 8);
      puVar3 = *(undefined1 **)(lVar6 + 8);
      if (puVar3 == *(undefined1 **)(lVar6 + 0x10)) {
        FUN_1e5dcc500a0(lVar6,puVar3,param_2);
      }
      else {
        *puVar3 = 0;
        *(undefined8 *)(puVar3 + 8) = 0;
        uVar2 = *param_2;
        FUN_1e5dcc454c0(puVar3 + 8,*puVar3);
        *(ulonglong *)(puVar3 + 8) = CONCAT71(uStackX_9,uVar2);
        *puVar3 = 4;
        *(longlong *)(lVar6 + 8) = *(longlong *)(lVar6 + 8) + 0x10;
      }
      lVar6 = *(longlong *)(*(longlong *)(*(longlong *)(param_1[2] + -8) + 8) + 8) + -0x10;
    }
    else {
      puVar7 = (undefined1 *)FUN_1e5dcc4ec60(local_28);
      puVar3 = (undefined1 *)param_1[4];
      uVar2 = *puVar3;
      *puVar3 = *puVar7;
      *puVar7 = uVar2;
      puVar1 = (undefined8 *)(puVar7 + 8);
      uVar5 = *(undefined8 *)(puVar3 + 8);
      *(undefined8 *)(puVar3 + 8) = *puVar1;
      *puVar1 = uVar5;
      FUN_1e5dcc454c0(puVar1,*puVar7);
      lVar6 = param_1[4];
    }
  }
  return lVar6;
}

