/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd2c2b0
 * RVA: 0x12C2B0
 * Ghidra symbol: FUN_1e5dcd2c2b0
 * Signature: undefined FUN_1e5dcd2c2b0(void)
 */

longlong * FUN_1e5dcd2c2b0(float *param_1,longlong *param_2,undefined8 *param_3,undefined8 *param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  float fVar8;
  longlong local_48;
  longlong lStack_40;
  float *local_38;
  longlong *local_30;
  
  puVar5 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    puVar5 = (undefined8 *)*param_3;
  }
  uVar6 = 0xcbf29ce484222325;
  uVar7 = 0;
  if (param_3[2] != 0) {
    do {
      uVar6 = (uVar6 ^ *(byte *)((longlong)puVar5 + uVar7)) * 0x100000001b3;
      uVar7 = uVar7 + 1;
    } while (uVar7 < (ulonglong)param_3[2]);
  }
  FUN_1e5dcc10f60(param_1,&local_48,param_3,uVar6);
  if (lStack_40 != 0) {
    if ((undefined8 *)(lStack_40 + 0x30) != param_4) {
      puVar5 = param_4 + 2;
      if (0xf < (ulonglong)param_4[3]) {
        param_4 = (undefined8 *)*param_4;
      }
      FUN_1e5dcc2a700((undefined8 *)(lStack_40 + 0x30),param_4,*puVar5);
    }
    *param_2 = lStack_40;
    *(undefined1 *)(param_2 + 1) = 0;
    return param_2;
  }
  if (*(longlong *)(param_1 + 4) == 0x333333333333333) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd09d640("unordered_map/set too long");
  }
  local_30 = (longlong *)0x0;
  local_38 = param_1 + 2;
  plVar3 = (longlong *)FUN_1e5dd09bee4(0x50);
  local_30 = plVar3;
  FUN_1e5dcc0f400(plVar3 + 2,param_3);
  FUN_1e5dcc0f400(plVar3 + 6,param_4);
  fVar8 = (float)(*(longlong *)(param_1 + 4) + 1) / (float)*(ulonglong *)(param_1 + 0xe);
  if (*param_1 <= fVar8 && fVar8 != *param_1) {
    FUN_1e5dcc116b0(param_1);
    plVar4 = (longlong *)FUN_1e5dcc10f60(param_1,&local_38,plVar3 + 2,uVar6);
    local_48 = *plVar4;
  }
  plVar4 = *(longlong **)(local_48 + 8);
  *(longlong *)(param_1 + 4) = *(longlong *)(param_1 + 4) + 1;
  *plVar3 = local_48;
  plVar3[1] = (longlong)plVar4;
  *plVar4 = (longlong)plVar3;
  *(longlong **)(local_48 + 8) = plVar3;
  uVar6 = *(ulonglong *)(param_1 + 0xc) & uVar6;
  lVar1 = *(longlong *)(param_1 + 6);
  lVar2 = *(longlong *)(lVar1 + uVar6 * 0x10);
  if (lVar2 == *(longlong *)(param_1 + 2)) {
    *(longlong **)(lVar1 + uVar6 * 0x10) = plVar3;
  }
  else {
    if (lVar2 == local_48) {
      *(longlong **)(lVar1 + uVar6 * 0x10) = plVar3;
      goto LAB_1e5dcd2c498;
    }
    if (*(longlong **)(lVar1 + 8 + uVar6 * 0x10) != plVar4) goto LAB_1e5dcd2c498;
  }
  *(longlong **)(lVar1 + 8 + uVar6 * 0x10) = plVar3;
LAB_1e5dcd2c498:
  *param_2 = (longlong)plVar3;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}

