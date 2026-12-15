/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf1a000
 * RVA: 0x31A000
 * Ghidra symbol: FUN_1e5dcf1a000
 * Signature: undefined FUN_1e5dcf1a000(void)
 */

void FUN_1e5dcf1a000(float *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  size_t _Size;
  longlong lVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  undefined8 *_Buf1;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  float fVar11;
  undefined8 *local_48;
  undefined8 *local_40;
  float *local_38;
  undefined8 *local_30;
  
  do {
    if (param_2 == param_3) {
      return;
    }
    uVar6 = 0;
    puVar7 = param_2 + 2;
    if (0xf < (ulonglong)param_2[5]) {
      puVar7 = (undefined8 *)param_2[2];
    }
    uVar10 = 0xcbf29ce484222325;
    if (param_2[4] != 0) {
      do {
        uVar10 = (uVar10 ^ *(byte *)((longlong)puVar7 + uVar6)) * 0x100000001b3;
        uVar6 = uVar6 + 1;
      } while (uVar6 < (ulonglong)param_2[4]);
    }
    FUN_1e5dcc10f60(param_1,&local_48,param_2 + 2,uVar10);
    if (local_40 == (undefined8 *)0x0) {
      if (*(longlong *)(param_1 + 4) == 0x2e8ba2e8ba2e8ba) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd09d640("unordered_map/set too long");
      }
      local_30 = (undefined8 *)0x0;
      local_38 = param_1 + 2;
      puVar4 = (undefined8 *)FUN_1e5dd09bee4(0x58);
      puVar7 = puVar4 + 2;
      local_30 = puVar4;
      FUN_1e5dcc0f400(puVar7,param_2 + 2);
      puVar4[6] = param_2[6];
      FUN_1e5dcc0f400(puVar4 + 7,param_2 + 7);
      fVar11 = (float)(*(longlong *)(param_1 + 4) + 1) / (float)*(ulonglong *)(param_1 + 0xe);
      if (*param_1 <= fVar11 && fVar11 != *param_1) {
        uVar5 = FUN_1e5dcc2b390(param_1);
        FUN_1e5dcc11b60(param_1,uVar5);
        puVar8 = *(undefined8 **)
                  (*(longlong *)(param_1 + 6) + 8 + (*(ulonglong *)(param_1 + 0xc) & uVar10) * 0x10)
        ;
        puVar9 = *(undefined8 **)(param_1 + 2);
        if (puVar8 != puVar9) {
          puVar1 = *(undefined8 **)
                    (*(longlong *)(param_1 + 6) + (*(ulonglong *)(param_1 + 0xc) & uVar10) * 0x10);
          _Size = puVar4[4];
          puVar9 = puVar8;
          while( true ) {
            puVar8 = puVar9 + 2;
            if (0xf < (ulonglong)puVar9[5]) {
              puVar8 = (undefined8 *)*puVar8;
            }
            _Buf1 = puVar7;
            if (0xf < (ulonglong)puVar4[5]) {
              _Buf1 = (undefined8 *)*puVar7;
            }
            if ((_Size == puVar9[4]) &&
               ((_Size == 0 || (iVar3 = memcmp(_Buf1,puVar8,_Size), iVar3 == 0)))) {
              local_48 = (undefined8 *)*puVar9;
              local_40 = puVar9;
              goto LAB_1e5dcf1a212;
            }
            if (puVar9 == puVar1) break;
            puVar9 = (undefined8 *)puVar9[1];
          }
        }
        local_40 = (undefined8 *)0x0;
        local_48 = puVar9;
      }
LAB_1e5dcf1a212:
      local_30 = (undefined8 *)0x0;
      puVar7 = (undefined8 *)local_48[1];
      *(longlong *)(param_1 + 4) = *(longlong *)(param_1 + 4) + 1;
      *puVar4 = local_48;
      puVar4[1] = puVar7;
      *puVar7 = puVar4;
      local_48[1] = puVar4;
      uVar10 = *(ulonglong *)(param_1 + 0xc) & uVar10;
      lVar2 = *(longlong *)(param_1 + 6);
      puVar8 = *(undefined8 **)(lVar2 + uVar10 * 0x10);
      if (puVar8 == *(undefined8 **)(param_1 + 2)) {
        *(undefined8 **)(lVar2 + uVar10 * 0x10) = puVar4;
LAB_1e5dcf1a261:
        *(undefined8 **)(lVar2 + 8 + uVar10 * 0x10) = puVar4;
      }
      else if (puVar8 == local_48) {
        *(undefined8 **)(lVar2 + uVar10 * 0x10) = puVar4;
      }
      else if (*(undefined8 **)(lVar2 + 8 + uVar10 * 0x10) == puVar7) goto LAB_1e5dcf1a261;
    }
    param_2 = (undefined8 *)*param_2;
  } while( true );
}

