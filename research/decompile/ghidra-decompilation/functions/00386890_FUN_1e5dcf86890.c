/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf86890
 * RVA: 0x386890
 * Ghidra symbol: FUN_1e5dcf86890
 * Signature: undefined FUN_1e5dcf86890(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dcf86890(longlong param_1,longlong param_2,longlong *param_3)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined1 auStack_78 [32];
  int local_58;
  int local_54;
  undefined8 local_50;
  undefined8 uStack_48;
  ulonglong local_40;
  
  local_40 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_78;
  lVar4 = *(longlong *)(param_2 + 0x78);
  lVar5 = *(longlong *)(*(longlong *)(param_2 + 0x80) + 0x38);
  uVar1 = *(ushort *)(param_2 + 0x68);
  lVar6 = *(longlong *)(param_1 + 8);
  local_54 = 0;
  local_58 = 0;
  sVar2 = *(short *)(lVar5 + 0xc);
  sVar3 = *(short *)(lVar6 + 0x2d8);
  local_50 = 0x10000;
  uStack_48 = 0x1000000000000;
  if (uVar1 == 0) {
    return 0xb9;
  }
  if (*(code **)((&PTR_DAT_1e5dd1947a0)[*(int *)(*param_3 + 4)] + 0x28) == (code *)0x0) {
    return 7;
  }
  (**(code **)((&PTR_DAT_1e5dd1947a0)[*(int *)(*param_3 + 4)] + 0x28))(param_3,&local_58,&local_54);
  if ((sVar2 == sVar3) && ((local_54 < 1 || (local_54 == *(int *)(lVar6 + 0x2dc))))) {
LAB_1e5dcf86994:
    if ((local_58 < 1) || (local_58 == *(int *)(lVar6 + 0x2e0))) goto LAB_1e5dcf86a05;
  }
  else {
    uVar7 = FUN_1e5dcf86670(param_1,param_2);
    iVar8 = FUN_1e5dcf77760(uVar7,*(undefined4 *)(lVar5 + 0x10));
    *(int *)(lVar6 + 0x2dc) = local_54;
    *(undefined2 *)(lVar6 + 0x2d8) = *(undefined2 *)(lVar5 + 0xc);
    *(int *)(lVar6 + 0x2e4) = (int)(short)((uint)(iVar8 + 0x8000) >> 0x10);
    if (sVar2 == sVar3) goto LAB_1e5dcf86994;
  }
  iVar8 = FUN_1e5dcf86670(param_1,param_2,local_58);
  iVar9 = FUN_1e5dcf77760(iVar8,*(undefined4 *)(lVar5 + 0x14));
  *(int *)(lVar6 + 0x2e0) = local_58;
  *(undefined2 *)(lVar6 + 0x2d8) = *(undefined2 *)(lVar5 + 0xc);
  *(int *)(lVar6 + 0x2e8) = (int)(short)((uint)(iVar9 + 0x8000) >> 0x10);
  uVar7 = FUN_1e5dcf753e0(((uint)uVar1 * 0x10000 - iVar8) + -0x80000,(ulonglong)uVar1 << 0x10);
  *(undefined4 *)(lVar6 + 0x2ec) = uVar7;
LAB_1e5dcf86a05:
  FUN_1e5dcf78080(lVar4 + 0x98,*(undefined4 *)(lVar6 + 0x2e4),*(undefined4 *)(lVar6 + 0x2e8));
  uStack_48 = CONCAT44(*(undefined4 *)(lVar6 + 0x2ec),(undefined4)uStack_48);
  FUN_1e5dcf78810(lVar4 + 0x98,&local_50);
  return 0;
}

