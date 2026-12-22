/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfb4350
 * RVA: 0x3B4350
 * Ghidra symbol: FUN_1e5dcfb4350
 * Signature: undefined FUN_1e5dcfb4350(void)
 */

void FUN_1e5dcfb4350(longlong param_1,longlong param_2,longlong param_3)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  short *psVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong local_res8;
  longlong local_res18 [2];
  
  local_res8 = param_1;
  local_res18[0] = param_3;
  FUN_1e5dd16b110(param_3,0,0x2d0);
  FUN_1e5dd16b110((byte *)(param_3 + 0xc0),0,0x178);
  bVar1 = *(byte *)(param_2 + 8);
  *(byte *)(param_3 + 0xc0) = bVar1;
  if (bVar1 != 0) {
    uVar7 = (ulonglong)bVar1;
    psVar6 = (short *)(param_2 + 0xc);
    piVar5 = (int *)(param_3 + 0xc4);
    do {
      sVar2 = *psVar6;
      psVar6 = psVar6 + 1;
      *piVar5 = (int)sVar2 << 0x10;
      uVar7 = uVar7 - 1;
      piVar5 = piVar5 + 1;
    } while (uVar7 != 0);
  }
  bVar1 = *(byte *)(param_2 + 9);
  *(byte *)(param_3 + 0xc1) = bVar1;
  if (bVar1 != 0) {
    uVar7 = (ulonglong)bVar1;
    psVar6 = (short *)(param_2 + 0x28);
    piVar5 = (int *)(param_3 + 0xfc);
    do {
      sVar2 = *psVar6;
      psVar6 = psVar6 + 1;
      *piVar5 = (int)sVar2 << 0x10;
      uVar7 = uVar7 - 1;
      piVar5 = piVar5 + 1;
    } while (uVar7 != 0);
  }
  bVar1 = *(byte *)(param_2 + 10);
  *(byte *)(param_3 + 0xc2) = bVar1;
  if (bVar1 != 0) {
    uVar7 = (ulonglong)bVar1;
    psVar6 = (short *)(param_2 + 0x3c);
    piVar5 = (int *)(param_3 + 0x124);
    do {
      sVar2 = *psVar6;
      psVar6 = psVar6 + 1;
      *piVar5 = (int)sVar2 << 0x10;
      uVar7 = uVar7 - 1;
      piVar5 = piVar5 + 1;
    } while (uVar7 != 0);
  }
  bVar1 = *(byte *)(param_2 + 0xb);
  *(byte *)(param_3 + 0xc3) = bVar1;
  if (bVar1 != 0) {
    uVar7 = (ulonglong)bVar1;
    psVar6 = (short *)(param_2 + 0x58);
    piVar5 = (int *)(param_3 + 0x15c);
    do {
      sVar2 = *psVar6;
      psVar6 = psVar6 + 1;
      *piVar5 = (int)sVar2 << 0x10;
      uVar7 = uVar7 - 1;
      piVar5 = piVar5 + 1;
    } while (uVar7 != 0);
  }
  *(undefined4 *)(param_3 + 0x184) = *(undefined4 *)(param_2 + 0x6c);
  *(undefined4 *)(param_3 + 0x188) = *(undefined4 *)(param_2 + 0x70);
  *(undefined4 *)(param_3 + 0x18c) = *(undefined4 *)(param_2 + 0x74);
  *(uint *)(param_3 + 400) = (uint)*(ushort *)(param_2 + 0x78);
  *(uint *)(param_3 + 0x194) = (uint)*(ushort *)(param_2 + 0x7a);
  bVar1 = *(byte *)(param_2 + 0x7c);
  *(byte *)(param_3 + 0x198) = bVar1;
  if (bVar1 != 0) {
    piVar5 = (int *)(param_3 + 0x19c);
    uVar7 = (ulonglong)bVar1;
    psVar6 = (short *)(param_2 + 0x80);
    do {
      sVar2 = *psVar6;
      psVar6 = psVar6 + 1;
      *piVar5 = (int)sVar2;
      piVar5 = piVar5 + 1;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  bVar1 = *(byte *)(param_2 + 0x7d);
  *(byte *)(param_3 + 0x199) = bVar1;
  if (bVar1 != 0) {
    piVar5 = (int *)(param_3 + 0x1d0);
    uVar7 = (ulonglong)bVar1;
    psVar6 = (short *)(param_2 + 0x9a);
    do {
      sVar2 = *psVar6;
      psVar6 = psVar6 + 1;
      *piVar5 = (int)sVar2;
      piVar5 = piVar5 + 1;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  *(undefined1 *)(param_3 + 0x204) = *(undefined1 *)(param_2 + 0x7e);
  *(undefined4 *)(param_3 + 0x20c) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_3 + 0x210) = *(undefined4 *)(param_2 + 0xb8);
  *(undefined4 *)(param_3 + 0x214) = *(undefined4 *)(param_2 + 0xb4);
  *(longlong *)(param_3 + 0x230) = local_res18[0];
  iVar3 = *(int *)(*(longlong *)(local_res8 + 0xd0) + 0x5c);
  if (iVar3 != -1) {
    *(int *)(local_res18[0] + 0x2c8) = iVar3;
    lVar8 = *(longlong *)(local_res8 + 0xd0);
    if (*(int *)(lVar8 + 0x5c) != 0) {
      do {
        uVar4 = *(int *)(lVar8 + 0x5c) << 0xd ^ *(uint *)(lVar8 + 0x5c);
        uVar4 = uVar4 >> 0x11 ^ uVar4;
        *(uint *)(lVar8 + 0x5c) = uVar4 << 5 ^ uVar4;
        lVar8 = *(longlong *)(local_res8 + 0xd0);
      } while (*(int *)(lVar8 + 0x5c) < 0);
    }
  }
  if (*(int *)(local_res18[0] + 0x2c8) == 0) {
    uVar4 = (uint)&local_res8 ^ (uint)&local_res8 ^ (uint)local_res18;
    uVar4 = (uVar4 >> 10 ^ uVar4) >> 10 ^ uVar4;
    if (uVar4 == 0) {
      uVar4 = 0x7384;
    }
    *(uint *)(local_res18[0] + 0x2c8) = uVar4;
  }
  return;
}

