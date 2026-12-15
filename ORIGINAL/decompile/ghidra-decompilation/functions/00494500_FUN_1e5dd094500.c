/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd094500
 * RVA: 0x494500
 * Ghidra symbol: FUN_1e5dd094500
 * Signature: undefined FUN_1e5dd094500(void)
 */

ulonglong FUN_1e5dd094500(undefined8 *param_1)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  char *pcVar5;
  longlong lVar6;
  longlong in_stack_00000030;
  longlong *in_stack_00000038;
  
  lVar1 = *in_stack_00000038;
  uVar3 = (*(code *)param_1[3])(*param_1);
  lVar6 = *in_stack_00000038 - lVar1;
  uVar4 = uVar3;
  if (lVar6 != 0) {
    lVar2 = param_1[10];
    pcVar5 = (char *)(lVar1 + in_stack_00000030);
    do {
      *pcVar5 = *pcVar5 + *(char *)(((ulonglong)*(byte *)(param_1 + 0xb) + lVar2 & 0xff) + 0x59 +
                                   (longlong)param_1);
      *(char *)((ulonglong)*(byte *)(param_1 + 0xb) + 0x59 + (longlong)param_1) = *pcVar5;
      *(char *)(param_1 + 0xb) = *(char *)(param_1 + 0xb) + -1;
      lVar6 = lVar6 + -1;
      uVar4 = uVar3 & 0xffffffff;
      pcVar5 = pcVar5 + 1;
    } while (lVar6 != 0);
  }
  return uVar4;
}

