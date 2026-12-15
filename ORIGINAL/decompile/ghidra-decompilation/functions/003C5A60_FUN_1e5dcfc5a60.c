/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfc5a60
 * RVA: 0x3C5A60
 * Ghidra symbol: FUN_1e5dcfc5a60
 * Signature: undefined FUN_1e5dcfc5a60(void)
 */

int FUN_1e5dcfc5a60(longlong param_1,longlong param_2)

{
  short *psVar1;
  ushort uVar2;
  int iVar3;
  ushort *puVar4;
  longlong lVar5;
  undefined8 uVar6;
  uint uVar7;
  uint uVar8;
  longlong lVar9;
  ushort *puVar10;
  uint *puVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int local_res10 [2];
  int local_res18 [2];
  undefined8 local_res20;
  
  uVar6 = *(undefined8 *)(param_2 + 0x30);
  psVar1 = (short *)(param_1 + 0x1d8);
  *(longlong *)(param_1 + 0x200) = param_2;
  lVar5 = 0;
  lVar9 = 0;
  puVar4 = (ushort *)0x0;
  local_res20 = uVar6;
  local_res10[0] = (**(code **)(param_1 + 0x2a0))(param_1,0x6e616d65,param_2,local_res18);
  if (local_res10[0] == 0) {
    iVar3 = FUN_1e5dcc2bc40(param_2);
    local_res10[0] = FUN_1e5dcf7a4a0(param_2,&DAT_1e5dd1ad348,psVar1);
    if (local_res10[0] == 0) {
      uVar14 = local_res18[0] + iVar3;
      uVar15 = *(int *)(param_1 + 0x1dc) * 0xc + 6 + iVar3;
      if (uVar14 < uVar15) {
        local_res10[0] = 0x91;
      }
      else {
        if (*psVar1 == 1) {
          local_res10[0] = FUN_1e5dcf7aad0(param_2,uVar15);
          if (local_res10[0] != 0) goto LAB_1e5dcfc5dae;
          uVar2 = FUN_1e5dcf7a940(param_2,local_res10);
          *(uint *)(param_1 + 0x1f0) = (uint)uVar2;
          lVar5 = lVar9;
          if (local_res10[0] != 0) goto LAB_1e5dcfc5dae;
          uVar15 = uVar15 + (uint)uVar2 * 4 + 2;
          puVar4 = (ushort *)FUN_1e5dcf7cd80(uVar6,0x10,0,uVar2,0,local_res10);
          if ((local_res10[0] != 0) ||
             (local_res10[0] = FUN_1e5dcf79e20(param_2,*(int *)(param_1 + 0x1f0) << 2),
             local_res10[0] != 0)) goto LAB_1e5dcfc5dae;
          local_res10[0] = 0;
          if ((puVar4 != (ushort *)0x0) &&
             (uVar8 = *(uint *)(param_1 + 0x1f0), uVar6 = local_res20,
             puVar4 < puVar4 + (ulonglong)uVar8 * 8)) {
            local_res10[0] = 0;
            puVar10 = puVar4;
            do {
              local_res10[0] = FUN_1e5dcf7a4a0(param_2,&DAT_1e5dd1ad380,puVar10);
              uVar7 = *(int *)(param_1 + 0x1e0) + *(int *)(puVar10 + 2) + iVar3;
              *(uint *)(puVar10 + 2) = uVar7;
              if ((uVar7 < uVar15) || (uVar14 < *puVar10 + uVar7)) {
                *puVar10 = 0;
              }
              puVar10[4] = 0;
              puVar10[5] = 0;
              puVar10[6] = 0;
              puVar10[7] = 0;
              puVar10 = puVar10 + 8;
              uVar6 = local_res20;
            } while (puVar10 < puVar4 + (ulonglong)uVar8 * 8);
          }
          *(ushort **)(param_1 + 0x1f8) = puVar4;
          FUN_1e5dcf79f60(param_2);
          local_res10[0] = FUN_1e5dcf7aad0(param_2,iVar3 + 6);
        }
        puVar4 = (ushort *)0x0;
        lVar5 = FUN_1e5dcf7cd80(uVar6,0x18,0,*(undefined4 *)(param_1 + 0x1dc),0,local_res10);
        if ((local_res10[0] == 0) &&
           (local_res10[0] = FUN_1e5dcf79e20(param_2,*(int *)(param_1 + 0x1dc) * 0xc),
           local_res10[0] == 0)) {
          iVar12 = *(int *)(param_1 + 0x1dc);
          iVar13 = 0;
          if (iVar12 != 0) {
            puVar11 = (uint *)(lVar5 + 0xc);
            local_res10[0] = 0;
            do {
              local_res10[0] = FUN_1e5dcf7a4a0(param_2,&DAT_1e5dd1ad360,puVar11 + -3);
              if ((local_res10[0] == 0) && ((ushort)puVar11[-1] != 0)) {
                uVar8 = *(int *)(param_1 + 0x1e0) + iVar3 + *puVar11;
                *puVar11 = uVar8;
                if (((uVar15 <= uVar8) && (uVar8 + (ushort)puVar11[-1] <= uVar14)) &&
                   (((*psVar1 != 1 || ((ushort)puVar11[-2] < 0x8000)) ||
                    ((uVar8 = (ushort)puVar11[-2] - 0x8000, uVar8 < *(uint *)(param_1 + 0x1f0) &&
                     (*(short *)(*(longlong *)(param_1 + 0x1f8) + (ulonglong)uVar8 * 0x10) != 0)))))
                   ) {
                  iVar13 = iVar13 + 1;
                  puVar11[1] = 0;
                  puVar11[2] = 0;
                  puVar11 = puVar11 + 6;
                }
              }
              iVar12 = iVar12 + -1;
            } while (iVar12 != 0);
          }
          uVar6 = FUN_1e5dcf7cd80(local_res20,0x18,*(undefined4 *)(param_1 + 0x1dc),iVar13,lVar5,
                                  local_res10);
          puVar4 = (ushort *)0x0;
          *(undefined8 *)(param_1 + 0x1e8) = uVar6;
          *(int *)(param_1 + 0x1dc) = iVar13;
          lVar5 = 0;
          FUN_1e5dcf79f60(param_2);
          *(undefined2 *)(param_1 + 0x1d0) = *(undefined2 *)(param_1 + 0x1dc);
          uVar6 = local_res20;
        }
      }
    }
  }
LAB_1e5dcfc5dae:
  FUN_1e5dcf7cd10(uVar6,lVar5);
  FUN_1e5dcf7cd10(uVar6,puVar4);
  return local_res10[0];
}

