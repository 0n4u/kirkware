/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf70fe0
 * RVA: 0x370FE0
 * Ghidra symbol: FUN_1e5dcf70fe0
 * Signature: undefined FUN_1e5dcf70fe0(void)
 */

longlong * FUN_1e5dcf70fe0(longlong *param_1,int param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  ulonglong uVar8;
  
  uVar7 = param_2 >> 0x1f & 0x1f;
  uVar5 = param_2 + uVar7;
  iVar6 = (uVar5 & 0x1f) - uVar7;
  *(int *)(param_1 + 0x15) = (int)param_1[0x15] + ((int)uVar5 >> 5);
  if (iVar6 != 0) {
    uVar2 = param_1[1];
    uVar5 = 0;
    uVar8 = 0;
    if (uVar2 != 0) {
      bVar4 = (byte)iVar6;
      do {
        uVar7 = *(uint *)(*param_1 + uVar8 * 4);
        lVar1 = uVar8 * 4;
        uVar8 = uVar8 + 1;
        iVar6 = (uVar7 << (bVar4 & 0x1f)) + uVar5;
        bVar3 = 0x20 - bVar4 & 0x1f;
        uVar5 = uVar7 >> bVar3;
        *(int *)(*param_1 + lVar1) = iVar6;
      } while (uVar8 < uVar2);
      if (uVar7 >> bVar3 != 0) {
        if ((ulonglong)param_1[2] < param_1[1] + 1U) {
          (*(code *)param_1[3])(param_1);
        }
        *(uint *)(*param_1 + param_1[1] * 4) = uVar5;
        param_1[1] = param_1[1] + 1;
      }
    }
    return param_1;
  }
  return param_1;
}

