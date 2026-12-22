/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfc0ce0
 * RVA: 0x3C0CE0
 * Ghidra symbol: FUN_1e5dcfc0ce0
 * Signature: undefined FUN_1e5dcfc0ce0(void)
 */

int FUN_1e5dcfc0ce0(undefined8 param_1,longlong param_2,longlong *param_3)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  undefined8 *puVar4;
  int *piVar5;
  short sVar6;
  short *psVar7;
  short sVar8;
  ulonglong uVar9;
  uint uVar10;
  ulonglong uVar11;
  int local_res20 [2];
  
  puVar4 = (undefined8 *)FUN_1e5dcf7cd20(param_1,0x9c8,local_res20);
  if (local_res20[0] != 0) {
    *param_3 = (longlong)puVar4;
    return local_res20[0];
  }
  psVar7 = (short *)(param_2 + 0x80);
  *puVar4 = param_1;
  *(uint *)(puVar4 + 0x1b) = (uint)*(ushort *)(param_2 + 0x78);
  piVar5 = (int *)((longlong)puVar4 + 0xe4);
  uVar10 = (uint)*(byte *)(param_2 + 0x7c);
  if (*(byte *)(param_2 + 0x7c) != 0) {
    do {
      sVar6 = *psVar7;
      psVar7 = psVar7 + 1;
      *piVar5 = (int)sVar6;
      piVar5 = piVar5 + 3;
      uVar10 = uVar10 - 1;
    } while (uVar10 != 0);
  }
  piVar5 = (int *)(puVar4 + 3);
  psVar7 = (short *)(param_2 + 0x9a);
  *(uint *)((longlong)puVar4 + 0xd4) = *(byte *)(param_2 + 0x7c) + 1;
  *(uint *)((longlong)puVar4 + 0xc) = (uint)*(ushort *)(param_2 + 0x7a);
  uVar10 = (uint)*(byte *)(param_2 + 0x7d);
  if (*(byte *)(param_2 + 0x7d) != 0) {
    do {
      sVar6 = *psVar7;
      psVar7 = psVar7 + 1;
      *piVar5 = (int)sVar6;
      piVar5 = piVar5 + 3;
      uVar10 = uVar10 - 1;
    } while (uVar10 != 0);
  }
  lVar1 = param_2 + 0x28;
  *(uint *)(puVar4 + 1) = *(byte *)(param_2 + 0x7d) + 1;
  FUN_1e5dcfc09c0(puVar4 + 0x34,*(undefined1 *)(param_2 + 8),param_2 + 0xc,
                  *(undefined1 *)(param_2 + 9),lVar1,*(undefined4 *)(param_2 + 0x74),0);
  lVar2 = param_2 + 0x58;
  sVar6 = 1;
  FUN_1e5dcfc09c0(puVar4 + 0x34,*(undefined1 *)(param_2 + 10),param_2 + 0x3c,
                  *(undefined1 *)(param_2 + 0xb),lVar2,*(undefined4 *)(param_2 + 0x74),1);
  uVar9 = 0;
  uVar11 = uVar9;
  sVar8 = sVar6;
  if (*(byte *)(param_2 + 8) != 0) {
    do {
      sVar6 = *(short *)(param_2 + 0xc + (ulonglong)((int)uVar11 + 1) * 2) -
              *(short *)(param_2 + 0xc + uVar11 * 2);
      if (sVar6 <= sVar8) {
        sVar6 = sVar8;
      }
      uVar10 = (int)uVar11 + 2;
      uVar11 = (ulonglong)uVar10;
      sVar8 = sVar6;
    } while (uVar10 < *(byte *)(param_2 + 8));
  }
  uVar11 = uVar9;
  sVar8 = sVar6;
  if (*(byte *)(param_2 + 9) != 0) {
    do {
      sVar6 = *(short *)(lVar1 + (ulonglong)((int)uVar11 + 1) * 2) - *(short *)(lVar1 + uVar11 * 2);
      if (sVar6 <= sVar8) {
        sVar6 = sVar8;
      }
      uVar10 = (int)uVar11 + 2;
      uVar11 = (ulonglong)uVar10;
      sVar8 = sVar6;
    } while (uVar10 < *(byte *)(param_2 + 9));
  }
  uVar11 = uVar9;
  sVar8 = sVar6;
  if (*(byte *)(param_2 + 10) != 0) {
    do {
      sVar6 = *(short *)(param_2 + 0x3c + (ulonglong)((int)uVar11 + 1) * 2) -
              *(short *)(param_2 + 0x3c + uVar11 * 2);
      if (sVar6 <= sVar8) {
        sVar6 = sVar8;
      }
      uVar10 = (int)uVar11 + 2;
      uVar11 = (ulonglong)uVar10;
      sVar8 = sVar6;
    } while (uVar10 < *(byte *)(param_2 + 10));
  }
  sVar8 = sVar6;
  if (*(byte *)(param_2 + 0xb) != 0) {
    do {
      sVar6 = *(short *)(lVar2 + (ulonglong)((int)uVar9 + 1) * 2) - *(short *)(lVar2 + uVar9 * 2);
      if (sVar6 <= sVar8) {
        sVar6 = sVar8;
      }
      uVar10 = (int)uVar9 + 2;
      uVar9 = (ulonglong)uVar10;
      sVar8 = sVar6;
    } while (uVar10 < *(byte *)(param_2 + 0xb));
  }
  iVar3 = FUN_1e5dcf753e0(1000,(int)sVar6);
  if (*(int *)(param_2 + 0x6c) < iVar3) {
    iVar3 = *(int *)(param_2 + 0x6c);
  }
  *(int *)(puVar4 + 0x136) = iVar3;
  *(undefined4 *)((longlong)puVar4 + 0x9b4) = *(undefined4 *)(param_2 + 0x70);
  *(undefined4 *)((longlong)puVar4 + 0x9bc) = *(undefined4 *)(param_2 + 0x74);
  *(undefined8 *)((longlong)puVar4 + 0xcc) = 0;
  puVar4[0x33] = 0;
  *param_3 = (longlong)puVar4;
  return local_res20[0];
}

