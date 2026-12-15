/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc4b9f0
 * RVA: 0x4B9F0
 * Ghidra symbol: FUN_1e5dcc4b9f0
 * Signature: undefined FUN_1e5dcc4b9f0(void)
 */

undefined1 *
FUN_1e5dcc4b9f0(undefined8 *param_1,undefined1 *param_2,undefined8 *param_3,undefined1 param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined8 uVar3;
  uint uVar4;
  ulonglong uVar5;
  longlong *plVar6;
  undefined1 *puVar7;
  char *pcVar8;
  longlong lVar9;
  undefined1 uVar10;
  undefined8 uVar11;
  char cVar12;
  undefined8 *puVar13;
  undefined4 local_res8 [2];
  undefined1 local_res20 [8];
  undefined1 local_48 [8];
  undefined8 local_40;
  undefined1 local_38 [8];
  undefined8 local_30 [3];
  
  uVar5 = param_1[7];
  if (((longlong)uVar5 < 0) && (uVar5 != 0)) {
    lVar9 = -((~uVar5 >> 5) * 4 + 4);
  }
  else {
    lVar9 = (uVar5 >> 5) * 4;
  }
  uVar1 = (uVar5 & 0x1f) - 1;
  if ((uVar5 & 0x1f) == 0) {
    lVar2 = -4;
  }
  else {
    lVar2 = (uVar1 >> 5) * 4;
  }
  if ((*(uint *)(param_1[4] + lVar9 + lVar2) >> ((byte)uVar1 & 0x1f) & 1) == 0) {
    *param_2 = 0;
    *(undefined8 *)(param_2 + 8) = 0;
  }
  else {
    local_48[0] = 0;
    local_40 = 0;
    uVar3 = *param_3;
    local_res20[0] = param_4;
    FUN_1e5dcc454c0(&local_40,0);
    local_48[0] = 7;
    local_res20[0] = 5;
    local_res8[0] = (undefined4)((longlong)(param_1[2] - param_1[1]) >> 3);
    plVar6 = (longlong *)param_1[0x15];
    local_40 = uVar3;
    if (plVar6 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd09d5fc();
    }
    cVar12 = (**(code **)(*plVar6 + 0x10))(plVar6,local_res8,local_res20,local_48);
    uVar3 = local_40;
    uVar10 = local_48[0];
    if (cVar12 == '\0') {
      *param_2 = 0;
      *(undefined8 *)(param_2 + 8) = 0;
      FUN_1e5dcc454c0(&local_40,local_48[0]);
    }
    else if (param_1[1] == param_1[2]) {
      local_48[0] = 0;
      local_40 = 0;
      puVar7 = (undefined1 *)*param_1;
      local_38[0] = *puVar7;
      *puVar7 = uVar10;
      local_30[0] = *(undefined8 *)(puVar7 + 8);
      *(undefined8 *)(puVar7 + 8) = uVar3;
      FUN_1e5dcc454c0(local_30);
      *param_2 = 1;
      *(undefined8 *)(param_2 + 8) = *param_1;
      FUN_1e5dcc454c0(&local_40,local_48[0]);
    }
    else {
      pcVar8 = *(char **)(param_1[2] + -8);
      if (pcVar8 == (char *)0x0) {
        *param_2 = 0;
        *(undefined8 *)(param_2 + 8) = 0;
        FUN_1e5dcc454c0(&local_40,local_48[0]);
      }
      else if (*pcVar8 == '\x02') {
        lVar9 = *(longlong *)(pcVar8 + 8);
        puVar7 = *(undefined1 **)(lVar9 + 8);
        if (puVar7 == *(undefined1 **)(lVar9 + 0x10)) {
          FUN_1e5dcc4b060(lVar9,puVar7,local_48);
        }
        else {
          *puVar7 = local_48[0];
          *(undefined8 *)(puVar7 + 8) = local_40;
          local_48[0] = 0;
          local_40 = 0;
          *(longlong *)(lVar9 + 8) = *(longlong *)(lVar9 + 8) + 0x10;
        }
        *param_2 = 1;
        *(longlong *)(param_2 + 8) =
             *(longlong *)(*(longlong *)(*(longlong *)(param_1[2] + -8) + 8) + 8) + -0x10;
        FUN_1e5dcc454c0(&local_40,local_48[0]);
      }
      else {
        puVar13 = (undefined8 *)FUN_1e5dcc4aec0(param_1 + 8,local_38);
        uVar3 = puVar13[1];
        uVar4 = *(uint *)*puVar13;
        FUN_1e5dcc4acb0(param_1 + 8);
        uVar11 = local_40;
        uVar10 = local_48[0];
        if ((1 << ((byte)uVar3 & 0x1f) & uVar4) == 0) {
          *param_2 = 0;
          *(undefined8 *)(param_2 + 8) = 0;
          FUN_1e5dcc454c0(&local_40,local_48[0]);
        }
        else {
          local_48[0] = 0;
          local_40 = 0;
          puVar7 = (undefined1 *)param_1[0xc];
          local_38[0] = *puVar7;
          *puVar7 = uVar10;
          local_30[0] = *(undefined8 *)(puVar7 + 8);
          *(undefined8 *)(puVar7 + 8) = uVar11;
          FUN_1e5dcc454c0(local_30);
          *param_2 = 1;
          *(undefined8 *)(param_2 + 8) = param_1[0xc];
          FUN_1e5dcc454c0(&local_40,local_48[0]);
        }
      }
    }
  }
  return param_2;
}

