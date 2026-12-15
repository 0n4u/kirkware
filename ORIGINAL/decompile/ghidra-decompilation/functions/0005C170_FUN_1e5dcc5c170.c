/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc5c170
 * RVA: 0x5C170
 * Ghidra symbol: FUN_1e5dcc5c170
 * Signature: undefined FUN_1e5dcc5c170(void)
 */

int FUN_1e5dcc5c170(undefined8 param_1)

{
  ulonglong uVar1;
  code *pcVar2;
  int iVar3;
  longlong lVar4;
  ulonglong *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  longlong lVar8;
  int local_308;
  int local_304;
  ulonglong local_2e8;
  undefined1 local_208 [32];
  undefined1 local_1e8 [32];
  undefined1 local_1c8 [32];
  undefined1 local_1a8 [32];
  undefined1 local_188 [32];
  undefined1 local_168 [32];
  undefined1 local_148 [32];
  undefined1 local_128 [32];
  undefined1 local_108 [44];
  int local_dc;
  undefined1 local_88 [44];
  int local_5c;
  
  lVar4 = FUN_1e5dcc5b0c0(param_1,1);
  if (lVar4 != 0) {
    FUN_1e5dcc52e20(param_1,2);
    puVar5 = (ulonglong *)FUN_1e5dcc55920(param_1,2);
    uVar1 = *puVar5;
    if (*(char *)((uVar1 & 0x7fffffffffff) + 10) == '\0') {
      FUN_1e5dcc0ca20(local_1c8,&DAT_1e5dd243c45);
      FUN_1e5dcc53150(local_1e8,param_1,2);
      uVar6 = FUN_1e5dcc0f400(local_148,local_1c8);
      uVar7 = FUN_1e5dcc0f400(local_128,local_1e8);
      FUN_1e5dcc58ff0(local_208,lVar4,uVar7,uVar6);
      lVar8 = FUN_1e5dcc0f3b0(local_208);
      pcVar2 = DAT_1e5dd3ea218;
      if (lVar8 != 0) {
        uVar6 = FUN_1e5dcc0f4c0(local_168);
        uVar6 = FUN_1e5dcc35a60(local_188,uVar6,"reflection transfer error: ");
        uVar6 = FUN_1e5dcc5f9f0(local_1a8,uVar6,local_208);
        uVar6 = FUN_1e5dcc0f3c0(uVar6);
        (*pcVar2)(lVar4,uVar6);
        thunk_FUN_1e5dcc10ce0(local_1a8);
        thunk_FUN_1e5dcc10ce0(local_188);
        thunk_FUN_1e5dcc10ce0(local_168);
        thunk_FUN_1e5dcc10ce0(local_208);
        thunk_FUN_1e5dcc10ce0(local_1e8);
        thunk_FUN_1e5dcc10ce0(local_1c8);
        return 0;
      }
      (*DAT_1e5dd3ea168)(param_1,2);
      iVar3 = (*DAT_1e5dd3ea510)(param_1,&DAT_1e5dd261cc4,local_108);
      if ((iVar3 != 0) && (0 < local_dc)) {
        local_308 = 1;
        while ((local_308 <= local_dc &&
               (lVar8 = (*DAT_1e5dd3ea500)(param_1,2,local_308), lVar8 != 0))) {
          iVar3 = FUN_1e5dcc58410(param_1,lVar4,0xffffffff,0);
          FUN_1e5dcc55e80(param_1,1);
          if (iVar3 != 0) {
            thunk_FUN_1e5dcc10ce0(local_208);
            thunk_FUN_1e5dcc10ce0(local_1e8);
            thunk_FUN_1e5dcc10ce0(local_1c8);
            return iVar3;
          }
          (*DAT_1e5dd3ea368)(lVar4,0xfffffffe,local_308);
          local_308 = local_308 + 1;
        }
      }
      thunk_FUN_1e5dcc10ce0(local_208);
      thunk_FUN_1e5dcc10ce0(local_1e8);
      thunk_FUN_1e5dcc10ce0(local_1c8);
    }
    else {
      local_2e8 = 0;
      (*DAT_1e5dd3ea168)(param_1,2);
      iVar3 = (*DAT_1e5dd3ea510)(param_1,&DAT_1e5dd261cc4,local_88);
      if ((iVar3 != 0) && (0 < local_5c)) {
        local_2e8 = (ulonglong)local_5c;
        local_304 = 1;
        while (((ulonglong)(longlong)local_304 <= local_2e8 &&
               (lVar8 = (*DAT_1e5dd3ea500)(param_1,2,local_304), lVar8 != 0))) {
          iVar3 = FUN_1e5dcc58410(param_1,lVar4,0xffffffff,0);
          FUN_1e5dcc55e80(param_1,1);
          if (iVar3 != 0) {
            FUN_1e5dcc55e80(lVar4,local_304);
            return iVar3;
          }
          local_304 = local_304 + 1;
        }
      }
      (*DAT_1e5dd3ea388)(lVar4,*(undefined8 *)((uVar1 & 0x7fffffffffff) + 0x28),
                         local_2e8 & 0xffffffff);
    }
  }
  return 0;
}

