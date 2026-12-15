/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc511c0
 * RVA: 0x511C0
 * Ghidra symbol: FUN_1e5dcc511c0
 * Signature: undefined FUN_1e5dcc511c0(void)
 */

void FUN_1e5dcc511c0(longlong *param_1,longlong *param_2,longlong param_3,undefined1 param_4)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 local_res8;
  undefined8 local_68;
  undefined8 uStack_60;
  longlong local_58;
  longlong lStack_50;
  longlong local_48;
  longlong lStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  lVar3 = param_2[1];
  lVar4 = param_1[1];
  lVar7 = lVar3 - lVar4;
  while( true ) {
    if (lVar7 < 0x21) {
      local_58 = *param_2;
      lStack_50 = param_2[1];
      local_68 = *param_1;
      uStack_60 = param_1[1];
      FUN_1e5dcc51440(&local_48,&local_68,&local_58);
      return;
    }
    if (param_3 < 1) break;
    local_68 = *param_2;
    uStack_60 = param_2[1];
    local_58 = *param_1;
    lStack_50 = param_1[1];
    FUN_1e5dcc51770(&local_48,&local_58,&local_68,param_4);
    param_3 = (param_3 >> 1) + (param_3 >> 2);
    if (lStack_40 - lVar4 < lVar3 - CONCAT44(uStack_2c,uStack_30)) {
      local_68 = *param_1;
      uStack_60 = param_1[1];
      local_58 = local_48;
      lStack_50 = lStack_40;
      FUN_1e5dcc511c0(&local_68,&local_58,param_3,param_4);
      *param_1 = CONCAT44(uStack_34,local_38);
      param_1[1] = CONCAT44(uStack_2c,uStack_30);
    }
    else {
      local_58 = *param_2;
      lStack_50 = param_2[1];
      local_68 = CONCAT44(uStack_34,local_38);
      uStack_60 = CONCAT44(uStack_2c,uStack_30);
      FUN_1e5dcc511c0(&local_68,&local_58,param_3,param_4);
      *param_2 = local_48;
      param_2[1] = lStack_40;
    }
    lVar3 = param_2[1];
    lVar4 = param_1[1];
    lVar7 = lVar3 - lVar4;
  }
  lVar3 = param_2[1];
  lVar4 = param_1[1];
  lVar7 = *param_1;
  lVar8 = lVar3 - lVar4 >> 1;
  if (0 < lVar8) {
    lVar5 = param_1[1];
    do {
      local_58 = *param_1;
      lStack_50 = param_1[1];
      lVar8 = lVar8 + -1;
      local_res8 = *(undefined8 *)
                    (*(longlong *)
                      (*(longlong *)(lVar7 + 8) +
                      ((ulonglong)(lVar5 + lVar8) >> 1 & *(longlong *)(lVar7 + 0x10) - 1U) * 8) +
                    (ulonglong)((uint)(lVar5 + lVar8) & 1) * 8);
      FUN_1e5dcc520e0(&local_58,lVar8,lVar3 - lVar4,&local_res8,param_4);
    } while (0 < lVar8);
  }
  lVar4 = *param_2;
  lVar7 = param_2[1];
  lVar3 = param_1[1];
  if (lVar7 - lVar3 < 2) {
    return;
  }
  lVar8 = *param_1;
  uVar6 = param_1[1];
  local_58 = lVar4;
  lStack_50 = lVar7;
  do {
    if (1 < (longlong)(lVar7 - uVar6)) {
      uVar1 = lVar7 - 1;
      puVar2 = (undefined8 *)
               (*(longlong *)
                 (*(longlong *)(lVar4 + 8) + (uVar1 >> 1 & *(longlong *)(lVar4 + 0x10) - 1U) * 8) +
               (ulonglong)((uint)uVar1 & 1) * 8);
      local_res8 = *puVar2;
      *puVar2 = *(undefined8 *)
                 (*(longlong *)
                   (*(longlong *)(lVar8 + 8) + (*(longlong *)(lVar8 + 0x10) - 1U & uVar6 >> 1) * 8)
                 + (ulonglong)((uint)uVar6 & 1) * 8);
      local_68 = lVar8;
      uStack_60 = uVar6;
      FUN_1e5dcc520e0(&local_68,0,uVar1 - uVar6,&local_res8,param_4);
    }
    lVar7 = lVar7 + -1;
  } while (1 < lVar7 - lVar3);
  return;
}

