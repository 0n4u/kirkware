/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0532e0
 * RVA: 0x4532E0
 * Ghidra symbol: FUN_1e5dd0532e0
 * Signature: undefined FUN_1e5dd0532e0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd0532e0(longlong param_1,int param_2,int param_3,undefined8 param_4,int *param_5,
                   longlong param_6,longlong *param_7)

{
  int iVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  int iVar4;
  ulonglong uVar5;
  longlong lVar6;
  int iVar7;
  ulonglong uVar8;
  undefined1 auStack_478 [32];
  int local_458;
  undefined1 local_448 [1024];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_478;
  if (*(int *)(param_1 + 0x170) == param_2) {
    iVar4 = *param_5;
    lVar6 = *param_7;
    *(undefined8 *)(param_1 + 0x178) = param_4;
    *(undefined4 *)(param_1 + 0x180) = 0;
    *(undefined4 *)(param_1 + 400) = 0;
    local_458 = param_3;
    if (param_6 != 0) {
      *(longlong *)(param_1 + 0x188) = param_6;
    }
    do {
      iVar4 = iVar4 + *(int *)(param_1 + 0x180);
      uVar2 = 0xffffffff;
      iVar7 = -1;
      if (iVar4 != -1) {
        iVar7 = iVar4;
      }
      uVar5 = lVar6 + (ulonglong)*(uint *)(param_1 + 400);
      iVar4 = iVar4 - iVar7;
      *(int *)(param_1 + 0x180) = iVar7;
      if (param_6 == 0) {
        uVar2 = 0x400;
        *(undefined1 **)(param_1 + 0x188) = local_448;
      }
      uVar8 = uVar5 & 0xffffffff;
      if (uVar2 <= uVar5) {
        uVar8 = uVar2;
      }
      *(int *)(param_1 + 400) = (int)uVar8;
      lVar6 = uVar5 - uVar8;
      if (lVar6 == 0) {
        uVar3 = 2;
        if (local_458 != 0) {
          uVar3 = 4;
        }
      }
      else {
        uVar3 = 0;
      }
      if ((*(char *)(param_1 + 0x290) != '\0') && (iVar7 != 0)) {
        if (0x70 < (**(byte **)(param_1 + 0x178) & 0xf0)) {
          iVar1 = -3;
          *(char **)(param_1 + 0x198) = "invalid window size (libpng)";
          goto LAB_1e5dd053448;
        }
        *(undefined1 *)(param_1 + 0x290) = 0;
      }
      iVar1 = FUN_1e5dcf49ff0(param_1 + 0x178,uVar3);
    } while (iVar1 == 0);
    iVar7 = *(int *)(param_1 + 0x180);
    uVar8 = (ulonglong)*(uint *)(param_1 + 400);
LAB_1e5dd053448:
    if (param_6 == 0) {
      *(undefined8 *)(param_1 + 0x188) = 0;
    }
    if (lVar6 + uVar8 != 0) {
      *param_7 = *param_7 - (lVar6 + uVar8);
    }
    if (iVar4 + iVar7 != 0) {
      *param_5 = *param_5 - (iVar4 + iVar7);
    }
    FUN_1e5dd048c50(param_1,iVar1);
  }
  else {
    *(char **)(param_1 + 0x198) = "zstream unclaimed";
    iVar1 = -2;
  }
  return iVar1;
}

