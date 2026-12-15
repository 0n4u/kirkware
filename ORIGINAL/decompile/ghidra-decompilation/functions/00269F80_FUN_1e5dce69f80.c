/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce69f80
 * RVA: 0x269F80
 * Ghidra symbol: FUN_1e5dce69f80
 * Signature: undefined FUN_1e5dce69f80(void)
 */

undefined8 FUN_1e5dce69f80(longlong param_1)

{
  longlong lVar1;
  char cVar2;
  byte *pbVar3;
  undefined8 uVar4;
  
  lVar1 = **(longlong **)(param_1 + 0x48);
  while( true ) {
    pbVar3 = *(byte **)(param_1 + 0x28);
    while( true ) {
      if (pbVar3 == *(byte **)(param_1 + 0x20)) goto LAB_1e5dce69fc6;
      if ((*(byte *)((ulonglong)*pbVar3 + 0x54 + lVar1) & 3) != 0) break;
      pbVar3 = pbVar3 + 1;
      *(byte **)(param_1 + 0x28) = pbVar3;
    }
    if (pbVar3 == *(byte **)(param_1 + 0x20)) break;
    cVar2 = FUN_1e5dce69eb0(param_1);
    if (cVar2 != '\0') {
      return 1;
    }
    if (*(longlong *)(param_1 + 0x28) == *(longlong *)(param_1 + 0x20)) {
      return 0;
    }
    *(longlong *)(param_1 + 0x28) = *(longlong *)(param_1 + 0x28) + 1;
  }
LAB_1e5dce69fc6:
  if (*(int *)(**(longlong **)(param_1 + 0x48) + 0x154) == 0) {
    return 0;
  }
  uVar4 = FUN_1e5dce69eb0(param_1);
  return uVar4;
}

