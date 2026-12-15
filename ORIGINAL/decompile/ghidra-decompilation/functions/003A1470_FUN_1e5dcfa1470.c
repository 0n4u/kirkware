/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfa1470
 * RVA: 0x3A1470
 * Ghidra symbol: FUN_1e5dcfa1470
 * Signature: undefined FUN_1e5dcfa1470(void)
 */

ulonglong FUN_1e5dcfa1470(longlong *param_1,longlong param_2,char param_3,char param_4)

{
  undefined8 uVar1;
  byte bVar2;
  ushort uVar3;
  undefined4 uVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  ulonglong uVar8;
  uint uVar9;
  uint local_res20 [2];
  byte local_28 [16];
  
  uVar1 = *(undefined8 *)(param_2 + 0x30);
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *param_1 = param_2;
  uVar4 = FUN_1e5dcc2bc40(param_2);
  *(undefined4 *)(param_1 + 1) = uVar4;
  if (param_4 == '\0') {
    uVar3 = FUN_1e5dcf7a940(param_2,local_res20);
    uVar5 = (uint)uVar3;
    if (local_res20[0] != 0) goto LAB_1e5dcfa15e7;
    uVar4 = 3;
  }
  else {
    uVar5 = FUN_1e5dcf7a760();
    if (local_res20[0] != 0) goto LAB_1e5dcfa15e7;
    uVar4 = 5;
  }
  uVar8 = (ulonglong)local_res20[0];
  *(undefined4 *)((longlong)param_1 + 0xc) = uVar4;
  if (uVar5 == 0) {
LAB_1e5dcfa15e3:
    if ((int)uVar8 == 0) {
      return uVar8;
    }
  }
  else {
    bVar2 = FUN_1e5dcf7a430(param_2,local_res20);
    uVar9 = 0;
    if (local_res20[0] != 0) goto LAB_1e5dcfa15e7;
    if ((byte)(bVar2 - 1) < 4) {
      iVar7 = (uVar5 + 1) * (uint)bVar2;
      *(uint *)(param_1 + 2) = uVar5;
      *(byte *)((longlong)param_1 + 0x14) = bVar2;
      *(int *)(param_1 + 3) = *(int *)((longlong)param_1 + 0xc) + iVar7 + (int)param_1[1];
      local_res20[0] = FUN_1e5dcf7ab30(param_2,iVar7 - (uint)bVar2);
      if (local_res20[0] != 0) goto LAB_1e5dcfa15e7;
      local_res20[0] = FUN_1e5dcf7a320(*param_1,local_28,*(undefined1 *)((longlong)param_1 + 0x14));
      if ((local_res20[0] == 0) && (*(byte *)((longlong)param_1 + 0x14) != 0)) {
        pbVar6 = local_28;
        uVar8 = (ulonglong)*(byte *)((longlong)param_1 + 0x14);
        uVar9 = 0;
        do {
          bVar2 = *pbVar6;
          pbVar6 = pbVar6 + 1;
          uVar9 = uVar9 << 8 | (uint)bVar2;
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
      }
      else if (local_res20[0] != 0) goto LAB_1e5dcfa15e7;
      if (uVar9 != 0) {
        *(uint *)((longlong)param_1 + 0x1c) = uVar9 - 1;
        if (param_3 == '\0') {
          uVar8 = FUN_1e5dcf7ab30(param_2);
        }
        else {
          uVar8 = FUN_1e5dcf79fb0(param_2,uVar9 - 1,param_1 + 5);
        }
        local_res20[0] = (uint)uVar8;
        goto LAB_1e5dcfa15e3;
      }
    }
    local_res20[0] = 8;
  }
LAB_1e5dcfa15e7:
  FUN_1e5dcf7cd10(uVar1,param_1[4]);
  param_1[4] = 0;
  return (ulonglong)local_res20[0];
}

