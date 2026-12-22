/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd10ad30
 * RVA: 0x50AD30
 * Ghidra symbol: FUN_1e5dd10ad30
 * Signature: undefined FUN_1e5dd10ad30(void)
 */

ulonglong FUN_1e5dd10ad30(longlong *param_1,undefined8 *param_2,ulonglong param_3)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ushort uVar5;
  ulonglong uVar6;
  
  uVar3 = FUN_1e5dd108180(param_1,*(undefined2 *)((longlong)param_2 + 10));
  uVar6 = uVar3;
  if ((int)uVar3 == 0) {
    uVar6 = DAT_1e5dd3e8ab8 ^ param_3 & 0xff;
    uVar6 = -(uVar6 >> 1) | -uVar6;
    uVar2 = (longlong)uVar6 >> 0x3f;
    uVar5 = (ushort)((longlong)uVar6 >> 0x3f);
    *(ushort *)(param_1 + 1) =
         (*(short *)(param_2 + 1) + 1U & uVar5 |
         (short)param_1[1] + 1U & ~((ushort)DAT_1e5dd3e8ab8 ^ uVar5)) - 1;
    FUN_1e5dd128fc0(*param_1,*param_2,*(undefined2 *)((longlong)param_2 + 10),uVar2);
    uVar4 = (ulonglong)*(ushort *)((longlong)param_2 + 10);
    uVar6 = uVar3 & 0xffffffff;
    if (uVar4 < *(ushort *)((longlong)param_1 + 10)) {
      do {
        puVar1 = (ulonglong *)(*param_1 + uVar4 * 8);
        *puVar1 = *puVar1 & ~uVar2;
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(ushort *)((longlong)param_1 + 10));
    }
  }
  return uVar6;
}

