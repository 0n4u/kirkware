/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf1a2b0
 * RVA: 0x31A2B0
 * Ghidra symbol: FUN_1e5dcf1a2b0
 * Signature: undefined FUN_1e5dcf1a2b0(void)
 */

void FUN_1e5dcf1a2b0(float *param_1,undefined8 *param_2,undefined8 *param_3)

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
  ulonglong uVar9;
  float fVar10;
  undefined8 *local_48;
  undefined8 *local_40;
  float *local_38;
  undefined8 *local_30;
  
  do {
    if (param_2 == param_3) {
      return;
    }
    uVar6 = 0;
    puVar4 = param_2 + 2;
    if (0xf < (ulonglong)param_2[5]) {
      puVar4 = (undefined8 *)param_2[2];
    }
    uVar9 = 0xcbf29ce484222325;
    if (param_2[4] != 0) {
      do {
        uVar9 = (uVar9 ^ *(byte *)((longlong)puVar4 + uVar6)) * 0x100000001b3;
        uVar6 = uVar6 + 1;
      } while (uVar6 < (ulonglong)param_2[4]);
    }
    FUN_1e5dcc10f60(param_1,&local_48,param_2 + 2,uVar9);
    if (local_40 == (undefined8 *)0x0) {
      if (*(longlong *)(param_1 + 4) == 0x555555555555555) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd09d640("unordered_map/set too long");
      }
      local_30 = (undefined8 *)0x0;
      local_38 = param_1 + 2;
      puVar4 = (undefined8 *)FUN_1e5dd09bee4(0x30);
      local_30 = puVar4;
      FUN_1e5dcc0f400(puVar4 + 2,param_2 + 2);
      fVar10 = (float)(*(longlong *)(param_1 + 4) + 1) / (float)*(ulonglong *)(param_1 + 0xe);
      if (*param_1 <= fVar10 && fVar10 != *param_1) {
        uVar5 = FUN_1e5dcc2b390(param_1);
        FUN_1e5dcc2b0b0(param_1,uVar5);
        puVar7 = *(undefined8 **)
                  (*(longlong *)(param_1 + 6) + 8 + (*(ulonglong *)(param_1 + 0xc) & uVar9) * 0x10);
        puVar8 = *(undefined8 **)(param_1 + 2);
        if (puVar7 != puVar8) {
          puVar1 = *(undefined8 **)
                    (*(longlong *)(param_1 + 6) + (*(ulonglong *)(param_1 + 0xc) & uVar9) * 0x10);
          _Size = puVar4[4];
          puVar8 = puVar7;
          while( true ) {
            puVar7 = puVar8 + 2;
            if (0xf < (ulonglong)puVar8[5]) {
              puVar7 = (undefined8 *)*puVar7;
            }
            _Buf1 = puVar4 + 2;
            if (0xf < (ulonglong)puVar4[5]) {
              _Buf1 = (undefined8 *)puVar4[2];
            }
            if ((_Size == puVar8[4]) &&
               ((_Size == 0 || (iVar3 = memcmp(_Buf1,puVar7,_Size), iVar3 == 0)))) {
              local_48 = (undefined8 *)*puVar8;
              local_40 = puVar8;
              goto LAB_1e5dcf1a4a7;
            }
            if (puVar8 == puVar1) break;
            puVar8 = (undefined8 *)puVar8[1];
          }
        }
        local_40 = (undefined8 *)0x0;
        local_48 = puVar8;
      }
LAB_1e5dcf1a4a7:
      local_30 = (undefined8 *)0x0;
      puVar7 = (undefined8 *)local_48[1];
      *(longlong *)(param_1 + 4) = *(longlong *)(param_1 + 4) + 1;
      *puVar4 = local_48;
      puVar4[1] = puVar7;
      *puVar7 = puVar4;
      local_48[1] = puVar4;
      uVar9 = *(ulonglong *)(param_1 + 0xc) & uVar9;
      lVar2 = *(longlong *)(param_1 + 6);
      puVar8 = *(undefined8 **)(lVar2 + uVar9 * 0x10);
      if (puVar8 == *(undefined8 **)(param_1 + 2)) {
        *(undefined8 **)(lVar2 + uVar9 * 0x10) = puVar4;
LAB_1e5dcf1a4f6:
        *(undefined8 **)(lVar2 + 8 + uVar9 * 0x10) = puVar4;
      }
      else if (puVar8 == local_48) {
        *(undefined8 **)(lVar2 + uVar9 * 0x10) = puVar4;
      }
      else if (*(undefined8 **)(lVar2 + 8 + uVar9 * 0x10) == puVar7) goto LAB_1e5dcf1a4f6;
    }
    param_2 = (undefined8 *)*param_2;
  } while( true );
}

