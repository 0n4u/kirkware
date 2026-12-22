/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfa33c0
 * RVA: 0x3A33C0
 * Ghidra symbol: FUN_1e5dcfa33c0
 * Signature: undefined FUN_1e5dcfa33c0(void)
 */

int FUN_1e5dcfa33c0(int *param_1,longlong param_2,int param_3,int param_4)

{
  longlong *plVar1;
  int *piVar2;
  undefined8 uVar3;
  short sVar4;
  ushort uVar5;
  undefined2 uVar6;
  ushort uVar7;
  short sVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  longlong lVar13;
  uint uVar14;
  uint uVar15;
  ulonglong uVar16;
  undefined4 *puVar18;
  uint *puVar19;
  int local_res20 [2];
  undefined4 *local_48;
  ulonglong uVar17;
  
  uVar14 = 0;
  uVar3 = *(undefined8 *)(param_2 + 0x30);
  local_res20[0] = 3;
  local_48 = (undefined4 *)0x0;
  if (param_4 != 0) {
    local_res20[0] = FUN_1e5dcf7aad0(param_2,param_3 + param_4);
    if ((local_res20[0] != 0) || (local_res20[0] = FUN_1e5dcf7ab30(param_2,2), local_res20[0] != 0))
    goto LAB_1e5dcfa345a;
    iVar9 = FUN_1e5dcc2bc40(param_2);
    sVar4 = FUN_1e5dcf7a940(param_2,local_res20);
    if (local_res20[0] != 0) goto LAB_1e5dcfa345a;
    if (sVar4 != 1) {
      local_res20[0] = 3;
      goto LAB_1e5dcfa345a;
    }
    iVar10 = FUN_1e5dcf7a760(param_2,local_res20);
    if (((local_res20[0] != 0) ||
        (uVar5 = FUN_1e5dcf7a940(param_2,local_res20), local_res20[0] != 0)) ||
       (local_48 = (undefined4 *)FUN_1e5dcf7cd80(uVar3,4,0,uVar5,0,local_res20), local_res20[0] != 0
       )) goto LAB_1e5dcfa345a;
    puVar18 = local_48;
    if (uVar5 != 0) {
      do {
        uVar11 = FUN_1e5dcf7a760(param_2,local_res20);
        *puVar18 = uVar11;
        if (local_res20[0] != 0) goto LAB_1e5dcfa345a;
        uVar14 = uVar14 + 1;
        puVar18 = puVar18 + 1;
      } while (uVar14 < uVar5);
    }
    local_res20[0] = FUN_1e5dcf7aad0(param_2,iVar9 + iVar10);
    if (local_res20[0] != 0) goto LAB_1e5dcfa345a;
    uVar6 = FUN_1e5dcf7a940(param_2,local_res20);
    *(undefined2 *)(param_1 + 4) = uVar6;
    if (local_res20[0] != 0) goto LAB_1e5dcfa345a;
    uVar7 = FUN_1e5dcf7a940(param_2,local_res20);
    if (local_res20[0] != 0) goto LAB_1e5dcfa345a;
    uVar16 = 0;
    param_1[5] = 0;
    uVar12 = FUN_1e5dcf7cd80(uVar3,8,0,(uint)uVar7,0,local_res20);
    *(undefined8 *)(param_1 + 6) = uVar12;
    if (local_res20[0] != 0) goto LAB_1e5dcfa345a;
    if (uVar7 != 0) {
      do {
        uVar17 = 0;
        plVar1 = (longlong *)(*(longlong *)(param_1 + 6) + uVar16 * 8);
        lVar13 = FUN_1e5dcf7cd80(uVar3,0xc,0,(short)param_1[4],0,local_res20);
        *plVar1 = lVar13;
        if (local_res20[0] != 0) goto LAB_1e5dcfa345a;
        param_1[5] = param_1[5] + 1;
        if ((short)param_1[4] != 0) {
          do {
            piVar2 = (int *)(*plVar1 + uVar17 * 0xc);
            sVar4 = FUN_1e5dcf7a940(param_2,local_res20);
            if (local_res20[0] != 0) goto LAB_1e5dcfa345a;
            sVar8 = FUN_1e5dcf7a940(param_2,local_res20);
            iVar10 = (int)sVar8;
            if (local_res20[0] != 0) goto LAB_1e5dcfa345a;
            sVar8 = FUN_1e5dcf7a940(param_2,local_res20);
            if (local_res20[0] != 0) goto LAB_1e5dcfa345a;
            if (((sVar4 < 0) && (0 < sVar8)) || ((iVar10 < sVar4 || (sVar8 < iVar10)))) {
              iVar10 = 0;
            }
            uVar14 = (int)uVar17 + 1;
            uVar17 = (ulonglong)uVar14;
            *piVar2 = sVar4 * 4;
            piVar2[1] = iVar10 * 4;
            piVar2[2] = sVar8 * 4;
          } while (uVar14 < *(ushort *)(param_1 + 4));
        }
        uVar14 = (int)uVar16 + 1;
        uVar16 = (ulonglong)uVar14;
      } while (uVar14 < uVar7);
    }
    uVar14 = (uint)uVar5;
    uVar16 = 0;
    *param_1 = 0;
    uVar12 = FUN_1e5dcf7cd80(uVar3,0x10,0,uVar14,0,local_res20);
    *(undefined8 *)(param_1 + 2) = uVar12;
    if (local_res20[0] != 0) goto LAB_1e5dcfa345a;
    if (uVar14 != 0) {
      do {
        uVar17 = 0;
        puVar19 = (uint *)(uVar16 * 0x10 + *(longlong *)(param_1 + 2));
        local_res20[0] = FUN_1e5dcf7aad0(param_2,iVar9 + local_48[uVar16]);
        if ((local_res20[0] != 0) ||
           (local_res20[0] = FUN_1e5dcf7ab30(param_2,4), local_res20[0] != 0)) goto LAB_1e5dcfa345a;
        uVar5 = FUN_1e5dcf7a940(param_2,local_res20);
        *puVar19 = (uint)uVar5;
        if (local_res20[0] != 0) goto LAB_1e5dcfa345a;
        uVar12 = FUN_1e5dcf7cd80(uVar3,4,0,uVar5,0,local_res20);
        *(undefined8 *)(puVar19 + 2) = uVar12;
        if (local_res20[0] != 0) goto LAB_1e5dcfa345a;
        *param_1 = *param_1 + 1;
        if (*puVar19 != 0) {
          do {
            uVar5 = FUN_1e5dcf7a940(param_2,local_res20);
            *(uint *)(*(longlong *)(puVar19 + 2) + uVar17 * 4) = (uint)uVar5;
            if (local_res20[0] != 0) goto LAB_1e5dcfa345a;
            uVar15 = (int)uVar17 + 1;
            uVar17 = (ulonglong)uVar15;
          } while (uVar15 < *puVar19);
        }
        uVar15 = (int)uVar16 + 1;
        uVar16 = (ulonglong)uVar15;
      } while (uVar15 < uVar14);
      local_res20[0] = 0;
      goto LAB_1e5dcfa345a;
    }
  }
  local_res20[0] = 0;
LAB_1e5dcfa345a:
  FUN_1e5dcf7cd10(uVar3,local_48);
  if (local_res20[0] != 0) {
    FUN_1e5dcfa32f0(param_1,uVar3);
  }
  return local_res20[0];
}

