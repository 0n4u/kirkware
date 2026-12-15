/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf8e2b0
 * RVA: 0x38E2B0
 * Ghidra symbol: FUN_1e5dcf8e2b0
 * Signature: undefined FUN_1e5dcf8e2b0(void)
 */

int FUN_1e5dcf8e2b0(longlong *param_1)

{
  int *piVar1;
  ushort uVar2;
  longlong lVar3;
  longlong lVar4;
  ushort uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  longlong lVar10;
  int *piVar11;
  undefined4 *puVar12;
  ulonglong uVar13;
  undefined4 *puVar14;
  int local_res8 [2];
  undefined4 *local_res10;
  undefined8 local_res18;
  
  lVar3 = param_1[3];
  puVar12 = (undefined4 *)0x0;
  local_res8[0] = 0;
  local_res10 = (undefined4 *)0x0;
  local_res18 = *(undefined8 *)(*param_1 + 0x98);
  uVar2 = *(ushort *)(lVar3 + 0x62);
  uVar13 = (ulonglong)uVar2;
  lVar10 = (longlong)(int)(uint)uVar2;
  *(longlong *)(*(longlong *)(lVar3 + 0x68) + lVar10 * 8) = param_1[0xb];
  *(longlong *)(*(longlong *)(lVar3 + 0x68) + 8 + lVar10 * 8) = param_1[0xc];
  *(longlong *)(*(longlong *)(lVar3 + 0x68) + 0x10 + lVar10 * 8) = param_1[0x22];
  *(longlong *)(*(longlong *)(lVar3 + 0x68) + 0x18 + lVar10 * 8) = param_1[0x23];
  if ((((*(uint *)(*param_1 + 4) & 0x7fff0000) == 0) &&
      (puVar8 = puVar12, (*(uint *)(*param_1 + 8) & 0x8000) == 0)) ||
     ((puVar8 = (undefined4 *)FUN_1e5dcf7cd80(local_res18,8,0,(ulonglong)(uVar2 + 4),0,local_res8),
      local_res10 = puVar8, local_res8[0] == 0 &&
      (local_res8[0] = FUN_1e5dcf91020(param_1,lVar3 + 0x60,puVar8), local_res8[0] == 0)))) {
    if ((*(byte *)(param_1 + 4) & 2) == 0) {
      uVar5 = *(short *)(lVar3 + 0x62) + 4;
      *(ushort *)((longlong)param_1 + 0xb4) = uVar5;
      *(undefined2 *)((longlong)param_1 + 0xb6) = *(undefined2 *)(lVar3 + 0x60);
      param_1[0x17] = *(longlong *)(lVar3 + 0x88);
      lVar10 = *(longlong *)(lVar3 + 0x68);
      param_1[0x18] = lVar10;
      lVar4 = *(longlong *)(lVar3 + 0x90);
      param_1[0x19] = lVar4;
      param_1[0x1a] = *(longlong *)(lVar3 + 0x70);
      param_1[0x1b] = *(longlong *)(lVar3 + 0x78);
      *(undefined2 *)(param_1 + 0x1c) = 0;
      FUN_1e5dd16b4d0(lVar4,lVar10,(ulonglong)uVar5 << 3);
    }
    piVar11 = *(int **)(lVar3 + 0x68);
    piVar1 = piVar11 + (ulonglong)(uVar2 + 4) * 2;
    puVar14 = puVar12;
    if ((*(byte *)(param_1 + 4) & 1) == 0) {
      puVar12 = (undefined4 *)(ulonglong)*(uint *)(*(longlong *)(param_1[1] + 0x40) + 4);
      puVar14 = (undefined4 *)(ulonglong)*(uint *)(*(longlong *)(param_1[1] + 0x40) + 8);
      if (((*(uint *)(*param_1 + 4) & 0x7fff0000) == 0) && ((*(uint *)(*param_1 + 8) & 0x8000) == 0)
         ) {
        for (; piVar11 < piVar1; piVar11 = piVar11 + 2) {
          iVar6 = FUN_1e5dcf77760(*piVar11,puVar12);
          *piVar11 = iVar6;
          iVar6 = FUN_1e5dcf77760(piVar11[1],puVar14);
          piVar11[1] = iVar6;
        }
      }
      else {
        for (; piVar11 < piVar1; piVar11 = piVar11 + 2) {
          iVar6 = FUN_1e5dcf77760(*puVar8,puVar12);
          *piVar11 = iVar6 + 0x20 >> 6;
          iVar6 = FUN_1e5dcf77760(puVar8[1],puVar14);
          puVar8 = puVar8 + 2;
          piVar11[1] = iVar6 + 0x20 >> 6;
        }
      }
    }
    uVar9 = *(uint *)(param_1 + 4);
    if (((*(byte *)(*param_1 + 0x418) & 2) == 0) || ((uVar9 & 2) != 0)) {
      param_1[0xb] = *(longlong *)(*(longlong *)(lVar3 + 0x68) + uVar13 * 8);
      param_1[0xc] = *(longlong *)(*(longlong *)(lVar3 + 0x68) + 8 + uVar13 * 8);
    }
    else {
      uVar7 = FUN_1e5dcf77760((int)param_1[0xb],puVar12);
      *(undefined4 *)(param_1 + 0xb) = uVar7;
      uVar7 = FUN_1e5dcf77760((int)param_1[0xc],puVar12);
      uVar9 = *(uint *)(param_1 + 4);
      *(undefined4 *)(param_1 + 0xc) = uVar7;
    }
    if (((*(byte *)(*param_1 + 0x418) & 0x10) == 0) || ((uVar9 & 2) != 0)) {
      param_1[0x22] = *(longlong *)(*(longlong *)(lVar3 + 0x68) + 0x10 + uVar13 * 8);
      param_1[0x23] = *(longlong *)(*(longlong *)(lVar3 + 0x68) + 0x18 + uVar13 * 8);
    }
    else {
      uVar7 = FUN_1e5dcf77760((int)param_1[0x22],puVar12);
      *(undefined4 *)(param_1 + 0x22) = uVar7;
      uVar7 = FUN_1e5dcf77760(*(undefined4 *)((longlong)param_1 + 0x114),puVar14);
      *(undefined4 *)((longlong)param_1 + 0x114) = uVar7;
      uVar7 = FUN_1e5dcf77760((int)param_1[0x23],puVar12);
      *(undefined4 *)(param_1 + 0x23) = uVar7;
      uVar7 = FUN_1e5dcf77760(*(undefined4 *)((longlong)param_1 + 0x11c),puVar14);
      *(undefined4 *)((longlong)param_1 + 0x11c) = uVar7;
    }
    puVar8 = local_res10;
    if ((*(byte *)(param_1 + 4) & 2) == 0) {
      local_res8[0] = FUN_1e5dcf8c9a0(param_1,0);
      puVar8 = local_res10;
    }
  }
  FUN_1e5dcf7cd10(local_res18,puVar8);
  return local_res8[0];
}

