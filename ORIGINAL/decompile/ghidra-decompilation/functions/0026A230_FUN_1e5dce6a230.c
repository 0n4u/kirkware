/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6a230
 * RVA: 0x26A230
 * Ghidra symbol: FUN_1e5dce6a230
 * Signature: undefined FUN_1e5dce6a230(void)
 */

undefined8 FUN_1e5dce6a230(longlong param_1)

{
  longlong lVar1;
  char cVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  lVar1 = **(longlong **)(param_1 + 0x48);
  cVar2 = FUN_1e5dce69eb0();
  if (cVar2 != '\0') {
    return 1;
  }
  pbVar3 = *(byte **)(param_1 + 0x28);
  pbVar4 = *(byte **)(param_1 + 0x20);
  if (pbVar3 == pbVar4) {
    return 0;
  }
LAB_1e5dce6a265:
  do {
    if ((*pbVar3 != 10) && (1 < (byte)(*pbVar3 - 0xc))) {
      pbVar3 = pbVar3 + 1;
      *(byte **)(param_1 + 0x28) = pbVar3;
      if (pbVar3 != pbVar4) goto LAB_1e5dce6a265;
    }
    if (pbVar3 == pbVar4) {
      return 0;
    }
    pbVar3 = pbVar3 + 1;
    *(byte **)(param_1 + 0x28) = pbVar3;
    if (pbVar3 == pbVar4) {
      if (*(int *)(**(longlong **)(param_1 + 0x48) + 0x154) == 0) {
        return 0;
      }
      cVar2 = FUN_1e5dce69eb0(param_1);
      if (cVar2 != '\0') {
        return 1;
      }
      return 0;
    }
    if (((*(byte *)((ulonglong)*pbVar3 + 0x54 + lVar1) & 3) != 0) &&
       (cVar2 = FUN_1e5dce69eb0(param_1), cVar2 != '\0')) {
      return 1;
    }
    pbVar4 = *(byte **)(param_1 + 0x20);
    pbVar3 = *(byte **)(param_1 + 0x28);
    if (pbVar3 == pbVar4) {
      return 0;
    }
  } while( true );
}

