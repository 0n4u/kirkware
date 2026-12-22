/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd35a20
 * RVA: 0x135A20
 * Ghidra symbol: FUN_1e5dcd35a20
 * Signature: undefined FUN_1e5dcd35a20(void)
 */

undefined8 FUN_1e5dcd35a20(longlong *param_1)

{
  byte *pbVar1;
  uint uVar2;
  longlong lVar3;
  byte bVar4;
  byte *pbVar5;
  ulonglong uVar6;
  int iVar7;
  uint uVar8;
  byte local_res8 [8];
  
  uVar2 = *(uint *)(param_1 + 2);
  uVar8 = uVar2 & 7;
  if (uVar8 != 0) {
    if ((int)uVar2 < (int)uVar8) {
      FUN_1e5dcd352c0();
    }
    *(uint *)(param_1 + 3) = *(uint *)(param_1 + 3) >> ((byte)uVar8 & 0x1f);
    *(uint *)(param_1 + 2) = (int)param_1[2] - uVar8;
    uVar2 = *(uint *)(param_1 + 2);
  }
  iVar7 = 0;
  if (0 < (int)uVar2) {
    uVar8 = *(uint *)(param_1 + 3);
    pbVar5 = local_res8;
    do {
      bVar4 = (byte)uVar8;
      uVar8 = uVar8 >> 8;
      uVar2 = uVar2 - 8;
      *pbVar5 = bVar4;
      pbVar5 = pbVar5 + 1;
      iVar7 = iVar7 + 1;
      *(uint *)(param_1 + 3) = uVar8;
    } while (0 < (int)uVar2);
    *(uint *)(param_1 + 2) = uVar2;
  }
  if (-1 < (int)uVar2) {
    lVar3 = (longlong)iVar7;
    if (lVar3 < 4) {
      pbVar5 = (byte *)param_1[1];
      do {
        pbVar1 = (byte *)*param_1;
        if (pbVar1 < pbVar5) {
          bVar4 = *pbVar1;
          *param_1 = (longlong)(pbVar1 + 1);
        }
        else {
          bVar4 = 0;
        }
        local_res8[lVar3] = bVar4;
        lVar3 = lVar3 + 1;
      } while (lVar3 < 4);
    }
    uVar2 = (uint)local_res8[1] * 0x100 + (uint)local_res8[0];
    if (((uint)local_res8[3] * 0x100 + (uint)local_res8[2] == (uVar2 ^ 0xffff)) &&
       (uVar6 = (ulonglong)uVar2, *param_1 + uVar6 <= (ulonglong)param_1[1])) {
      if (((ulonglong)param_1[6] < param_1[4] + (ulonglong)uVar2) &&
         (iVar7 = FUN_1e5dcd35400(param_1), iVar7 == 0)) {
        return 0;
      }
      FUN_1e5dd16b4d0(param_1[4],*param_1,uVar6);
      *param_1 = *param_1 + uVar6;
      param_1[4] = param_1[4] + uVar6;
      return 1;
    }
  }
  return 0;
}

