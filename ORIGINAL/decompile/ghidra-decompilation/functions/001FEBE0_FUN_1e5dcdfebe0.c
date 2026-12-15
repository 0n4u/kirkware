/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdfebe0
 * RVA: 0x1FEBE0
 * Ghidra symbol: FUN_1e5dcdfebe0
 * Signature: undefined FUN_1e5dcdfebe0(void)
 */

void FUN_1e5dcdfebe0(longlong param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  uint uVar5;
  undefined2 *puVar6;
  uint uVar7;
  ulonglong uVar8;
  undefined4 local_res10 [2];
  
  puVar1 = (uint *)(param_1 + 0x18);
  if ((int)*puVar1 < (int)param_2) {
    local_res10[0] = 0xbf800000;
    FUN_1e5dce00a40(param_1,param_2,local_res10);
    iVar3 = *(int *)(param_1 + 0x1c);
    if (iVar3 < (int)param_2) {
      if (iVar3 == 0) {
        uVar2 = 8;
      }
      else {
        uVar2 = iVar3 / 2 + iVar3;
      }
      uVar7 = param_2;
      if ((int)param_2 < (int)uVar2) {
        uVar7 = uVar2;
      }
      FUN_1e5dcddf4f0(puVar1,uVar7);
    }
    uVar2 = *puVar1;
    uVar8 = (ulonglong)(int)uVar2;
    if ((int)uVar2 < (int)param_2) {
      uVar7 = uVar2;
      if (7 < param_2 - uVar2) {
        puVar6 = (undefined2 *)(*(longlong *)(param_1 + 0x20) + uVar8 * 2);
        if (((undefined2 *)(param_1 + 0x20) < puVar6) ||
           ((undefined2 *)(*(longlong *)(param_1 + 0x20) + (longlong)(int)(param_2 - 1) * 2) <
            (undefined2 *)(param_1 + 0x20))) {
          uVar5 = param_2 - uVar2 & 0x80000007;
          if ((int)uVar5 < 0) {
            uVar5 = (uVar5 - 1 | 0xfffffff8) + 1;
          }
          do {
            uVar7 = (int)uVar8 + 8;
            uVar8 = (ulonglong)uVar7;
          } while ((int)uVar7 < (int)(param_2 - uVar5));
          iVar3 = ((param_2 - uVar5) - uVar2) + 7;
          for (lVar4 = ((longlong)((int)(iVar3 + (iVar3 >> 0x1f & 7U)) >> 3) & 0xfffffffffffffffU)
                       << 3; lVar4 != 0; lVar4 = lVar4 + -1) {
            *puVar6 = 0xffff;
            puVar6 = puVar6 + 1;
          }
        }
      }
      for (lVar4 = (longlong)(int)uVar7; lVar4 < (int)param_2; lVar4 = lVar4 + 1) {
        *(undefined2 *)(*(longlong *)(param_1 + 0x20) + lVar4 * 2) = 0xffff;
      }
    }
    *puVar1 = param_2;
  }
  return;
}

