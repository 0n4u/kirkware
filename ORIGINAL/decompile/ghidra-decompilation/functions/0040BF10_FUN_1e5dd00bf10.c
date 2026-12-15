/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd00bf10
 * RVA: 0x40BF10
 * Ghidra symbol: FUN_1e5dd00bf10
 * Signature: undefined FUN_1e5dd00bf10(void)
 */

ulonglong FUN_1e5dd00bf10(longlong param_1,longlong param_2,undefined4 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  int iVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  uint uVar9;
  longlong lVar10;
  int local_res10 [2];
  undefined8 local_38 [2];
  
  uVar7 = 0;
  if (*(char *)(param_2 + 0x3d0) == '\0') {
    return 0;
  }
  switch(*(undefined1 *)(param_1 + 0x1350)) {
  default:
    local_res10[0] = 0x10;
    break;
  case 1:
  case 2:
    local_res10[0] = 8;
    break;
  case 0x1e:
    iVar2 = FUN_1e5dd038850(param_1,param_2);
    uVar3 = uVar7;
    if (iVar2 == 0) {
      local_res10[0] = 0x20;
      uVar3 = 4;
    }
    uVar8 = 2 - (ulonglong)(iVar2 != 0);
    *(undefined4 *)((longlong)local_res10 + uVar3) = 0x10;
    goto LAB_1e5dd00bfd6;
  case 0x1f:
    uVar3 = FUN_1e5dd038850(param_1,param_2);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    local_res10[0] = 0x20;
  }
  uVar8 = 1;
LAB_1e5dd00bfd6:
  local_38[0] = 0;
  lVar4 = (*(code *)PTR__calloc_base_1e5dd2f6db8)(1,0xa8);
  if (lVar4 == 0) {
    uVar9 = 0x1b;
  }
  else {
    *(undefined8 *)(lVar4 + 8) = param_4;
    puVar5 = (undefined8 *)(lVar4 + 0x28);
    do {
      iVar2 = local_res10[uVar7];
      *(int *)((longlong)puVar5 + 0x2c) = iVar2;
      if (iVar2 == 8) {
        *puVar5 = &DAT_1e5dd1b0fc4;
      }
      else if (iVar2 == 0x10) {
        *puVar5 = &DAT_1e5dd1b0fc8;
      }
      else if (iVar2 == 0x20) {
        *puVar5 = &DAT_1e5dd1b0fcc;
      }
      else {
        *(undefined4 *)(puVar5 + 2) = 2;
      }
      uVar7 = uVar7 + 1;
      puVar5 = puVar5 + 7;
    } while (uVar7 < uVar8);
    if (uVar7 < 2) {
      puVar6 = (undefined4 *)(uVar7 * 0x38 + 0x54 + lVar4);
      lVar10 = 2 - uVar7;
      do {
        *puVar6 = 0;
        puVar6 = puVar6 + 0xe;
        lVar10 = lVar10 + -1;
      } while (lVar10 != 0);
    }
    *(ulonglong *)(lVar4 + 0x98) = uVar8;
    uVar9 = FUN_1e5dd001c70(local_38,&PTR_s_HTTPS_CONNECT_1e5dd2f7520,lVar4);
    FUN_1e5dcfe91e0(param_1,local_38[0],"created with %zu ALPNs -> %d",*(undefined8 *)(lVar4 + 0x98)
                    ,uVar9);
    if (uVar9 == 0) {
      FUN_1e5dd00c4d0(local_38[0],param_1);
      uVar1 = local_38[0];
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(0);
      FUN_1e5dd001fe0(param_1,param_2,param_3,uVar1);
      goto LAB_1e5dd00c007;
    }
  }
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar4);
LAB_1e5dd00c007:
  return (ulonglong)uVar9;
}

