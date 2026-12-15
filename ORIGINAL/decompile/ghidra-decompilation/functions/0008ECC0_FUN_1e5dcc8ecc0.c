/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc8ecc0
 * RVA: 0x8ECC0
 * Ghidra symbol: FUN_1e5dcc8ecc0
 * Signature: undefined FUN_1e5dcc8ecc0(void)
 */

void FUN_1e5dcc8ecc0(undefined8 *param_1,byte *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  longlong *plVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined8 *puVar7;
  byte *pbVar8;
  ulonglong uVar9;
  byte *local_268;
  byte *pbStack_260;
  byte *local_258;
  int iStack_24c;
  longlong local_248 [2];
  byte local_238 [160];
  undefined **local_198 [11];
  int iStack_13c;
  longlong local_138;
  undefined1 local_130 [8];
  byte abStack_128 [152];
  undefined **local_90 [13];
  
  puVar7 = param_1;
  if (0xf < (ulonglong)param_1[3]) {
    puVar7 = (undefined8 *)*param_1;
  }
  FUN_1e5dcc87bd0(local_248,puVar7,0x24,0x40,1);
  if ((local_238[*(int *)(local_248[0] + 4)] & 6) == 0) {
    plVar3 = (longlong *)FUN_1e5dcccfbe0(local_248,&local_268);
    uVar9 = plVar3[1] + *plVar3;
    FUN_1e5dcccfcc0(local_248);
    local_268 = (byte *)0x0;
    pbStack_260 = (byte *)0x0;
    local_258 = (byte *)0x0;
    if (uVar9 == 0) {
      pbVar4 = (byte *)0x0;
    }
    else {
      if (0x7fffffffffffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc21f50();
      }
      pbVar4 = (byte *)FUN_1e5dcc108e0(uVar9);
      local_268 = pbVar4;
      local_258 = pbVar4 + uVar9;
      FUN_1e5dd16b110(pbVar4,0,uVar9);
      pbStack_260 = pbVar4 + uVar9;
    }
    pbVar8 = pbStack_260;
    plVar3 = (longlong *)FUN_1e5dcccfec0(local_248,pbVar4);
    if ((*(byte *)((longlong)*(int *)(*plVar3 + 4) + 0x10 + (longlong)plVar3) & 6) == 0) {
      FUN_1e5dcccf900(local_248);
      pbVar1 = param_2;
      pbVar2 = pbVar4;
      if (0xf < *(ulonglong *)(param_2 + 0x18)) {
        pbVar1 = *(byte **)param_2;
      }
      for (; uVar9 != 0; uVar9 = uVar9 - 1) {
        *pbVar2 = *pbVar2 ^ *pbVar1;
        pbVar6 = param_2;
        if (0xf < *(ulonglong *)(param_2 + 0x18)) {
          pbVar6 = *(byte **)param_2;
        }
        pbVar5 = pbVar1 + 1;
        if ((pbVar1 + 1 == pbVar6 + *(longlong *)(param_2 + 0x10)) &&
           (pbVar5 = param_2, 0xf < *(ulonglong *)(param_2 + 0x18))) {
          pbVar5 = *(byte **)param_2;
        }
        pbVar1 = pbVar5;
        pbVar2 = pbVar2 + 1;
      }
      puVar7 = param_1;
      if (0xf < (ulonglong)param_1[3]) {
        puVar7 = (undefined8 *)*param_1;
      }
      FUN_1e5dcc87a20(&local_138,puVar7);
      if ((abStack_128[*(int *)(local_138 + 4)] & 6) == 0) {
        FUN_1e5dcc867e0(&local_138,pbVar4);
        FUN_1e5dcc857e0(&local_138);
        *(undefined ***)(local_130 + (longlong)*(int *)(local_138 + 4) + -8) = &PTR_LAB_1e5dd263788;
        *(int *)((longlong)&iStack_13c + (longlong)*(int *)(local_138 + 4)) =
             *(int *)(local_138 + 4) + -0xa8;
        FUN_1e5dcc86680(local_130);
        *(undefined ***)(local_130 + (longlong)*(int *)(local_138 + 4) + -8) = &PTR_LAB_1e5dd1911f8;
        *(int *)((longlong)&iStack_13c + (longlong)*(int *)(local_138 + 4)) =
             *(int *)(local_138 + 4) + -0x10;
        local_90[0] = &PTR__scalar_deleting_destructor__1e5dd1911c8;
        std::ios_base::_Ios_base_dtor((ios_base *)local_90);
        if (pbVar4 != (byte *)0x0) {
          uVar9 = (longlong)pbVar8 - (longlong)pbVar4;
          pbVar8 = pbVar4;
          if (0xfff < uVar9) {
            uVar9 = uVar9 + 0x27;
            pbVar8 = *(byte **)(pbVar4 + -8);
            if ((byte *)0x1f < pbVar4 + (-8 - (longlong)pbVar8)) goto LAB_1e5dcc8f1bb;
          }
          thunk_FUN_1e5dcd2e250(pbVar8,uVar9);
        }
        *(undefined ***)((longlong)local_248 + (longlong)*(int *)(local_248[0] + 4)) =
             &PTR_LAB_1e5dd1f4098;
        *(int *)((longlong)&iStack_24c + (longlong)*(int *)(local_248[0] + 4)) =
             *(int *)(local_248[0] + 4) + -0xb0;
        FUN_1e5dcc86680(local_238);
        *(undefined ***)((longlong)local_248 + (longlong)*(int *)(local_248[0] + 4)) =
             &PTR_LAB_1e5dd1911e8;
        *(int *)((longlong)&iStack_24c + (longlong)*(int *)(local_248[0] + 4)) =
             *(int *)(local_248[0] + 4) + -0x18;
        local_198[0] = &PTR__scalar_deleting_destructor__1e5dd1911c8;
        std::ios_base::_Ios_base_dtor((ios_base *)local_198);
      }
      else {
        *(undefined ***)(local_130 + (longlong)*(int *)(local_138 + 4) + -8) = &PTR_LAB_1e5dd263788;
        *(int *)((longlong)&iStack_13c + (longlong)*(int *)(local_138 + 4)) =
             *(int *)(local_138 + 4) + -0xa8;
        FUN_1e5dcc86680(local_130);
        *(undefined ***)(local_130 + (longlong)*(int *)(local_138 + 4) + -8) = &PTR_LAB_1e5dd1911f8;
        *(int *)((longlong)&iStack_13c + (longlong)*(int *)(local_138 + 4)) =
             *(int *)(local_138 + 4) + -0x10;
        local_90[0] = &PTR__scalar_deleting_destructor__1e5dd1911c8;
        std::ios_base::_Ios_base_dtor((ios_base *)local_90);
        if (pbVar4 != (byte *)0x0) {
          uVar9 = (longlong)pbVar8 - (longlong)pbVar4;
          pbVar8 = pbVar4;
          if (0xfff < uVar9) {
            uVar9 = uVar9 + 0x27;
            pbVar8 = *(byte **)(pbVar4 + -8);
            if ((byte *)0x1f < pbVar4 + (-8 - (longlong)pbVar8)) {
LAB_1e5dcc8f1bb:
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
          }
          thunk_FUN_1e5dcd2e250(pbVar8,uVar9);
        }
        *(undefined ***)((longlong)local_248 + (longlong)*(int *)(local_248[0] + 4)) =
             &PTR_LAB_1e5dd1f4098;
        *(int *)((longlong)&iStack_24c + (longlong)*(int *)(local_248[0] + 4)) =
             *(int *)(local_248[0] + 4) + -0xb0;
        FUN_1e5dcc86680(local_238);
        *(undefined ***)((longlong)local_248 + (longlong)*(int *)(local_248[0] + 4)) =
             &PTR_LAB_1e5dd1911e8;
        *(int *)((longlong)&iStack_24c + (longlong)*(int *)(local_248[0] + 4)) =
             *(int *)(local_248[0] + 4) + -0x18;
        local_198[0] = &PTR__scalar_deleting_destructor__1e5dd1911c8;
        std::ios_base::_Ios_base_dtor((ios_base *)local_198);
      }
    }
    else {
      if (pbVar4 != (byte *)0x0) {
        uVar9 = (longlong)pbVar8 - (longlong)pbVar4;
        pbVar8 = pbVar4;
        if (0xfff < uVar9) {
          uVar9 = uVar9 + 0x27;
          pbVar8 = *(byte **)(pbVar4 + -8);
          if ((byte *)0x1f < pbVar4 + (-8 - (longlong)pbVar8)) goto LAB_1e5dcc8f1bb;
        }
        thunk_FUN_1e5dcd2e250(pbVar8,uVar9);
      }
      *(undefined ***)((longlong)local_248 + (longlong)*(int *)(local_248[0] + 4)) =
           &PTR_LAB_1e5dd1f4098;
      *(int *)((longlong)&iStack_24c + (longlong)*(int *)(local_248[0] + 4)) =
           *(int *)(local_248[0] + 4) + -0xb0;
      FUN_1e5dcc86680(local_238);
      *(undefined ***)((longlong)local_248 + (longlong)*(int *)(local_248[0] + 4)) =
           &PTR_LAB_1e5dd1911e8;
      *(int *)((longlong)&iStack_24c + (longlong)*(int *)(local_248[0] + 4)) =
           *(int *)(local_248[0] + 4) + -0x18;
      local_198[0] = &PTR__scalar_deleting_destructor__1e5dd1911c8;
      std::ios_base::_Ios_base_dtor((ios_base *)local_198);
    }
  }
  else {
    *(undefined ***)((longlong)local_248 + (longlong)*(int *)(local_248[0] + 4)) =
         &PTR_LAB_1e5dd1f4098;
    *(int *)((longlong)&iStack_24c + (longlong)*(int *)(local_248[0] + 4)) =
         *(int *)(local_248[0] + 4) + -0xb0;
    FUN_1e5dcc86680(local_238);
    *(undefined ***)((longlong)local_248 + (longlong)*(int *)(local_248[0] + 4)) =
         &PTR_LAB_1e5dd1911e8;
    *(int *)((longlong)&iStack_24c + (longlong)*(int *)(local_248[0] + 4)) =
         *(int *)(local_248[0] + 4) + -0x18;
    local_198[0] = &PTR__scalar_deleting_destructor__1e5dd1911c8;
    std::ios_base::_Ios_base_dtor((ios_base *)local_198);
  }
  FUN_1e5dcc10ce0(param_1);
  FUN_1e5dcc10ce0(param_2);
  return;
}

