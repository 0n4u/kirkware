/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf289d0
 * RVA: 0x3289D0
 * Ghidra symbol: FUN_1e5dcf289d0
 * Signature: undefined FUN_1e5dcf289d0(void)
 */

bool FUN_1e5dcf289d0(ulonglong *param_1)

{
  undefined1 uVar1;
  ushort uVar2;
  ulonglong uVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  uint uVar8;
  ulonglong uVar9;
  int iVar10;
  
  puVar7 = (undefined1 *)param_1[4];
  while( true ) {
    while( true ) {
      if ((int)param_1[2] < 0x10) {
        if (*param_1 < param_1[1]) {
          FUN_1e5dcd352c0(param_1);
        }
        else {
          if (*(int *)((longlong)param_1 + 0x14) != 0) {
            return false;
          }
          *(undefined4 *)((longlong)param_1 + 0x14) = 1;
          *(int *)(param_1 + 2) = (int)param_1[2] + 0x10;
        }
      }
      uVar2 = *(ushort *)((longlong)param_1 + (ulonglong)((uint)param_1[3] & 0x1ff) * 2 + 0x3c);
      if (uVar2 == 0) {
        uVar8 = FUN_1e5dcd35320(param_1,(longlong)param_1 + 0x3c);
      }
      else {
        *(uint *)(param_1 + 2) = (int)param_1[2] - (uint)(uVar2 >> 9);
        *(uint *)(param_1 + 3) = (uint)param_1[3] >> ((byte)(uVar2 >> 9) & 0x1f);
        uVar8 = uVar2 & 0x1ff;
      }
      if (0xff < (int)uVar8) break;
      if ((int)uVar8 < 0) {
        return false;
      }
      if ((undefined1 *)param_1[6] <= puVar7) {
        iVar4 = FUN_1e5dcd35400(param_1,puVar7,1);
        if (iVar4 == 0) {
          return false;
        }
        puVar7 = (undefined1 *)param_1[4];
      }
      *puVar7 = (char)uVar8;
      puVar7 = puVar7 + 1;
    }
    if (uVar8 == 0x100) {
      param_1[4] = (ulonglong)puVar7;
      if (*(int *)((longlong)param_1 + 0x14) == 0) {
        return true;
      }
      return 0xf < (int)param_1[2];
    }
    if (0x11d < (int)uVar8) break;
    iVar4 = *(int *)(&DAT_1e5dd25baec + (longlong)(int)uVar8 * 4);
    uVar8 = *(uint *)(&DAT_1e5dd25b99c + (longlong)(int)uVar8 * 4);
    if (iVar4 != 0) {
      if ((int)param_1[2] < iVar4) {
        FUN_1e5dcd352c0(param_1);
      }
      uVar9 = param_1[3];
      *(int *)(param_1 + 2) = (int)param_1[2] - iVar4;
      *(uint *)(param_1 + 3) = (uint)uVar9 >> ((byte)iVar4 & 0x1f);
      uVar8 = uVar8 + ((1 << ((byte)iVar4 & 0x1f)) - 1U & (uint)uVar9);
    }
    uVar9 = (ulonglong)uVar8;
    if ((int)param_1[2] < 0x10) {
      if (*param_1 < param_1[1]) {
        FUN_1e5dcd352c0(param_1);
      }
      else {
        if (*(int *)((longlong)param_1 + 0x14) != 0) {
          return false;
        }
        *(undefined4 *)((longlong)param_1 + 0x14) = 1;
        *(int *)(param_1 + 2) = (int)param_1[2] + 0x10;
      }
    }
    uVar2 = *(ushort *)((longlong)param_1 + (ulonglong)((uint)param_1[3] & 0x1ff) * 2 + 0x820);
    if (uVar2 == 0) {
      uVar5 = FUN_1e5dcd35320(param_1,param_1 + 0x104);
    }
    else {
      *(uint *)(param_1 + 2) = (int)param_1[2] - (uint)(uVar2 >> 9);
      *(uint *)(param_1 + 3) = (uint)param_1[3] >> ((byte)(uVar2 >> 9) & 0x1f);
      uVar5 = uVar2 & 0x1ff;
    }
    if (0x1d < uVar5) {
      return false;
    }
    iVar4 = *(int *)(&DAT_1e5dd25bfc0 + (longlong)(int)uVar5 * 4);
    iVar10 = *(int *)(&DAT_1e5dd25be20 + (longlong)(int)uVar5 * 4);
    if (iVar4 != 0) {
      if ((int)param_1[2] < iVar4) {
        FUN_1e5dcd352c0(param_1);
      }
      uVar3 = param_1[3];
      *(int *)(param_1 + 2) = (int)param_1[2] - iVar4;
      *(uint *)(param_1 + 3) = (uint)uVar3 >> ((byte)iVar4 & 0x1f);
      iVar10 = iVar10 + ((1 << ((byte)iVar4 & 0x1f)) - 1U & (uint)uVar3);
    }
    if ((longlong)((longlong)puVar7 - param_1[5]) < (longlong)iVar10) {
      return false;
    }
    if ((longlong)(param_1[6] - (longlong)puVar7) < (longlong)(int)uVar8) {
      iVar4 = FUN_1e5dcd35400(param_1,puVar7,uVar9);
      if (iVar4 == 0) {
        return false;
      }
      puVar7 = (undefined1 *)param_1[4];
    }
    puVar6 = puVar7 + -(longlong)iVar10;
    if (iVar10 == 1) {
      if (uVar8 != 0) {
        FUN_1e5dd16b110(puVar7,*puVar6,uVar9);
        puVar7 = puVar7 + uVar9;
      }
    }
    else {
      while (uVar8 != 0) {
        uVar1 = *puVar6;
        puVar6 = puVar6 + 1;
        *puVar7 = uVar1;
        puVar7 = puVar7 + 1;
        uVar8 = (int)uVar9 - 1;
        uVar9 = (ulonglong)uVar8;
      }
    }
  }
  return false;
}

