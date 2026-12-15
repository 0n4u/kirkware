/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd08c830
 * RVA: 0x48C830
 * Ghidra symbol: FUN_1e5dd08c830
 * Signature: undefined FUN_1e5dd08c830(void)
 */

bool FUN_1e5dd08c830(longlong *param_1,uint param_2,uint *param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  uint uVar3;
  ulonglong uVar4;
  
  uVar3 = *param_3;
  uVar4 = param_1[3] - param_1[1] & 0xffffffff;
  if ((ulonglong)uVar3 <= (ulonglong)(param_1[3] - param_1[1])) {
    uVar4 = (ulonglong)uVar3;
  }
  *param_3 = uVar3 - (uint)uVar4;
  uVar2 = param_1[1];
  lVar1 = (uVar2 - param_2) + -1;
  if (uVar2 <= param_2) {
    lVar1 = lVar1 + param_1[4] + -0x120;
  }
  if (param_2 < (uint)uVar4) {
    do {
      lVar1 = lVar1 + 1;
      *(undefined1 *)(*param_1 + uVar2) = *(undefined1 *)(*param_1 + -1 + lVar1);
      uVar2 = param_1[1] + 1;
      param_1[1] = uVar2;
      uVar3 = (int)uVar4 - 1;
      uVar4 = (ulonglong)uVar3;
    } while (uVar3 != 0);
  }
  else {
    FUN_1e5dd16b4d0(*param_1 + uVar2,lVar1 + *param_1,uVar4);
    param_1[1] = param_1[1] + uVar4;
    uVar2 = param_1[1];
  }
  if ((char)param_1[5] == '\0') {
    param_1[2] = uVar2 - 0x240;
  }
  return *param_3 != 0;
}

