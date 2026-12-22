/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc4b220
 * RVA: 0x4B220
 * Ghidra symbol: FUN_1e5dcc4b220
 * Signature: undefined FUN_1e5dcc4b220(void)
 */

undefined1 * FUN_1e5dcc4b220(undefined8 *param_1,undefined1 *param_2,undefined1 *param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  ulonglong uVar4;
  undefined1 *puVar5;
  char *pcVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined1 uVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  undefined1 local_28 [8];
  undefined8 local_20;
  undefined1 local_18 [8];
  undefined8 local_10;
  
  uVar4 = param_1[7];
  if (((longlong)uVar4 < 0) && (uVar4 != 0)) {
    lVar7 = -((~uVar4 >> 5) * 4 + 4);
  }
  else {
    lVar7 = (uVar4 >> 5) * 4;
  }
  uVar1 = (uVar4 & 0x1f) - 1;
  if ((uVar4 & 0x1f) == 0) {
    lVar2 = -4;
  }
  else {
    lVar2 = (uVar1 >> 5) * 4;
  }
  if ((*(uint *)(param_1[4] + lVar7 + lVar2) >> ((byte)uVar1 & 0x1f) & 1) == 0) {
    *param_2 = 0;
    *(undefined8 *)(param_2 + 8) = 0;
  }
  else {
    local_28[0] = *param_3;
    FUN_1e5dcc4a610(&local_20);
    uVar8 = local_20;
    uVar9 = local_28[0];
    if (param_1[1] == param_1[2]) {
      local_28[0] = 0;
      local_20 = 0;
      puVar5 = (undefined1 *)*param_1;
      local_18[0] = *puVar5;
      *puVar5 = uVar9;
      local_10 = *(undefined8 *)(puVar5 + 8);
      *(undefined8 *)(puVar5 + 8) = uVar8;
      FUN_1e5dcc454c0(&local_10);
      *param_2 = 1;
      *(undefined8 *)(param_2 + 8) = *param_1;
      FUN_1e5dcc454c0(&local_20,local_28[0]);
    }
    else {
      pcVar6 = *(char **)(param_1[2] + -8);
      if (pcVar6 == (char *)0x0) {
        *param_2 = 0;
        *(undefined8 *)(param_2 + 8) = 0;
        FUN_1e5dcc454c0(&local_20,local_28[0]);
      }
      else if (*pcVar6 == '\x02') {
        lVar7 = *(longlong *)(pcVar6 + 8);
        puVar5 = *(undefined1 **)(lVar7 + 8);
        if (puVar5 == *(undefined1 **)(lVar7 + 0x10)) {
          FUN_1e5dcc4b060(lVar7,puVar5,local_28);
        }
        else {
          *puVar5 = local_28[0];
          *(undefined8 *)(puVar5 + 8) = local_20;
          local_28[0] = 0;
          local_20 = 0;
          *(longlong *)(lVar7 + 8) = *(longlong *)(lVar7 + 8) + 0x10;
        }
        *param_2 = 1;
        *(longlong *)(param_2 + 8) =
             *(longlong *)(*(longlong *)(*(longlong *)(param_1[2] + -8) + 8) + 8) + -0x10;
        FUN_1e5dcc454c0(&local_20,local_28[0]);
      }
      else {
        puVar11 = (undefined8 *)FUN_1e5dcc4aec0(param_1 + 8,local_18);
        uVar8 = puVar11[1];
        uVar3 = *(uint *)*puVar11;
        FUN_1e5dcc4acb0(param_1 + 8);
        uVar10 = local_20;
        uVar9 = local_28[0];
        if ((1 << ((byte)uVar8 & 0x1f) & uVar3) == 0) {
          *param_2 = 0;
          *(undefined8 *)(param_2 + 8) = 0;
          FUN_1e5dcc454c0(&local_20,local_28[0]);
        }
        else {
          local_28[0] = 0;
          local_20 = 0;
          puVar5 = (undefined1 *)param_1[0xc];
          local_18[0] = *puVar5;
          *puVar5 = uVar9;
          local_10 = *(undefined8 *)(puVar5 + 8);
          *(undefined8 *)(puVar5 + 8) = uVar10;
          FUN_1e5dcc454c0(&local_10);
          *param_2 = 1;
          *(undefined8 *)(param_2 + 8) = param_1[0xc];
          FUN_1e5dcc454c0(&local_20,local_28[0]);
        }
      }
    }
  }
  return param_2;
}

