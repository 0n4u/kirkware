/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfa5d10
 * RVA: 0x3A5D10
 * Ghidra symbol: FUN_1e5dcfa5d10
 * Signature: undefined FUN_1e5dcfa5d10(void)
 */

ulonglong FUN_1e5dcfa5d10(longlong param_1,uint *param_2,uint param_3,uint param_4)

{
  short sVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  undefined2 *puVar5;
  ulonglong uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  int *piVar11;
  short sVar12;
  ulonglong uVar13;
  uint local_res10 [4];
  uint local_res20 [2];
  uint *local_38;
  undefined4 local_30;
  undefined4 local_2c;
  
  local_res20[0] = param_4;
  iVar4 = FUN_1e5dcf7aad0(param_1,0);
  if (((((iVar4 == 0) &&
        (local_res20[0] = FUN_1e5dcf7a4a0(param_1,&DAT_1e5dd19af00,param_2 + 0x36),
        local_res20[0] == 0)) &&
       (param_2[0x3f] = param_2[0x3f] + param_2[0x48] * 0x10000, param_2[0x36] == 0x50465230)) &&
      ((param_2[0x37] < 5 && (0x39 < param_2[0x39])))) && (param_2[0x38] == 0xd0a)) {
    uVar6 = 0;
    uVar9 = param_2[0x3b];
    uVar7 = 0;
    local_res10[0] = FUN_1e5dcf7aad0(param_1,uVar9);
    uVar13 = (ulonglong)local_res10[0];
    uVar8 = uVar7;
    if (local_res10[0] == 0) {
      uVar3 = FUN_1e5dcf7a940(param_1,local_res10);
      uVar13 = (ulonglong)local_res10[0];
      if ((local_res10[0] == 0) &&
         (((0x3332 < uVar3 || (*(uint *)(param_1 + 8) - uVar9 <= (uint)uVar3 * 4 + 2 + (uint)uVar3))
          || (uVar8 = (uint)uVar3, *(uint *)(param_1 + 8) <= uVar8 * 0x17 + 0x5f)))) {
        uVar13 = 8;
        uVar8 = uVar7;
      }
    }
    local_res20[0] = (uint)uVar13;
    if ((local_res20[0] == 0) && (*param_2 = uVar8, -1 < (int)param_3)) {
      param_3 = param_3 & 0xffff;
      if (uVar8 <= param_3) {
        return 6;
      }
      local_res20[0] =
           FUN_1e5dcfa8000(param_2 + 0x51,param_1,param_3,param_2[0x3b],param_2[0x48] != 0);
      uVar13 = (ulonglong)local_res20[0];
      if (local_res20[0] == 0) {
        local_res20[0] = FUN_1e5dcfa84b0(param_2 + 0x5e,param_1,param_2[0x5c],param_2[0x5b]);
        uVar13 = (ulonglong)local_res20[0];
        if (local_res20[0] == 0) {
          param_2[1] = param_3;
          uVar7 = 0;
          param_2[2] = param_2[2] | 1;
          uVar9 = param_2[2];
          param_2[4] = param_2[0x86] + 1;
          uVar8 = param_2[0x86];
          if (uVar8 != 0) {
            uVar13 = uVar6;
            do {
              if (*(int *)(*(longlong *)(param_2 + 0x8a) + 0xc + uVar13 * 0x10) != 0)
              goto LAB_1e5dcfa5f26;
              uVar7 = (int)uVar13 + 1;
              uVar13 = (ulonglong)uVar7;
            } while (uVar7 < uVar8);
          }
          if (uVar7 == uVar8) {
            if (param_2[0x7c] == 0) {
              return 3;
            }
            uVar9 = uVar9 & 0xfffffffe;
            param_2[2] = uVar9;
          }
LAB_1e5dcfa5f26:
          if ((param_2[0x68] & 4) == 0) {
            uVar9 = param_2[2] | 4;
          }
          uVar9 = ((param_2[0x68] & 1) + 1) * 0x10 | uVar9;
          param_2[2] = uVar9;
          uVar8 = param_2[0x7c];
          uVar13 = (ulonglong)uVar8;
          if (uVar8 != 0) {
            uVar9 = uVar9 | 2;
            param_2[2] = uVar9;
          }
          if (param_2[0x8c] != 0) {
            param_2[2] = uVar9 | 0x40;
          }
          *(longlong *)(param_2 + 6) = *(longlong *)(param_2 + 0x78);
          if (*(longlong *)(param_2 + 0x78) == 0) {
            *(undefined8 *)(param_2 + 6) = *(undefined8 *)(param_2 + 0x76);
          }
          *(undefined8 *)(param_2 + 8) = *(undefined8 *)(param_2 + 0x7a);
          param_2[10] = 0;
          param_2[0xc] = 0;
          param_2[0xd] = 0;
          param_2[0x16] = param_2[100];
          param_2[0x17] = param_2[0x65];
          param_2[0x18] = param_2[0x66];
          param_2[0x19] = param_2[0x67];
          uVar3 = (ushort)param_2[0x62];
          *(ushort *)(param_2 + 0x1a) = uVar3;
          sVar1 = (short)param_2[0x67];
          *(short *)((longlong)param_2 + 0x6a) = sVar1;
          sVar2 = (short)param_2[0x65];
          *(short *)(param_2 + 0x1b) = sVar2;
          sVar12 = (short)((((uint)uVar3 + (uint)uVar3 * 2) * 4) / 10);
          *(short *)((longlong)param_2 + 0x6e) = sVar12;
          if ((int)sVar12 < (int)sVar1 - (int)sVar2) {
            sVar12 = sVar1 - sVar2;
            *(short *)((longlong)param_2 + 0x6e) = sVar12;
          }
          if (uVar8 != 0) {
            puVar5 = (undefined2 *)
                     FUN_1e5dcf7cd80(*(undefined8 *)(param_2 + 0x26),0x10,0,uVar8,0,local_res20);
            *(undefined2 **)(param_2 + 0xc) = puVar5;
            if (local_res20[0] != 0) {
              return (ulonglong)local_res20[0];
            }
            piVar11 = *(int **)(param_2 + 0x7e);
            do {
              *puVar5 = (short)piVar11[1];
              puVar5[1] = (short)*piVar11;
              *(int *)(puVar5 + 2) = piVar11[1] << 6;
              *(int *)(puVar5 + 4) = *piVar11 << 6;
              *(int *)(puVar5 + 6) = piVar11[1] << 6;
              uVar13 = uVar13 - 1;
              puVar5 = puVar5 + 8;
              piVar11 = piVar11 + 10;
            } while (uVar13 != 0);
            sVar12 = *(short *)((longlong)param_2 + 0x6e);
            uVar3 = (ushort)param_2[0x1a];
            param_2[10] = uVar8;
          }
          uVar9 = (uint)uVar3;
          if ((param_2[0x68] & 4) == 0) {
            uVar6 = (ulonglong)(ushort)param_2[0x69];
          }
          else {
            uVar8 = param_2[0x86];
            if (uVar8 != 0) {
              puVar10 = (uint *)(*(longlong *)(param_2 + 0x8a) + 4);
              do {
                uVar9 = *puVar10;
                puVar10 = puVar10 + 4;
                if ((int)uVar9 <= (int)(uint)uVar6) {
                  uVar9 = (uint)uVar6;
                }
                uVar6 = (ulonglong)uVar9;
                uVar8 = uVar8 - 1;
              } while (uVar8 != 0);
              sVar12 = *(short *)((longlong)param_2 + 0x6e);
              uVar9 = (uint)(ushort)param_2[0x1a];
            }
          }
          *(short *)(param_2 + 0x1c) = (short)uVar6;
          *(short *)((longlong)param_2 + 0x72) = sVar12;
          local_2c = 0x10003;
          local_30 = 0x756e6963;
          *(short *)(param_2 + 0x1d) =
               (short)(int)((longlong)(int)uVar9 * -0x66666667 >> 0x22) -
               (short)((longlong)(int)uVar9 * -0x66666667 >> 0x3f);
          *(short *)((longlong)param_2 + 0x76) = (short)((ulonglong)uVar9 / 0x1e);
          local_38 = param_2;
          uVar6 = FUN_1e5dcf75220(&DAT_1e5dd19adc0,0,&local_38,0);
          uVar13 = uVar6 & 0xffffffff;
          if (param_2[0x8c] != 0) {
            param_2[2] = param_2[2] | 0x40;
            return uVar6;
          }
        }
      }
    }
  }
  else {
    uVar13 = 2;
  }
  return uVar13;
}

