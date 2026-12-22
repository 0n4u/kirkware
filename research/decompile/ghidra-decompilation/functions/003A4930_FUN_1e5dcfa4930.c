/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfa4930
 * RVA: 0x3A4930
 * Ghidra symbol: FUN_1e5dcfa4930
 * Signature: undefined FUN_1e5dcfa4930(void)
 */

int FUN_1e5dcfa4930(longlong param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  longlong lVar9;
  uint uVar10;
  uint uVar11;
  int local_res8 [2];
  undefined4 local_res18 [4];
  undefined1 local_e8 [48];
  code *local_b8;
  undefined8 local_58;
  longlong local_50;
  undefined4 local_48;
  int local_44;
  uint local_40;
  
  uVar8 = *(undefined8 *)(param_1 + 0x98);
  FUN_1e5dd16b110(local_e8,0,200);
  local_res8[0] =
       FUN_1e5dcfa54a0(local_e8,*(undefined8 *)(param_1 + 0xa0),uVar8,
                       *(undefined8 *)(param_1 + 0xe0));
  if (((local_res8[0] == 0) &&
      (local_res8[0] = FUN_1e5dcfa5290(param_1,local_e8,local_50,local_48), local_res8[0] == 0)) &&
     (-1 < param_2)) {
    puVar7 = (undefined8 *)FUN_1e5dcf7cc10(uVar8,0x48,local_res8);
    *(undefined8 **)(param_1 + 0x1e8) = puVar7;
    if (local_res8[0] == 0) {
      uVar10 = 0;
      puVar5 = *(undefined8 **)(param_1 + 0xa0);
      if (local_40 == 0) {
        uVar8 = puVar5[1];
        *puVar7 = *puVar5;
        puVar7[1] = uVar8;
        uVar8 = puVar5[3];
        puVar7[2] = puVar5[2];
        puVar7[3] = uVar8;
        uVar8 = puVar5[5];
        puVar7[4] = puVar5[4];
        puVar7[5] = uVar8;
        uVar8 = puVar5[7];
        puVar7[6] = puVar5[6];
        puVar7[7] = uVar8;
        puVar7[8] = puVar5[8];
        *(int *)(param_1 + 0x1c0) = local_44;
      }
      else {
        uVar1 = *(int *)(puVar5 + 1) - local_44;
        if (local_40 <= (uint)(*(int *)(puVar5 + 1) - local_44)) {
          uVar1 = local_40;
        }
        local_40 = uVar1;
        uVar8 = FUN_1e5dcf7cd20(uVar8,local_40,local_res8);
        *(undefined8 *)(param_1 + 0x1e0) = uVar8;
        if ((local_res8[0] != 0) ||
           (local_res8[0] = FUN_1e5dcfa4bf0(uVar8,local_40,local_44,param_1,local_res18),
           local_res8[0] != 0)) goto LAB_1e5dcfa4bb9;
        FUN_1e5dcf7a300(*(undefined8 *)(param_1 + 0x1e8),*(undefined8 *)(param_1 + 0x1e0),
                        local_res18[0]);
        local_44 = 0;
        *(undefined4 *)(param_1 + 0x1c0) = 0;
      }
      uVar1 = *(uint *)(param_1 + 0x1a8);
      if (((uVar1 != 0) && (*(uint *)(param_1 + 0x1a4) < 5)) && (uVar1 < 5)) {
        uVar11 = *(int *)(*(longlong *)(param_1 + 0x1e8) + 8) - local_44;
        if (((*(uint *)(param_1 + 0x1a0) <= uVar11) && (*(uint *)(param_1 + 0x1ac) < 0x20000000)) &&
           ((uVar1 + *(uint *)(param_1 + 0x1a4)) * *(uint *)(param_1 + 0x1ac) <=
            uVar11 - *(uint *)(param_1 + 0x1a0))) {
          if (*(int *)(param_1 + 0x1b0) != 0) {
            do {
              lVar9 = (ulonglong)uVar10 * 0xfc;
              lVar6 = *(longlong *)(param_1 + 0x1b8);
              iVar2 = *(int *)(lVar9 + 0x70 + lVar6);
              if ((1000 < iVar2) || (iVar2 < 0)) {
                *(undefined4 *)(lVar9 + 0x70 + lVar6) = 7;
              }
              iVar2 = *(int *)(lVar9 + 0x74 + lVar6);
              if ((1000 < iVar2) || (iVar2 < 0)) {
                *(undefined4 *)(lVar9 + 0x74 + lVar6) = 1;
              }
              uVar1 = *(uint *)(lVar9 + 0xf0 + lVar6);
              if (((((uVar1 != 0) && (*(int *)(lVar9 + 0xf8 + lVar6) == 0)) ||
                   (uVar3 = *(uint *)(lVar9 + 0xf8 + lVar6), 4 < uVar3)) ||
                  ((uVar4 = *(uint *)(lVar9 + 0xf4 + lVar6), uVar11 < uVar4 || (0x3fffffff < uVar1))
                  )) || (uVar11 - uVar4 < uVar3 * uVar1)) goto LAB_1e5dcfa4bb2;
              uVar10 = uVar10 + 1;
            } while (uVar10 < *(uint *)(param_1 + 0x1b0));
          }
          local_res8[0] = FUN_1e5dcfa58e0(param_1);
          goto LAB_1e5dcfa4bb9;
        }
      }
LAB_1e5dcfa4bb2:
      local_res8[0] = 3;
    }
  }
LAB_1e5dcfa4bb9:
  if (local_50 != 0) {
    FUN_1e5dcf7aa80(local_58,&local_50);
  }
  (*local_b8)(local_e8);
  return local_res8[0];
}

