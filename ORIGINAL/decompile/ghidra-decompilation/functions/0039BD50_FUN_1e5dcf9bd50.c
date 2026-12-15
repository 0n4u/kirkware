/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf9bd50
 * RVA: 0x39BD50
 * Ghidra symbol: FUN_1e5dcf9bd50
 * Signature: undefined FUN_1e5dcf9bd50(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dcf9bd50(undefined1 *param_1,uint param_2,undefined8 *param_3,undefined1 *param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  ulonglong uVar9;
  code *pcVar10;
  ulonglong uVar11;
  undefined1 *puVar12;
  undefined1 auStack_738 [32];
  undefined1 local_718 [808];
  undefined1 *local_3f0;
  int local_338 [3];
  int local_32c;
  undefined1 local_328 [720];
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_738;
  lVar1 = *(longlong *)(param_1 + 8);
  uVar11 = (ulonglong)param_2;
  lVar2 = *(longlong *)(lVar1 + 0x2a0);
  uVar5 = *(undefined4 *)(lVar1 + 0x268);
  uVar6 = *(undefined4 *)(lVar1 + 0x26c);
  uVar7 = *(undefined4 *)(lVar1 + 0x270);
  plVar3 = *(longlong **)(*(longlong *)(lVar1 + 0xd0) + 0x50);
  lVar4 = *(longlong *)(lVar2 + 0x18);
  *(undefined4 *)(param_1 + 0x690) = *(undefined4 *)(lVar1 + 0x264);
  *(undefined4 *)(param_1 + 0x694) = uVar5;
  *(undefined4 *)(param_1 + 0x698) = uVar6;
  *(undefined4 *)(param_1 + 0x69c) = uVar7;
  *(undefined8 *)(param_1 + 0x6a0) = *(undefined8 *)(lVar1 + 0x274);
  if (plVar3 == (longlong *)0x0) {
    *param_3 = *(undefined8 *)(*(longlong *)(lVar1 + 0x250) + uVar11 * 8);
    *(undefined4 *)(param_3 + 1) = *(undefined4 *)(*(longlong *)(lVar1 + 600) + uVar11 * 4);
  }
  else {
    uVar9 = (**(code **)*plVar3)(plVar3[1],uVar11);
    if ((int)uVar9 != 0) {
      return uVar9;
    }
  }
  if (param_1[0x5e] == '\0') {
    (**(code **)(lVar2 + 0x30))(local_718,param_1,1);
    (**(code **)(lVar2 + 0x38))(lVar1,lVar1 + 0x114,local_328);
    local_3f0 = local_328;
    uVar8 = (**(code **)(lVar4 + 0x18))(local_718,*param_3,*(undefined4 *)(param_3 + 1));
    if ((char)uVar8 != -0x5c) goto LAB_1e5dcf9be77;
    puVar12 = local_718;
    *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0xf8) = 0;
    *param_4 = 1;
    pcVar10 = *(code **)(lVar4 + 0x18);
  }
  else {
    pcVar10 = *(code **)(lVar4 + 0x10);
    puVar12 = param_1;
  }
  uVar8 = (*pcVar10)(puVar12,*param_3,*(undefined4 *)(param_3 + 1));
LAB_1e5dcf9be77:
  if (((uVar8 == 0) && (plVar3 != (longlong *)0x0)) && (*(longlong *)(*plVar3 + 0x10) != 0)) {
    local_338[0] = FUN_1e5dcf79a50(*(undefined4 *)(param_1 + 0x38));
    local_338[0] = local_338[0] >> 0x10;
    local_338[1] = 0;
    local_338[2] = FUN_1e5dcf79a50(*(undefined4 *)(param_1 + 0x40));
    local_338[2] = local_338[2] >> 0x10;
    local_32c = FUN_1e5dcf79a50(*(undefined4 *)(param_1 + 0x44));
    local_32c = local_32c >> 0x10;
    uVar11 = (**(code **)(*plVar3 + 0x10))(plVar3[1],uVar11,0,local_338);
    *(int *)(param_1 + 0x38) = local_338[0] << 0x10;
    *(int *)(param_1 + 0x40) = local_338[2] << 0x10;
    *(int *)(param_1 + 0x44) = local_32c << 0x10;
  }
  else {
    uVar11 = (ulonglong)uVar8;
  }
  return uVar11;
}

