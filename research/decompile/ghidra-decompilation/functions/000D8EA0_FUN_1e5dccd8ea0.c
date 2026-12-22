/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd8ea0
 * RVA: 0xD8EA0
 * Ghidra symbol: FUN_1e5dccd8ea0
 * Signature: undefined FUN_1e5dccd8ea0(void)
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined8 * FUN_1e5dccd8ea0(undefined8 *param_1,LPCSTR param_2,int *param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  int iVar7;
  undefined4 local_res18 [2];
  undefined8 auStack_e0 [5];
  longlong local_b8;
  int aiStack_b0 [2];
  int local_a8;
  int iStack_a4;
  undefined8 uStack_a0;
  undefined1 local_98 [8];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined4 local_80;
  
  auStack_e0[0] = 0x1e5dccd8ed8;
  WSASetLastError(0);
  lVar4 = -1;
  local_res18[0] = 0x80;
  do {
    lVar2 = lVar4 + 1;
    lVar4 = lVar4 + 1;
  } while (param_2[lVar2] != '\0');
  iVar7 = (int)lVar4 + 1;
  uVar1 = (longlong)iVar7 * 2;
  uVar6 = uVar1 + 0xf;
  if (uVar6 <= uVar1) {
    uVar6 = 0xffffffffffffff0;
  }
  auStack_e0[0] = 0x1e5dccd8f24;
  lVar4 = -(uVar6 & 0xfffffffffffffff0);
  *(int *)((longlong)aiStack_b0 + lVar4) = iVar7;
  *(longlong *)((longlong)&local_b8 + lVar4) = (longlong)&local_a8 + lVar4;
  *(undefined8 *)((longlong)auStack_e0 + lVar4) = 0x1e5dccd8f48;
  MultiByteToWideChar(0,0,param_2,-1,*(LPWSTR *)((longlong)&local_b8 + lVar4),
                      *(int *)((longlong)aiStack_b0 + lVar4));
  *(undefined4 **)((longlong)&local_b8 + lVar4) = local_res18;
  *(undefined8 *)((longlong)auStack_e0 + lVar4) = 0x1e5dccd8f69;
  iVar3 = WSAStringToAddressW((longlong)&local_a8 + lVar4,0x17,0,local_98);
  *(undefined8 *)((longlong)auStack_e0 + lVar4) = 0x1e5dccd8f70;
  uVar5 = FUN_1e5dccd6340();
  *(undefined8 *)((longlong)auStack_e0 + lVar4) = 0x1e5dccd8f79;
  local_a8 = WSAGetLastError();
  uStack_a0._0_4_ = (int)uVar5;
  uStack_a0._4_4_ = (int)((ulonglong)uVar5 >> 0x20);
  *param_3 = local_a8;
  param_3[1] = iStack_a4;
  param_3[2] = (int)uStack_a0;
  param_3[3] = uStack_a0._4_4_;
  iVar7 = *param_3;
  if (iVar3 == -1) {
    uStack_a0 = uVar5;
    if (iVar7 == 0) {
      local_a8 = 0x2726;
      *(undefined8 *)((longlong)auStack_e0 + lVar4) = 0x1e5dccd8fbc;
      uStack_a0 = FUN_1e5dccd6340();
      *(ulonglong *)param_3 = CONCAT44(iStack_a4,local_a8);
      *(undefined8 *)(param_3 + 2) = uStack_a0;
      iVar7 = *param_3;
    }
    if (iVar7 == 0) {
      *param_1 = 1;
      param_1[1] = 0;
      param_1[2] = 0;
      *(undefined4 *)(param_1 + 3) = 0;
    }
    else {
      *(int **)((longlong)&local_b8 + lVar4) = param_3;
      *(undefined8 *)((longlong)auStack_e0 + lVar4) = 0x1e5dccd9002;
      iVar3 = FUN_1e5dccd8330(2,param_2,local_res18,0);
      iVar7 = *param_3;
      if (iVar3 < 1) {
        local_res18[0] = 0;
      }
      *(undefined4 *)param_1 = 0;
      if (iVar7 == 0) {
        *(undefined4 *)((longlong)param_1 + 4) = local_res18[0];
      }
      else {
        *(undefined4 *)((longlong)param_1 + 4) = 0;
      }
      param_1[1] = 0;
      param_1[2] = 0;
      *(undefined4 *)(param_1 + 3) = 0;
    }
  }
  else {
    *param_3 = 0;
    *param_1 = 1;
    param_1[1] = local_90;
    param_1[2] = uStack_88;
    *(undefined4 *)(param_1 + 3) = local_80;
  }
  return param_1;
}

