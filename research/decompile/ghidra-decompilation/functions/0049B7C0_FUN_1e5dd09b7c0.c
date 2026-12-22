/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09b7c0
 * RVA: 0x49B7C0
 * Ghidra symbol: FUN_1e5dd09b7c0
 * Signature: undefined FUN_1e5dd09b7c0(void)
 */

ulonglong FUN_1e5dd09b7c0(longlong *param_1,uint *param_2)

{
  longlong lVar1;
  uint uVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  byte *pbVar11;
  int iVar12;
  
  uVar8 = *(uint *)(param_1 + 3);
  uVar2 = *(uint *)(param_1 + 0xc);
  uVar5 = *(int *)((longlong)param_1 + 0x24) - uVar8;
  if ((uVar5 < uVar2) && (uVar5 < 3)) {
    *(int *)(param_1 + 5) = (int)param_1[5] + 1;
    *(uint *)(param_1 + 3) = uVar8 + 1;
    return 0;
  }
  lVar7 = param_1[8];
  if (uVar5 < uVar2) {
    uVar2 = uVar5;
  }
  pbVar11 = (byte *)((ulonglong)uVar8 + *param_1);
  uVar9 = 0;
  iVar12 = *(int *)((longlong)param_1 + 0x14) + uVar8;
  uVar10 = (ulonglong)
           (((uint)pbVar11[1] ^ *(uint *)(&DAT_1e5dd1cbdc0 + (ulonglong)*pbVar11 * 4)) & 0x3ff);
  uVar5 = iVar12 - *(int *)(lVar7 + uVar10 * 4);
  lVar1 = (ulonglong)
          ((((uint)pbVar11[2] << 8 ^
            (uint)pbVar11[1] ^ *(uint *)(&DAT_1e5dd1cbdc0 + (ulonglong)*pbVar11 * 4)) &
           *(uint *)(param_1 + 0xb)) + 0x400) * 4;
  uVar3 = *(undefined4 *)(lVar1 + lVar7);
  *(int *)(lVar7 + uVar10 * 4) = iVar12;
  uVar8 = 2;
  *(int *)(lVar1 + param_1[8]) = iVar12;
  if ((uVar5 < *(uint *)((longlong)param_1 + 0x54)) && (pbVar11[-(ulonglong)uVar5] == *pbVar11)) {
    uVar9 = 1;
    uVar6 = 2;
    if (2 < uVar2) {
LAB_1e5dd09b8a0:
      uVar10 = *(longlong *)(pbVar11 + ((ulonglong)uVar6 - (ulonglong)uVar5)) -
               *(longlong *)(pbVar11 + uVar6);
      if (uVar10 == 0) goto code_r0x01e5dd09b8b1;
      uVar4 = 0;
      if (uVar10 != 0) {
        for (; (uVar10 >> uVar4 & 1) == 0; uVar4 = uVar4 + 1) {
        }
      }
      uVar6 = uVar6 + ((uint)(uVar4 >> 3) & 0x1fffffff);
      uVar8 = uVar2;
      if (uVar6 < uVar2) {
        uVar8 = uVar6;
      }
      param_2[1] = uVar5 - 1;
      *param_2 = uVar8;
      if (uVar8 != uVar2) goto LAB_1e5dd09b8ee;
      goto LAB_1e5dd09b8c2;
    }
LAB_1e5dd09b8b9:
    *param_2 = uVar2;
    param_2[1] = uVar5 - 1;
LAB_1e5dd09b8c2:
    *(undefined4 *)(param_1[9] + (ulonglong)*(uint *)(param_1 + 10) * 4) = uVar3;
  }
  else {
LAB_1e5dd09b8ee:
    lVar7 = FUN_1e5dd09ade0(uVar2,iVar12,pbVar11,uVar3,*(undefined4 *)((longlong)param_1 + 0x5c),
                            param_1[9],(int)param_1[10],*(undefined4 *)((longlong)param_1 + 0x54),
                            param_2 + uVar9 * 2,uVar8);
    uVar9 = lVar7 - (longlong)param_2 >> 3;
  }
  FUN_1e5dd09bd30(param_1);
  return uVar9 & 0xffffffff;
code_r0x01e5dd09b8b1:
  uVar6 = uVar6 + 8;
  if (uVar2 <= uVar6) goto LAB_1e5dd09b8b9;
  goto LAB_1e5dd09b8a0;
}

