/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfb8240
 * RVA: 0x3B8240
 * Ghidra symbol: FUN_1e5dcfb8240
 * Signature: undefined FUN_1e5dcfb8240(void)
 */

void FUN_1e5dcfb8240(longlong *param_1,undefined8 param_2,int *param_3,undefined4 param_4,
                    undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  uVar1 = *(undefined4 *)((longlong)param_1 + 0x48c4);
  iVar2 = FUN_1e5dcf77760((int)param_1[0x918],param_4);
  iVar3 = FUN_1e5dcf77760(uVar1,param_5);
  uVar4 = FUN_1e5dcfb9620(param_2,param_5);
  uVar1 = *(undefined4 *)(*param_1 + 0x4c);
  iVar5 = FUN_1e5dcf77760(*(undefined4 *)(*param_1 + 0x44),iVar2 + iVar3);
  iVar6 = FUN_1e5dcf77760(uVar1,uVar4);
  *param_3 = iVar6 + iVar5 + *(int *)((longlong)param_1 + 0x48cc);
  uVar1 = *(undefined4 *)(*param_1 + 0x50);
  iVar2 = FUN_1e5dcf77760(*(undefined4 *)(*param_1 + 0x48),iVar2 + iVar3);
  iVar3 = FUN_1e5dcf77760(uVar1,uVar4);
  param_3[1] = iVar2 + iVar3 + (int)param_1[0x91a];
  return;
}

