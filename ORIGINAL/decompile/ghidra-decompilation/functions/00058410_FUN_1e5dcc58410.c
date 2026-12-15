/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc58410
 * RVA: 0x58410
 * Ghidra symbol: FUN_1e5dcc58410
 * Signature: undefined FUN_1e5dcc58410(void)
 */

int FUN_1e5dcc58410(undefined8 param_1,undefined8 param_2,undefined4 param_3,char param_4)

{
  uint uVar1;
  ulonglong uVar2;
  code *pcVar3;
  code *pcVar4;
  code *pcVar5;
  int iVar6;
  ulonglong *puVar7;
  longlong lVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  ulonglong uVar13;
  undefined4 uVar14;
  int local_508;
  int local_504;
  ulonglong local_4e0;
  undefined1 local_2e0 [32];
  undefined1 local_2c0 [32];
  undefined1 local_2a0 [32];
  ulonglong local_280;
  undefined1 local_278 [32];
  undefined1 local_258 [32];
  undefined1 local_238 [32];
  undefined1 local_218 [32];
  undefined1 local_1f8 [32];
  undefined1 local_1d8 [32];
  undefined1 local_1b8 [32];
  undefined1 local_198 [32];
  undefined1 local_178 [32];
  undefined1 local_158 [32];
  undefined1 local_138 [32];
  undefined1 local_118 [44];
  int local_ec;
  undefined1 local_98 [44];
  int local_6c;
  
  iVar6 = (*DAT_1e5dd3ea548)(param_1,param_3);
  pcVar5 = DAT_1e5dd3ea598;
  pcVar4 = DAT_1e5dd3ea590;
  pcVar3 = DAT_1e5dd3ea218;
  switch(iVar6) {
  case 0:
    (*DAT_1e5dd3ea458)(param_2);
    break;
  case 1:
    uVar14 = (*DAT_1e5dd3ea160)(param_1,param_3);
    (*pcVar5)(param_2,uVar14);
    break;
  default:
    if (param_4 != '\0') {
      return iVar6;
    }
    uVar11 = (*DAT_1e5dd3ea328)(param_1,iVar6);
    uVar12 = FUN_1e5dcc0f4c0(local_198);
    uVar12 = FUN_1e5dcc35a60(local_1b8,uVar12,"reflection unsupported datatype: ");
    uVar11 = FUN_1e5dcc35a60(local_1d8,uVar12,uVar11);
    uVar11 = FUN_1e5dcc0f3c0(uVar11);
    (*pcVar3)(param_2,uVar11);
    thunk_FUN_1e5dcc10ce0(local_1d8);
    thunk_FUN_1e5dcc10ce0(local_1b8);
    thunk_FUN_1e5dcc10ce0(local_198);
    break;
  case 3:
    uVar14 = (*DAT_1e5dd3ea128)(param_1,param_3);
    (*pcVar4)(param_2,uVar14);
    break;
  case 4:
    uVar11 = FUN_1e5dcc557e0(local_178,param_1,param_3);
    FUN_1e5dcc55850(param_2,uVar11);
    break;
  case 5:
    iVar6 = (*DAT_1e5dd3ea338)(param_1,param_3);
    if (iVar6 != 0) {
      FUN_1e5dcc55e80(param_1,1);
      FUN_1e5dcc55e50(param_2);
      return 0;
    }
    iVar6 = FUN_1e5dcc582c0(param_1,param_2,param_3,param_4);
    if (iVar6 != 0) {
      return iVar6;
    }
    break;
  case 6:
    puVar7 = (ulonglong *)FUN_1e5dcc55920(param_1,param_3);
    uVar2 = *puVar7;
    if (*(char *)((uVar2 & 0x7fffffffffff) + 10) == '\0') {
      FUN_1e5dcc0ca20(local_2a0,&DAT_1e5dd243c45);
      FUN_1e5dcc53150(local_2c0,param_1,param_3);
      uVar11 = FUN_1e5dcc0f400(local_158,local_2a0);
      uVar12 = FUN_1e5dcc0f400(local_138,local_2c0);
      FUN_1e5dcc58ff0(local_2e0,param_2,uVar12,uVar11);
      lVar8 = FUN_1e5dcc0f3b0(local_2e0);
      pcVar3 = DAT_1e5dd3ea218;
      if (lVar8 == 0) {
        (*DAT_1e5dd3ea168)(param_1,param_3);
        iVar6 = (*DAT_1e5dd3ea510)(param_1,&DAT_1e5dd261cc4,local_118);
        if ((iVar6 != 0) && (0 < local_ec)) {
          local_508 = 1;
          while ((local_508 <= local_ec &&
                 (lVar8 = (*DAT_1e5dd3ea500)(param_1,param_3,local_508), lVar8 != 0))) {
            iVar6 = FUN_1e5dcc58410(param_1,param_2,0xffffffff,param_4);
            FUN_1e5dcc55e80(param_1,1);
            if (iVar6 != 0) {
              thunk_FUN_1e5dcc10ce0(local_2e0);
              thunk_FUN_1e5dcc10ce0(local_2c0);
              thunk_FUN_1e5dcc10ce0(local_2a0);
              return iVar6;
            }
            (*DAT_1e5dd3ea368)(param_2,0xfffffffe,local_508);
            local_508 = local_508 + 1;
          }
        }
        thunk_FUN_1e5dcc10ce0(local_2e0);
        thunk_FUN_1e5dcc10ce0(local_2c0);
        thunk_FUN_1e5dcc10ce0(local_2a0);
      }
      else {
        if (param_4 != '\0') {
          thunk_FUN_1e5dcc10ce0(local_2e0);
          thunk_FUN_1e5dcc10ce0(local_2c0);
          thunk_FUN_1e5dcc10ce0(local_2a0);
          return iVar6;
        }
        uVar11 = (*DAT_1e5dd3ea328)(param_1,iVar6);
        uVar12 = FUN_1e5dcc0f4c0(local_1f8);
        uVar12 = FUN_1e5dcc35a60(local_218,uVar12,"reflection transfer error: ");
        uVar11 = FUN_1e5dcc35a60(local_238,uVar12,uVar11);
        uVar11 = FUN_1e5dcc35a60(local_258,uVar11,&DAT_1e5dd261dc4);
        uVar11 = FUN_1e5dcc5f9f0(local_278,uVar11,local_2e0);
        uVar11 = FUN_1e5dcc0f3c0(uVar11);
        (*pcVar3)(param_2,uVar11);
        thunk_FUN_1e5dcc10ce0(local_278);
        thunk_FUN_1e5dcc10ce0(local_258);
        thunk_FUN_1e5dcc10ce0(local_238);
        thunk_FUN_1e5dcc10ce0(local_218);
        thunk_FUN_1e5dcc10ce0(local_1f8);
        thunk_FUN_1e5dcc10ce0(local_2e0);
        thunk_FUN_1e5dcc10ce0(local_2c0);
        thunk_FUN_1e5dcc10ce0(local_2a0);
      }
    }
    else {
      local_4e0 = 0;
      (*DAT_1e5dd3ea168)(param_1,param_3);
      iVar6 = (*DAT_1e5dd3ea510)(param_1,&DAT_1e5dd261cc4,local_98);
      if ((iVar6 != 0) && (0 < local_6c)) {
        local_4e0 = (ulonglong)local_6c;
        local_504 = 1;
        while (((ulonglong)(longlong)local_504 <= local_4e0 &&
               (lVar8 = (*DAT_1e5dd3ea500)(param_1,param_3,local_504), lVar8 != 0))) {
          iVar6 = FUN_1e5dcc58410(param_1,param_2,0xffffffff,param_4);
          FUN_1e5dcc55e80(param_1,1);
          if (iVar6 != 0) {
            FUN_1e5dcc55e80(param_2,local_504);
            return iVar6;
          }
          local_504 = local_504 + 1;
        }
      }
      (*DAT_1e5dd3ea388)(param_2,*(undefined8 *)((uVar2 & 0x7fffffffffff) + 0x28),
                         local_4e0 & 0xffffffff);
    }
    break;
  case 7:
    puVar7 = (ulonglong *)FUN_1e5dcc55920(param_1,param_3);
    uVar2 = *puVar7;
    uVar1 = *(uint *)((uVar2 & 0x7fffffffffff) + 0x18);
    puVar9 = (undefined1 *)(*DAT_1e5dd3ea490)(param_1,param_3);
    puVar10 = (undefined1 *)(*DAT_1e5dd3ea408)(param_2,uVar1);
    for (uVar13 = (ulonglong)uVar1; uVar13 != 0; uVar13 = uVar13 - 1) {
      *puVar10 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar10 = puVar10 + 1;
    }
    puVar7 = (ulonglong *)FUN_1e5dcc55920(param_2,0xffffffff);
    *(undefined1 *)((*puVar7 & 0x7fffffffffff) + 10) =
         *(undefined1 *)((uVar2 & 0x7fffffffffff) + 10);
    break;
  case 9:
    puVar7 = (ulonglong *)FUN_1e5dcc55920(param_1,param_3);
    local_280 = *puVar7 & 0x7fffffffffff;
    (*DAT_1e5dd3ea458)(param_2);
  }
  return 0;
}

