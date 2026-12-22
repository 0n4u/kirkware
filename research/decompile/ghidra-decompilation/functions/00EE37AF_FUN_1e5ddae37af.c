/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddae37af
 * RVA: 0xEE37AF
 * Ghidra symbol: FUN_1e5ddae37af
 * Signature: undefined FUN_1e5ddae37af(void)
 */

void FUN_1e5ddae37af(longlong param_1)

{
  byte *pbVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 *puVar4;
  int in_EAX;
  longlong *unaff_RSI;
  undefined4 unaff_EDI;
  longlong *plVar5;
  
  *(undefined1 *)((longlong)unaff_RSI + 1) = 0;
  plVar5 = (longlong *)(ulonglong)(in_EAX + 0x3f739679);
  do {
    lVar3 = *plVar5;
    lVar2 = *unaff_RSI;
    pbVar1 = (byte *)(param_1 + -0x7b);
    *pbVar1 = *pbVar1 << 1 | (char)*pbVar1 < '\0';
    unaff_RSI = unaff_RSI + 1;
    plVar5 = plVar5 + 1;
  } while (lVar2 - lVar3 < 0);
  puVar4 = *(undefined4 **)((ulonglong)&stack0x00000000 & 0xffffffff);
  *puVar4 = unaff_EDI;
  *(undefined4 **)((ulonglong)&stack0x00000000 & 0xffffffff) = puVar4 + 1;
  return;
}

