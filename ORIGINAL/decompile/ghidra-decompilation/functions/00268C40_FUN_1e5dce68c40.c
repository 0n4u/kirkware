/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce68c40
 * RVA: 0x268C40
 * Ghidra symbol: FUN_1e5dce68c40
 * Signature: undefined FUN_1e5dce68c40(void)
 */

void FUN_1e5dce68c40(float *param_1,undefined8 *param_2,undefined8 *param_3)

{
  float *pfVar1;
  undefined8 *puVar2;
  size_t _Size;
  int iVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  undefined8 *_Buf1;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  float fVar13;
  undefined8 *local_78;
  undefined8 *local_70;
  float *local_68;
  undefined8 *local_60;
  
  do {
    if (param_2 == param_3) {
      return;
    }
    puVar8 = param_2 + 2;
    if (0xf < (ulonglong)param_2[5]) {
      puVar8 = (undefined8 *)param_2[2];
    }
    uVar11 = 0xcbf29ce484222325;
    uVar5 = 0;
    if (param_2[4] != 0) {
      do {
        uVar11 = (uVar11 ^ *(byte *)((longlong)puVar8 + uVar5)) * 0x100000001b3;
        uVar5 = uVar5 + 1;
      } while (uVar5 < (ulonglong)param_2[4]);
    }
    FUN_1e5dcc10f60(param_1,&local_78,param_2 + 2,uVar11);
    if (local_70 == (undefined8 *)0x0) {
      pfVar1 = param_1 + 2;
      if (*(longlong *)(param_1 + 4) == 0x1e1e1e1e1e1e1e1) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd09d640("unordered_map/set too long");
      }
      local_60 = (undefined8 *)0x0;
      local_68 = pfVar1;
      puVar4 = (undefined8 *)FUN_1e5dd09bee4(0x88);
      puVar8 = puVar4 + 2;
      local_60 = puVar4;
      FUN_1e5dcc0f400(puVar8,param_2 + 2);
      FUN_1e5dce65650(puVar4 + 6,param_2 + 6);
      uVar5 = *(ulonglong *)(param_1 + 0xe);
      if (*param_1 < (float)(*(longlong *)(param_1 + 4) + 1) / (float)uVar5) {
        fVar13 = (float)FUN_1e5dd0d37f0((float)(*(longlong *)(param_1 + 4) + 1) / *param_1);
        lVar6 = 0;
        if ((9.223372e+18 <= fVar13) && (fVar13 = fVar13 - 9.223372e+18, fVar13 < 9.223372e+18)) {
          lVar6 = -0x8000000000000000;
        }
        uVar7 = 8;
        if (8 < (ulonglong)((longlong)fVar13 + lVar6)) {
          uVar7 = (longlong)fVar13 + lVar6;
        }
        uVar12 = uVar5;
        if ((uVar5 < uVar7) && ((0x1ff < uVar5 || (uVar12 = uVar5 * 8, uVar5 * 8 < uVar7)))) {
          uVar12 = uVar7;
        }
        FUN_1e5dcc11b60(param_1,uVar12);
        puVar9 = *(undefined8 **)
                  (*(longlong *)(param_1 + 6) + 8 + (*(ulonglong *)(param_1 + 0xc) & uVar11) * 0x10)
        ;
        puVar10 = *(undefined8 **)pfVar1;
        if (puVar9 != puVar10) {
          puVar2 = *(undefined8 **)
                    (*(longlong *)(param_1 + 6) + (*(ulonglong *)(param_1 + 0xc) & uVar11) * 0x10);
          uVar5 = puVar4[5];
          _Size = puVar4[4];
          puVar10 = puVar9;
          while( true ) {
            puVar9 = puVar10 + 2;
            if (0xf < (ulonglong)puVar10[5]) {
              puVar9 = (undefined8 *)*puVar9;
            }
            _Buf1 = puVar8;
            if (0xf < uVar5) {
              _Buf1 = (undefined8 *)*puVar8;
            }
            if ((_Size == puVar10[4]) &&
               ((_Size == 0 || (iVar3 = memcmp(_Buf1,puVar9,_Size), iVar3 == 0)))) {
              local_78 = (undefined8 *)*puVar10;
              local_70 = puVar10;
              goto LAB_1e5dce68ed9;
            }
            if (puVar10 == puVar2) break;
            puVar10 = (undefined8 *)puVar10[1];
          }
        }
        local_70 = (undefined8 *)0x0;
        local_78 = puVar10;
      }
LAB_1e5dce68ed9:
      local_60 = (undefined8 *)0x0;
      puVar8 = (undefined8 *)local_78[1];
      *(longlong *)(param_1 + 4) = *(longlong *)(param_1 + 4) + 1;
      *puVar4 = local_78;
      puVar4[1] = puVar8;
      *puVar8 = puVar4;
      local_78[1] = puVar4;
      uVar11 = *(ulonglong *)(param_1 + 0xc) & uVar11;
      lVar6 = *(longlong *)(param_1 + 6);
      puVar9 = *(undefined8 **)(lVar6 + uVar11 * 0x10);
      if (puVar9 == *(undefined8 **)pfVar1) {
        *(undefined8 **)(lVar6 + uVar11 * 0x10) = puVar4;
LAB_1e5dce68f28:
        *(undefined8 **)(lVar6 + 8 + uVar11 * 0x10) = puVar4;
      }
      else if (puVar9 == local_78) {
        *(undefined8 **)(lVar6 + uVar11 * 0x10) = puVar4;
      }
      else if (*(undefined8 **)(lVar6 + 8 + uVar11 * 0x10) == puVar8) goto LAB_1e5dce68f28;
    }
    param_2 = (undefined8 *)*param_2;
  } while( true );
}

