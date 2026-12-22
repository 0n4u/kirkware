/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd01e5d0
 * RVA: 0x41E5D0
 * Ghidra symbol: FUN_1e5dd01e5d0
 * Signature: undefined FUN_1e5dd01e5d0(void)
 */

undefined8 FUN_1e5dd01e5d0(longlong param_1,undefined8 param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  char *pcVar3;
  longlong lVar4;
  
  lVar2 = FUN_1e5dcc0eab0(*(longlong *)(param_1 + 0x18) + 0x6f8);
  uVar1 = *(ulonglong *)(*(longlong *)(param_1 + 0x18) + 0x720);
  if (uVar1 < 5) {
    pcVar3 = "";
    lVar4 = 0;
  }
  else {
    lVar4 = uVar1 - 4;
    for (pcVar3 = (char *)(lVar2 + 4); (*pcVar3 == ' ' || (*pcVar3 == '\t')); pcVar3 = pcVar3 + 1) {
      lVar4 = lVar4 + -1;
    }
    while (lVar4 != 0) {
      lVar2 = lVar4 + -1;
      lVar4 = lVar4 + -1;
      if ((0x20 < (byte)pcVar3[lVar2]) ||
         ((0x100002600U >> ((longlong)pcVar3[lVar2] & 0x3fU) & 1) == 0)) goto LAB_1e5dd01e64d;
    }
    lVar4 = -1;
LAB_1e5dd01e64d:
    lVar4 = lVar4 + 1;
    pcVar3[lVar4] = '\0';
  }
  FUN_1e5dd03eb70(param_2,pcVar3,lVar4,0);
  return 0;
}

