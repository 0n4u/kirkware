/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd8330
 * RVA: 0xD8330
 * Ghidra symbol: FUN_1e5dccd8330
 * Signature: undefined FUN_1e5dccd8330(void)
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined8
FUN_1e5dccd8330(int param_1,char *param_2,undefined8 *param_3,undefined4 *param_4,int *param_5)

{
  ulonglong uVar1;
  longlong lVar2;
  int iVar3;
  undefined8 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  int iVar7;
  undefined4 local_res8 [2];
  undefined8 auStack_100 [5];
  longlong local_d8;
  int aiStack_d0 [2];
  int local_c8;
  undefined4 uStack_c4;
  undefined8 uStack_c0;
  undefined1 local_b8 [4];
  undefined4 local_b4;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined4 local_a0;
  
  auStack_100[0] = 0x1e5dccd836b;
  WSASetLastError(0);
  if ((param_1 != 2) && (param_1 != 0x17)) {
    local_c8 = 0x273f;
    auStack_100[0] = 0x1e5dccd8383;
    uVar4 = FUN_1e5dccd6340();
    *(ulonglong *)param_5 = CONCAT44(uStack_c4,local_c8);
    *(undefined8 *)(param_5 + 2) = uVar4;
    return 0xffffffffffffffff;
  }
  local_res8[0] = 0x80;
  lVar5 = -1;
  do {
    lVar2 = lVar5 + 1;
    lVar5 = lVar5 + 1;
  } while (param_2[lVar2] != '\0');
  iVar7 = (int)lVar5 + 1;
  uVar1 = (longlong)iVar7 * 2;
  uVar6 = uVar1 + 0xf;
  if (uVar6 <= uVar1) {
    uVar6 = 0xffffffffffffff0;
  }
  auStack_100[0] = 0x1e5dccd83e3;
  lVar5 = -(uVar6 & 0xfffffffffffffff0);
  *(int *)((longlong)aiStack_d0 + lVar5) = iVar7;
  *(longlong *)((longlong)&local_d8 + lVar5) = (longlong)&local_c8 + lVar5;
  *(undefined8 *)((longlong)auStack_100 + lVar5) = 0x1e5dccd8404;
  MultiByteToWideChar(0,0,param_2,-1,*(LPWSTR *)((longlong)&local_d8 + lVar5),
                      *(int *)((longlong)aiStack_d0 + lVar5));
  *(undefined4 **)((longlong)&local_d8 + lVar5) = local_res8;
  *(undefined8 *)((longlong)auStack_100 + lVar5) = 0x1e5dccd8423;
  iVar7 = WSAStringToAddressW((longlong)&local_c8 + lVar5,param_1,0,local_b8);
  *(undefined8 *)((longlong)auStack_100 + lVar5) = 0x1e5dccd842b;
  uVar4 = FUN_1e5dccd6340();
  *(undefined8 *)((longlong)auStack_100 + lVar5) = 0x1e5dccd8434;
  local_c8 = WSAGetLastError();
  *(ulonglong *)param_5 = CONCAT44(uStack_c4,local_c8);
  *(undefined8 *)(param_5 + 2) = uVar4;
  uStack_c0 = uVar4;
  if (param_1 == 2) {
    if (iVar7 == -1) {
      *(undefined8 *)((longlong)auStack_100 + lVar5) = 0x1e5dccd8467;
      iVar3 = strcmp(param_2,"255.255.255.255");
      if (iVar3 == 0) {
        *(undefined4 *)param_3 = 0xffffffff;
        *param_5 = 0;
      }
LAB_1e5dccd8475:
      if (*param_5 == 0) {
        local_c8 = 0x2726;
        *(undefined8 *)((longlong)auStack_100 + lVar5) = 0x1e5dccd8485;
        uVar4 = FUN_1e5dccd6340();
        *(ulonglong *)param_5 = CONCAT44(uStack_c4,local_c8);
        *(undefined8 *)(param_5 + 2) = uVar4;
      }
      if (iVar7 == -1) goto LAB_1e5dccd8497;
    }
    else {
      *(undefined4 *)param_3 = local_b4;
    }
  }
  else {
    if (iVar7 == -1) goto LAB_1e5dccd8475;
    *param_3 = local_b0;
    param_3[1] = uStack_a8;
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = local_a0;
    }
  }
  *param_5 = 0;
LAB_1e5dccd8497:
  uVar4 = 1;
  if (iVar7 == -1) {
    uVar4 = 0xffffffff;
  }
  return uVar4;
}

