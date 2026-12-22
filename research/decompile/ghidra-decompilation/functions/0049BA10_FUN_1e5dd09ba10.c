/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09ba10
 * RVA: 0x49BA10
 * Ghidra symbol: FUN_1e5dd09ba10
 * Signature: undefined FUN_1e5dd09ba10(void)
 */

ulonglong FUN_1e5dd09ba10(longlong *param_1,undefined4 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  uint uVar6;
  longlong lVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  uint uVar11;
  byte *pbVar12;
  int iVar13;
  
  uVar11 = *(uint *)(param_1 + 3);
  uVar3 = *(uint *)(param_1 + 0xc);
  uVar6 = *(int *)((longlong)param_1 + 0x24) - uVar11;
  if ((uVar6 < uVar3) && (uVar6 < 4)) {
    *(int *)(param_1 + 5) = (int)param_1[5] + 1;
    *(uint *)(param_1 + 3) = uVar11 + 1;
    return 0;
  }
  lVar7 = param_1[8];
  if (uVar6 < uVar3) {
    uVar3 = uVar6;
  }
  pbVar12 = (byte *)((ulonglong)uVar11 + *param_1);
  iVar13 = *(int *)((longlong)param_1 + 0x14) + uVar11;
  uVar11 = (uint)pbVar12[1] ^ *(uint *)(&DAT_1e5dd1cbdc0 + (ulonglong)*pbVar12 * 4);
  uVar6 = iVar13 - *(int *)(lVar7 + (ulonglong)(uVar11 & 0x3ff) * 4);
  lVar1 = (ulonglong)((((uint)pbVar12[2] << 8 ^ uVar11) & 0xffff) + 0x400) * 4;
  uVar8 = iVar13 - *(int *)(lVar1 + lVar7);
  lVar2 = (ulonglong)
          (((((uint)pbVar12[2] * 8 ^ *(uint *)(&DAT_1e5dd1cbdc0 + (ulonglong)pbVar12[3] * 4)) << 5 ^
            uVar11) & *(uint *)(param_1 + 0xb)) + 0x10400) * 4;
  uVar4 = *(undefined4 *)(lVar2 + lVar7);
  *(int *)(lVar7 + (ulonglong)(uVar11 & 0x3ff) * 4) = iVar13;
  *(int *)(lVar1 + param_1[8]) = iVar13;
  uVar11 = 1;
  *(int *)(lVar2 + param_1[8]) = iVar13;
  uVar9 = 0;
  if ((uVar6 < *(uint *)((longlong)param_1 + 0x54)) &&
     (uVar9 = 0, pbVar12[-(ulonglong)uVar6] == *pbVar12)) {
    uVar11 = 2;
    *param_2 = 2;
    param_2[1] = uVar6 - 1;
    uVar9 = 1;
  }
  if (((uVar6 != uVar8) && (uVar8 < *(uint *)((longlong)param_1 + 0x54))) &&
     (pbVar12[-(ulonglong)uVar8] == *pbVar12)) {
    uVar10 = (ulonglong)uVar9;
    uVar9 = uVar9 + 1;
    param_2[uVar10 * 2 + 1] = uVar8 - 1;
    uVar6 = uVar8;
    uVar11 = 3;
  }
  if (uVar9 == 0) {
LAB_1e5dd09bbd1:
    if (uVar11 < 3) {
      uVar11 = 3;
    }
    lVar7 = FUN_1e5dd09ade0(uVar3,iVar13,pbVar12,uVar4,*(undefined4 *)((longlong)param_1 + 0x5c),
                            param_1[9],(int)param_1[10],*(undefined4 *)((longlong)param_1 + 0x54),
                            param_2 + (ulonglong)uVar9 * 2,uVar11);
    FUN_1e5dd09bd30(param_1);
    uVar10 = lVar7 - (longlong)param_2 >> 3 & 0xffffffff;
  }
  else {
    if (uVar11 < uVar3) {
LAB_1e5dd09bb80:
      uVar10 = *(longlong *)(pbVar12 + ((ulonglong)uVar11 - (ulonglong)uVar6)) -
               *(longlong *)(pbVar12 + uVar11);
      if (uVar10 == 0) goto code_r0x01e5dd09bb91;
      uVar5 = 0;
      if (uVar10 != 0) {
        for (; (uVar10 >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
        }
      }
      uVar6 = uVar11 + ((uint)(uVar5 >> 3) & 0x1fffffff);
      uVar11 = uVar3;
      if (uVar6 < uVar3) {
        uVar11 = uVar6;
      }
      param_2[(ulonglong)(uVar9 - 1) * 2] = uVar11;
      if (uVar11 != uVar3) goto LAB_1e5dd09bbd1;
      goto LAB_1e5dd09bb9f;
    }
LAB_1e5dd09bb98:
    param_2[(ulonglong)(uVar9 - 1) * 2] = uVar3;
LAB_1e5dd09bb9f:
    *(undefined4 *)(param_1[9] + (ulonglong)*(uint *)(param_1 + 10) * 4) = uVar4;
    FUN_1e5dd09bd30(param_1);
    uVar10 = (ulonglong)uVar9;
  }
  return uVar10;
code_r0x01e5dd09bb91:
  uVar11 = uVar11 + 8;
  if (uVar3 <= uVar11) goto LAB_1e5dd09bb98;
  goto LAB_1e5dd09bb80;
}

