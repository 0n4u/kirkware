/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd4020
 * RVA: 0xD4020
 * Ghidra symbol: FUN_1e5dccd4020
 * Signature: undefined FUN_1e5dccd4020(void)
 */

void FUN_1e5dccd4020(float *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  size_t _Size;
  longlong lVar2;
  int iVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  undefined8 *_Buf1;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  float fVar9;
  undefined8 *local_48;
  undefined8 *local_40;
  float *local_38;
  undefined8 *local_30;
  
  do {
    if (param_2 == param_3) {
      return;
    }
    puVar4 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar4 = (undefined8 *)*param_2;
    }
    uVar8 = 0xcbf29ce484222325;
    uVar5 = 0;
    if (param_2[2] != 0) {
      do {
        uVar8 = (uVar8 ^ *(byte *)((longlong)puVar4 + uVar5)) * 0x100000001b3;
        uVar5 = uVar5 + 1;
      } while (uVar5 < (ulonglong)param_2[2]);
    }
    FUN_1e5dcc10f60(param_1,&local_48,param_2,uVar8);
    if (local_40 == (undefined8 *)0x0) {
      if (*(longlong *)(param_1 + 4) == 0x492492492492492) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd09d640("unordered_map/set too long");
      }
      local_30 = (undefined8 *)0x0;
      local_38 = param_1 + 2;
      puVar4 = (undefined8 *)FUN_1e5dd09bee4(0x38);
      local_30 = puVar4;
      FUN_1e5dcc0f400(puVar4 + 2,param_2);
      *(undefined4 *)(puVar4 + 6) = *(undefined4 *)(param_2 + 4);
      fVar9 = (float)(*(longlong *)(param_1 + 4) + 1) / (float)*(ulonglong *)(param_1 + 0xe);
      if (*param_1 <= fVar9 && fVar9 != *param_1) {
        FUN_1e5dcc116b0(param_1);
        puVar6 = *(undefined8 **)
                  (*(longlong *)(param_1 + 6) + 8 + (*(ulonglong *)(param_1 + 0xc) & uVar8) * 0x10);
        puVar7 = *(undefined8 **)(param_1 + 2);
        if (puVar6 != puVar7) {
          puVar1 = *(undefined8 **)
                    (*(longlong *)(param_1 + 6) + (*(ulonglong *)(param_1 + 0xc) & uVar8) * 0x10);
          _Size = puVar4[4];
          puVar7 = puVar6;
          while( true ) {
            puVar6 = puVar7 + 2;
            if (0xf < (ulonglong)puVar7[5]) {
              puVar6 = (undefined8 *)*puVar6;
            }
            _Buf1 = puVar4 + 2;
            if (0xf < (ulonglong)puVar4[5]) {
              _Buf1 = (undefined8 *)puVar4[2];
            }
            if ((_Size == puVar7[4]) &&
               ((_Size == 0 || (iVar3 = memcmp(_Buf1,puVar6,_Size), iVar3 == 0)))) {
              local_48 = (undefined8 *)*puVar7;
              local_40 = puVar7;
              goto LAB_1e5dccd420f;
            }
            if (puVar7 == puVar1) break;
            puVar7 = (undefined8 *)puVar7[1];
          }
        }
        local_40 = (undefined8 *)0x0;
        local_48 = puVar7;
      }
LAB_1e5dccd420f:
      local_30 = (undefined8 *)0x0;
      puVar6 = (undefined8 *)local_48[1];
      *(longlong *)(param_1 + 4) = *(longlong *)(param_1 + 4) + 1;
      *puVar4 = local_48;
      puVar4[1] = puVar6;
      *puVar6 = puVar4;
      local_48[1] = puVar4;
      uVar8 = *(ulonglong *)(param_1 + 0xc) & uVar8;
      lVar2 = *(longlong *)(param_1 + 6);
      puVar7 = *(undefined8 **)(lVar2 + uVar8 * 0x10);
      if (puVar7 == *(undefined8 **)(param_1 + 2)) {
        *(undefined8 **)(lVar2 + uVar8 * 0x10) = puVar4;
LAB_1e5dccd425e:
        *(undefined8 **)(lVar2 + 8 + uVar8 * 0x10) = puVar4;
      }
      else if (puVar7 == local_48) {
        *(undefined8 **)(lVar2 + uVar8 * 0x10) = puVar4;
      }
      else if (*(undefined8 **)(lVar2 + 8 + uVar8 * 0x10) == puVar6) goto LAB_1e5dccd425e;
    }
    param_2 = param_2 + 5;
  } while( true );
}

