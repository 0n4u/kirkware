/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09b330
 * RVA: 0x49B330
 * Ghidra symbol: FUN_1e5dd09b330
 * Signature: undefined FUN_1e5dd09b330(void)
 */

ulonglong FUN_1e5dd09b330(longlong *param_1,undefined4 *param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  
  uVar10 = *(uint *)(param_1 + 3);
  uVar12 = *(uint *)(param_1 + 0xc);
  uVar11 = *(int *)((longlong)param_1 + 0x24) - uVar10;
  if ((uVar11 < uVar12) && ((uVar11 < 4 || (uVar12 = uVar11, (int)param_1[0xd] == 1)))) {
    *(int *)(param_1 + 5) = (int)param_1[5] + 1;
    *(uint *)(param_1 + 3) = uVar10 + 1;
    return 0;
  }
  lVar3 = param_1[8];
  pbVar6 = (byte *)((ulonglong)uVar10 + *param_1);
  iVar13 = *(int *)((longlong)param_1 + 0x14) + uVar10;
  uVar10 = (uint)pbVar6[1] ^ *(uint *)(&DAT_1e5dd1cbdc0 + (ulonglong)*pbVar6 * 4);
  uVar11 = iVar13 - *(int *)(lVar3 + (ulonglong)(uVar10 & 0x3ff) * 4);
  lVar5 = (ulonglong)((((uint)pbVar6[2] << 8 ^ uVar10) & 0xffff) + 0x400) * 4;
  uVar7 = iVar13 - *(int *)(lVar5 + lVar3);
  lVar1 = (ulonglong)
          (((((uint)pbVar6[2] * 8 ^ *(uint *)(&DAT_1e5dd1cbdc0 + (ulonglong)pbVar6[3] * 4)) << 5 ^
            uVar10) & *(uint *)(param_1 + 0xb)) + 0x10400) * 4;
  uVar2 = *(undefined4 *)(lVar1 + lVar3);
  *(int *)(lVar3 + (ulonglong)(uVar10 & 0x3ff) * 4) = iVar13;
  *(int *)(lVar5 + param_1[8]) = iVar13;
  uVar10 = 1;
  *(int *)(lVar1 + param_1[8]) = iVar13;
  uVar8 = 0;
  if ((uVar11 < *(uint *)((longlong)param_1 + 0x54)) &&
     (uVar8 = 0, pbVar6[-(ulonglong)uVar11] == *pbVar6)) {
    uVar10 = 2;
    *param_2 = 2;
    param_2[1] = uVar11 - 1;
    uVar8 = 1;
  }
  if (((uVar11 != uVar7) && (uVar7 < *(uint *)((longlong)param_1 + 0x54))) &&
     (pbVar6[-(ulonglong)uVar7] == *pbVar6)) {
    uVar9 = (ulonglong)uVar8;
    uVar8 = uVar8 + 1;
    param_2[uVar9 * 2 + 1] = uVar7 - 1;
    uVar11 = uVar7;
    uVar10 = 3;
  }
  if (uVar8 == 0) {
LAB_1e5dd09b558:
    if (uVar10 < 3) {
      uVar10 = 3;
    }
    lVar5 = FUN_1e5dd09ab30(uVar12,iVar13,pbVar6,uVar2,*(undefined4 *)((longlong)param_1 + 0x5c),
                            param_1[9],(int)param_1[10],*(undefined4 *)((longlong)param_1 + 0x54),
                            param_2 + (ulonglong)uVar8 * 2,uVar10);
    FUN_1e5dd09bd30(param_1);
    uVar9 = lVar5 - (longlong)param_2 >> 3 & 0xffffffff;
  }
  else {
    if (uVar10 < uVar12) {
LAB_1e5dd09b4b0:
      uVar9 = *(longlong *)(pbVar6 + uVar10) -
              *(longlong *)(pbVar6 + ((ulonglong)uVar10 - (ulonglong)uVar11));
      if (uVar9 == 0) goto code_r0x01e5dd09b4c1;
      uVar4 = 0;
      if (uVar9 != 0) {
        for (; (uVar9 >> uVar4 & 1) == 0; uVar4 = uVar4 + 1) {
        }
      }
      uVar11 = uVar10 + ((uint)(uVar4 >> 3) & 0x1fffffff);
      uVar10 = uVar12;
      if (uVar11 < uVar12) {
        uVar10 = uVar11;
      }
      param_2[(ulonglong)(uVar8 - 1) * 2] = uVar10;
      if (uVar10 != uVar12) goto LAB_1e5dd09b558;
      goto LAB_1e5dd09b4d0;
    }
LAB_1e5dd09b4c9:
    param_2[(ulonglong)(uVar8 - 1) * 2] = uVar12;
LAB_1e5dd09b4d0:
    FUN_1e5dd09aca0(uVar12,iVar13,pbVar6,uVar2,*(undefined4 *)((longlong)param_1 + 0x5c),param_1[9],
                    (int)param_1[10],*(undefined4 *)((longlong)param_1 + 0x54));
    FUN_1e5dd09bd30(param_1);
    uVar9 = (ulonglong)uVar8;
  }
  return uVar9;
code_r0x01e5dd09b4c1:
  uVar10 = uVar10 + 8;
  if (uVar12 <= uVar10) goto LAB_1e5dd09b4c9;
  goto LAB_1e5dd09b4b0;
}

