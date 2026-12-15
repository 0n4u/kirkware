/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfad2f0
 * RVA: 0x3AD2F0
 * Ghidra symbol: FUN_1e5dcfad2f0
 * Signature: undefined FUN_1e5dcfad2f0(void)
 */

int FUN_1e5dcfad2f0(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  int *piVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  short *psVar9;
  short *psVar10;
  uint uVar11;
  int *piVar12;
  int local_res10 [2];
  ulonglong uVar8;
  
  uVar1 = *(undefined8 *)(param_2 + 0x98);
  uVar8 = 0;
  piVar2 = *(int **)(param_2 + 0x140);
  piVar12 = piVar2;
  if (*(uint *)(param_2 + 0x13c) != 0) {
    do {
      if (*piVar12 == 4) {
        if (((uint)piVar2[uVar8 * 4 + 3] < *(uint *)(param_1 + 0xc)) ||
           (iVar5 = FUN_1e5dcf7ab30(param_1,piVar2[uVar8 * 4 + 3] - *(uint *)(param_1 + 0xc)),
           iVar5 != 0)) {
          return 0x53;
        }
        uVar4 = piVar2[uVar8 * 4 + 2];
        local_res10[0] = 0;
        uVar6 = FUN_1e5dcf7a800(param_1,local_res10);
        if (local_res10[0] != 0) {
          return local_res10[0];
        }
        uVar11 = uVar6 & 0xffffff00;
        if (uVar11 == 0) {
          if ((uVar6 & 4) == 0) {
            uVar7 = FUN_1e5dcf7a800(param_1,local_res10);
          }
          else {
            uVar7 = FUN_1e5dcf7a760();
          }
        }
        else {
          if (uVar11 != 0x100) {
            return 3;
          }
          if ((uVar6 & 4) == 0) {
            uVar3 = FUN_1e5dcf7a9e0(param_1,local_res10);
            uVar7 = (uint)uVar3;
          }
          else {
            uVar3 = FUN_1e5dcf7a940();
            uVar7 = (uint)uVar3;
          }
        }
        if (local_res10[0] != 0) {
          return 3;
        }
        if (uVar11 == 0) {
          uVar4 = uVar4 / 0xc;
        }
        else {
          uVar4 = uVar4 / 5;
        }
        if ((uVar4 < uVar7) || (uVar7 == 0)) {
          return 8;
        }
        if (0xfffe < uVar7) {
          uVar7 = 0xfffe;
        }
        *(uint *)(param_2 + 0x1a8) = uVar7 + 1;
        psVar9 = (short *)FUN_1e5dcf7cd80(uVar1,0x10,0,uVar7 + 1,0,local_res10);
        *(short **)(param_2 + 0x1b0) = psVar9;
        if (local_res10[0] != 0) {
          return local_res10[0];
        }
        uVar4 = 1;
        if (*(uint *)(param_2 + 0x1a8) < 2) {
          return 0;
        }
        do {
          psVar10 = psVar9 + 8;
          local_res10[0] = FUN_1e5dcfad250(param_1,uVar6,psVar10);
          psVar9[0xe] = 0;
          psVar9[0xf] = 0;
          if (local_res10[0] != 0) {
            FUN_1e5dcf7cd10(uVar1,*(undefined8 *)(param_2 + 0x1b0));
            *(undefined8 *)(param_2 + 0x1b0) = 0;
            return local_res10[0];
          }
          if ((psVar9[9] < *psVar10) || ((int)psVar9[0xb] < -(int)psVar9[0xc])) {
            psVar9[9] = 0;
            psVar9[10] = 0;
            psVar9[0xb] = 0;
            psVar9[0xc] = 0;
            *psVar10 = 0;
          }
          uVar4 = uVar4 + 1;
          local_res10[0] = 0;
          psVar9 = psVar10;
        } while (uVar4 < *(uint *)(param_2 + 0x1a8));
        return 0;
      }
      uVar4 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar4;
      piVar12 = piVar12 + 4;
    } while (uVar4 < *(uint *)(param_2 + 0x13c));
  }
  return 3;
}

