/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd06e730
 * RVA: 0x46E730
 * Ghidra symbol: FUN_1e5dd06e730
 * Signature: undefined FUN_1e5dd06e730(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dd06e730(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  byte *pbVar9;
  longlong lVar10;
  undefined1 auStack_f8 [32];
  undefined1 local_d8 [40];
  undefined1 local_b0 [40];
  undefined1 local_88 [80];
  undefined1 local_38 [40];
  ulonglong local_10;
  
  local_10 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_f8;
  pbVar1 = param_1 + 0x1f;
  if ((param_2 + 0x1f < param_1) || (pbVar1 < param_2)) {
    uVar2 = *(undefined4 *)(param_2 + 4);
    uVar3 = *(undefined4 *)(param_2 + 8);
    uVar4 = *(undefined4 *)(param_2 + 0xc);
    uVar5 = *(undefined4 *)(param_2 + 0x10);
    uVar6 = *(undefined4 *)(param_2 + 0x14);
    uVar7 = *(undefined4 *)(param_2 + 0x18);
    uVar8 = *(undefined4 *)(param_2 + 0x1c);
    *(undefined4 *)param_1 = *(undefined4 *)param_2;
    *(undefined4 *)(param_1 + 4) = uVar2;
    *(undefined4 *)(param_1 + 8) = uVar3;
    *(undefined4 *)(param_1 + 0xc) = uVar4;
    *(undefined4 *)(param_1 + 0x10) = uVar5;
    *(undefined4 *)(param_1 + 0x14) = uVar6;
    *(undefined4 *)(param_1 + 0x18) = uVar7;
    *(undefined4 *)(param_1 + 0x1c) = uVar8;
  }
  else {
    lVar10 = 0x20;
    pbVar9 = param_1;
    do {
      *pbVar9 = pbVar9[(longlong)param_2 - (longlong)param_1];
      pbVar9 = pbVar9 + 1;
      lVar10 = lVar10 + -1;
    } while (lVar10 != 0);
  }
  *param_1 = *param_1 & 0xf8;
  *pbVar1 = *pbVar1 & 0x3f | 0x40;
  FUN_1e5dd064160(local_d8,param_1);
  FUN_1e5dd06e7f0(local_38,local_b0,local_88);
  FUN_1e5dd062790(param_1,local_38);
  return 0;
}

