/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09b050
 * RVA: 0x49B050
 * Ghidra symbol: FUN_1e5dd09b050
 * Signature: undefined FUN_1e5dd09b050(void)
 */

ulonglong FUN_1e5dd09b050(longlong *param_1,uint *param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  ulonglong uVar3;
  uint uVar4;
  longlong lVar5;
  ulonglong uVar6;
  uint uVar7;
  byte *pbVar8;
  ulonglong uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  
  uVar7 = *(uint *)(param_1 + 3);
  uVar11 = *(uint *)(param_1 + 0xc);
  uVar10 = *(int *)((longlong)param_1 + 0x24) - uVar7;
  if ((uVar10 < uVar11) && ((uVar10 < 3 || (uVar11 = uVar10, (int)param_1[0xd] == 1)))) {
    *(int *)(param_1 + 5) = (int)param_1[5] + 1;
    *(uint *)(param_1 + 3) = uVar7 + 1;
    return 0;
  }
  lVar2 = param_1[8];
  pbVar8 = (byte *)((ulonglong)uVar7 + *param_1);
  uVar6 = 0;
  iVar12 = *(int *)((longlong)param_1 + 0x14) + uVar7;
  uVar9 = (ulonglong)
          (((uint)pbVar8[1] ^ *(uint *)(&DAT_1e5dd1cbdc0 + (ulonglong)*pbVar8 * 4)) & 0x3ff);
  uVar10 = iVar12 - *(int *)(lVar2 + uVar9 * 4);
  lVar5 = (ulonglong)
          ((((uint)pbVar8[2] << 8 ^
            (uint)pbVar8[1] ^ *(uint *)(&DAT_1e5dd1cbdc0 + (ulonglong)*pbVar8 * 4)) &
           *(uint *)(param_1 + 0xb)) + 0x400) * 4;
  uVar1 = *(undefined4 *)(lVar5 + lVar2);
  *(int *)(lVar2 + uVar9 * 4) = iVar12;
  uVar7 = 2;
  *(int *)(lVar5 + param_1[8]) = iVar12;
  if ((uVar10 < *(uint *)((longlong)param_1 + 0x54)) && (pbVar8[-(ulonglong)uVar10] == *pbVar8)) {
    uVar6 = 1;
    uVar4 = 2;
    if (2 < uVar11) {
LAB_1e5dd09b130:
      uVar9 = *(longlong *)(pbVar8 + uVar4) -
              *(longlong *)(pbVar8 + ((ulonglong)uVar4 - (ulonglong)uVar10));
      if (uVar9 == 0) goto code_r0x01e5dd09b141;
      uVar3 = 0;
      if (uVar9 != 0) {
        for (; (uVar9 >> uVar3 & 1) == 0; uVar3 = uVar3 + 1) {
        }
      }
      uVar4 = uVar4 + ((uint)(uVar3 >> 3) & 0x1fffffff);
      uVar7 = uVar11;
      if (uVar4 < uVar11) {
        uVar7 = uVar4;
      }
      param_2[1] = uVar10 - 1;
      *param_2 = uVar7;
      if (uVar7 != uVar11) goto LAB_1e5dd09b1d0;
      goto LAB_1e5dd09b153;
    }
LAB_1e5dd09b149:
    *param_2 = uVar11;
    param_2[1] = uVar10 - 1;
LAB_1e5dd09b153:
    FUN_1e5dd09aca0(uVar11,iVar12,pbVar8,uVar1,*(undefined4 *)((longlong)param_1 + 0x5c),param_1[9],
                    (int)param_1[10],*(undefined4 *)((longlong)param_1 + 0x54));
    FUN_1e5dd09bd30(param_1);
  }
  else {
LAB_1e5dd09b1d0:
    lVar5 = FUN_1e5dd09ab30(uVar11,iVar12,pbVar8,uVar1,*(undefined4 *)((longlong)param_1 + 0x5c),
                            param_1[9],(int)param_1[10],*(undefined4 *)((longlong)param_1 + 0x54),
                            param_2 + uVar6 * 2,uVar7);
    FUN_1e5dd09bd30(param_1);
    uVar6 = lVar5 - (longlong)param_2 >> 3 & 0xffffffff;
  }
  return uVar6;
code_r0x01e5dd09b141:
  uVar4 = uVar4 + 8;
  if (uVar11 <= uVar4) goto LAB_1e5dd09b149;
  goto LAB_1e5dd09b130;
}

