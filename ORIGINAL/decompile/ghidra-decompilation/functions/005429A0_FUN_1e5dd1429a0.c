/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1429a0
 * RVA: 0x5429A0
 * Ghidra symbol: FUN_1e5dd1429a0
 * Signature: undefined FUN_1e5dd1429a0(void)
 */

int FUN_1e5dd1429a0(longlong *param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  uint uVar10;
  
  lVar2 = param_1[0xe];
  if (((int)param_1[1] < 0x1b) && (lVar2 != 0)) {
    iVar7 = (**(code **)(lVar2 + 0x18))(param_1,param_1[0x1d],param_1[0x26]);
    if (iVar7 != 0) {
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                      ,0xcf0,"update_checksum",iVar7);
      return iVar7;
    }
  }
  if ((*(char *)(*param_1 + 9) == '\x01') && (param_1[0xe] != 0)) {
    *(int *)(lVar2 + 0x760) = *(int *)(lVar2 + 0x760) + 1;
    lVar3 = param_1[0xe];
    if ((*(byte *)(lVar3 + 0x6d8) & 1) != 0) {
      *(longlong *)(lVar3 + 0x6c8) = *(longlong *)(lVar3 + 0x6c8) - *(longlong *)(lVar3 + 0x6e8);
      FUN_1e5dd1016d0(*(undefined8 *)(lVar3 + 0x6e0),*(longlong *)(lVar3 + 0x6e8));
      *(undefined8 *)(lVar3 + 0x6d8) = 0;
      *(undefined8 *)(lVar3 + 0x6e0) = 0;
      *(undefined8 *)(lVar3 + 0x6e8) = 0;
    }
    uVar10 = 1;
    puVar9 = (undefined8 *)(lVar2 + 0x6f0);
    puVar6 = (undefined8 *)(lVar2 + 0x6d8);
    do {
      puVar8 = puVar6;
      uVar4 = *puVar9;
      uVar5 = puVar9[1];
      uVar10 = uVar10 + 1;
      uVar1 = puVar9[2];
      puVar9 = puVar9 + 3;
      *puVar8 = uVar4;
      puVar8[1] = uVar5;
      puVar8[2] = uVar1;
      puVar6 = puVar8 + 3;
    } while (uVar10 < 4);
    puVar8[3] = 0;
    puVar8[4] = 0;
    puVar8[5] = 0;
  }
  return 0;
}

