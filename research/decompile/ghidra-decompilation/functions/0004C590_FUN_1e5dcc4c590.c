/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc4c590
 * RVA: 0x4C590
 * Ghidra symbol: FUN_1e5dcc4c590
 * Signature: undefined FUN_1e5dcc4c590(void)
 */

undefined1 *
FUN_1e5dcc4c590(undefined8 *param_1,undefined1 *param_2,undefined8 param_3,undefined1 param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  ulonglong uVar4;
  longlong *plVar5;
  undefined1 *puVar6;
  char *pcVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined1 uVar10;
  undefined8 uVar11;
  char cVar12;
  undefined8 *puVar13;
  undefined8 local_res18;
  undefined1 local_res20 [8];
  undefined1 local_38 [8];
  undefined8 local_30;
  undefined1 local_28 [8];
  undefined8 local_20;
  
  uVar4 = param_1[7];
  if (((longlong)uVar4 < 0) && (uVar4 != 0)) {
    lVar8 = -((~uVar4 >> 5) * 4 + 4);
  }
  else {
    lVar8 = (uVar4 >> 5) * 4;
  }
  uVar1 = (uVar4 & 0x1f) - 1;
  if ((uVar4 & 0x1f) == 0) {
    lVar2 = -4;
  }
  else {
    lVar2 = (uVar1 >> 5) * 4;
  }
  if ((*(uint *)(param_1[4] + lVar8 + lVar2) >> ((byte)uVar1 & 0x1f) & 1) == 0) {
    *param_2 = 0;
    *(undefined8 *)(param_2 + 8) = 0;
    return param_2;
  }
  local_38[0] = 0;
  local_res18 = param_3;
  local_res20[0] = param_4;
  FUN_1e5dcc4a610(&local_30,0);
  local_res20[0] = 5;
  local_res18 = CONCAT44(local_res18._4_4_,(int)((longlong)(param_1[2] - param_1[1]) >> 3));
  plVar5 = (longlong *)param_1[0x15];
  if (plVar5 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd09d5fc();
  }
  cVar12 = (**(code **)(*plVar5 + 0x10))(plVar5,&local_res18,local_res20,local_38);
  uVar9 = local_30;
  uVar10 = local_38[0];
  if (cVar12 == '\0') {
    *param_2 = 0;
    *(undefined8 *)(param_2 + 8) = 0;
    FUN_1e5dcc454c0(&local_30,local_38[0]);
    return param_2;
  }
  if (param_1[1] == param_1[2]) {
    local_38[0] = 0;
    local_30 = 0;
    puVar6 = (undefined1 *)*param_1;
    local_28[0] = *puVar6;
    *puVar6 = uVar10;
    local_20 = *(undefined8 *)(puVar6 + 8);
    *(undefined8 *)(puVar6 + 8) = uVar9;
    FUN_1e5dcc454c0(&local_20);
    *param_2 = 1;
    *(undefined8 *)(param_2 + 8) = *param_1;
    FUN_1e5dcc454c0(&local_30,local_38[0]);
    return param_2;
  }
  pcVar7 = *(char **)(param_1[2] + -8);
  if (pcVar7 == (char *)0x0) {
    *param_2 = 0;
    *(undefined8 *)(param_2 + 8) = 0;
    FUN_1e5dcc454c0(&local_30,local_38[0]);
    return param_2;
  }
  if (*pcVar7 == '\x02') {
    lVar8 = *(longlong *)(pcVar7 + 8);
    puVar6 = *(undefined1 **)(lVar8 + 8);
    if (puVar6 == *(undefined1 **)(lVar8 + 0x10)) {
      FUN_1e5dcc4b060(lVar8,puVar6,local_38);
    }
    else {
      *puVar6 = local_38[0];
      *(undefined8 *)(puVar6 + 8) = local_30;
      local_38[0] = 0;
      local_30 = 0;
      *(longlong *)(lVar8 + 8) = *(longlong *)(lVar8 + 8) + 0x10;
    }
    *param_2 = 1;
    *(longlong *)(param_2 + 8) =
         *(longlong *)(*(longlong *)(*(longlong *)(param_1[2] + -8) + 8) + 8) + -0x10;
    FUN_1e5dcc454c0(&local_30,local_38[0]);
    return param_2;
  }
  puVar13 = (undefined8 *)FUN_1e5dcc4aec0(param_1 + 8,local_28);
  uVar9 = puVar13[1];
  uVar3 = *(uint *)*puVar13;
  FUN_1e5dcc4acb0(param_1 + 8);
  uVar11 = local_30;
  uVar10 = local_38[0];
  if ((1 << ((byte)uVar9 & 0x1f) & uVar3) == 0) {
    *param_2 = 0;
    *(undefined8 *)(param_2 + 8) = 0;
    FUN_1e5dcc454c0(&local_30,local_38[0]);
    return param_2;
  }
  local_38[0] = 0;
  local_30 = 0;
  puVar6 = (undefined1 *)param_1[0xc];
  local_28[0] = *puVar6;
  *puVar6 = uVar10;
  local_20 = *(undefined8 *)(puVar6 + 8);
  *(undefined8 *)(puVar6 + 8) = uVar11;
  FUN_1e5dcc454c0(&local_20);
  *param_2 = 1;
  *(undefined8 *)(param_2 + 8) = param_1[0xc];
  FUN_1e5dcc454c0(&local_30,local_38[0]);
  return param_2;
}

