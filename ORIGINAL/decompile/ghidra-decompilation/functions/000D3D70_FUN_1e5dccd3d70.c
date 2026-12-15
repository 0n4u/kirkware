/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd3d70
 * RVA: 0xD3D70
 * Ghidra symbol: FUN_1e5dccd3d70
 * Signature: undefined FUN_1e5dccd3d70(void)
 */

void FUN_1e5dccd3d70(float *param_1,undefined8 *param_2,undefined8 *param_3)

{
  float *pfVar1;
  undefined8 *puVar2;
  size_t _Size;
  longlong lVar3;
  int iVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  undefined8 *_Buf1;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  float fVar11;
  undefined8 *local_68;
  undefined8 *local_60;
  float *local_58;
  undefined8 *local_50;
  
  do {
    if (param_2 == param_3) {
      return;
    }
    puVar7 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar7 = (undefined8 *)*param_2;
    }
    uVar10 = 0xcbf29ce484222325;
    uVar6 = 0;
    if (param_2[2] != 0) {
      do {
        uVar10 = (uVar10 ^ *(byte *)((longlong)puVar7 + uVar6)) * 0x100000001b3;
        uVar6 = uVar6 + 1;
      } while (uVar6 < (ulonglong)param_2[2]);
    }
    FUN_1e5dcc10f60(param_1,&local_68,param_2,uVar10);
    if (local_60 == (undefined8 *)0x0) {
      pfVar1 = param_1 + 2;
      if (*(longlong *)(param_1 + 4) == 0x333333333333333) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd09d640("unordered_map/set too long");
      }
      local_50 = (undefined8 *)0x0;
      local_58 = pfVar1;
      puVar5 = (undefined8 *)FUN_1e5dd09bee4(0x50);
      puVar7 = puVar5 + 2;
      local_50 = puVar5;
      FUN_1e5dcc0f400(puVar7,param_2);
      FUN_1e5dcc0f400(puVar5 + 6,param_2 + 4);
      fVar11 = (float)(*(longlong *)(param_1 + 4) + 1) / (float)*(ulonglong *)(param_1 + 0xe);
      if (*param_1 <= fVar11 && fVar11 != *param_1) {
        FUN_1e5dcc116b0(param_1);
        puVar8 = *(undefined8 **)
                  (*(longlong *)(param_1 + 6) + 8 + (*(ulonglong *)(param_1 + 0xc) & uVar10) * 0x10)
        ;
        puVar9 = *(undefined8 **)pfVar1;
        if (puVar8 != puVar9) {
          puVar2 = *(undefined8 **)
                    (*(longlong *)(param_1 + 6) + (*(ulonglong *)(param_1 + 0xc) & uVar10) * 0x10);
          uVar6 = puVar5[5];
          _Size = puVar5[4];
          puVar9 = puVar8;
          while( true ) {
            puVar8 = puVar9 + 2;
            if (0xf < (ulonglong)puVar9[5]) {
              puVar8 = (undefined8 *)*puVar8;
            }
            _Buf1 = puVar7;
            if (0xf < uVar6) {
              _Buf1 = (undefined8 *)*puVar7;
            }
            if ((_Size == puVar9[4]) &&
               ((_Size == 0 || (iVar4 = memcmp(_Buf1,puVar8,_Size), iVar4 == 0)))) {
              local_68 = (undefined8 *)*puVar9;
              local_60 = puVar9;
              goto LAB_1e5dccd3f95;
            }
            if (puVar9 == puVar2) break;
            puVar9 = (undefined8 *)puVar9[1];
          }
        }
        local_60 = (undefined8 *)0x0;
        local_68 = puVar9;
      }
LAB_1e5dccd3f95:
      local_50 = (undefined8 *)0x0;
      puVar7 = (undefined8 *)local_68[1];
      *(longlong *)(param_1 + 4) = *(longlong *)(param_1 + 4) + 1;
      *puVar5 = local_68;
      puVar5[1] = puVar7;
      *puVar7 = puVar5;
      local_68[1] = puVar5;
      uVar10 = *(ulonglong *)(param_1 + 0xc) & uVar10;
      lVar3 = *(longlong *)(param_1 + 6);
      puVar8 = *(undefined8 **)(lVar3 + uVar10 * 0x10);
      if (puVar8 == *(undefined8 **)pfVar1) {
        *(undefined8 **)(lVar3 + uVar10 * 0x10) = puVar5;
LAB_1e5dccd3fe5:
        *(undefined8 **)(lVar3 + 8 + uVar10 * 0x10) = puVar5;
      }
      else if (puVar8 == local_68) {
        *(undefined8 **)(lVar3 + uVar10 * 0x10) = puVar5;
      }
      else if (*(undefined8 **)(lVar3 + 8 + uVar10 * 0x10) == puVar7) goto LAB_1e5dccd3fe5;
    }
    param_2 = param_2 + 8;
  } while( true );
}

