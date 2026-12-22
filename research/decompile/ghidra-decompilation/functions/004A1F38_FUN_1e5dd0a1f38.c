/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a1f38
 * RVA: 0x4A1F38
 * Ghidra symbol: FUN_1e5dd0a1f38
 * Signature: undefined FUN_1e5dd0a1f38(void)
 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_1e5dd0a1f38(undefined8 *param_1,undefined4 *param_2)

{
  undefined **ppuVar1;
  int *piVar2;
  undefined8 *puVar3;
  int iVar4;
  uint uVar5;
  undefined *puVar6;
  undefined **ppuVar7;
  undefined8 *puVar8;
  longlong lVar9;
  undefined4 uVar10;
  undefined *local_48;
  undefined **ppuStack_40;
  
  uVar10 = 0;
  puVar6 = *(undefined **)(param_2 + 0xe);
  iVar4 = *(int *)(puVar6 + (longlong)*(int *)(*(longlong *)(param_2 + 0xc) + 0xc) + 4);
  lVar9 = (longlong)*(int *)(puVar6 + iVar4 + 0x14) + 0xb0;
  local_48 = puVar6;
  puVar8 = (undefined8 *)_malloc_base();
  if (puVar8 == (undefined8 *)0x0) {
    LOCK();
    DAT_1e5dd2f8dc8 = DAT_1e5dd2f8dc8 + 1;
    UNLOCK();
    local_48 = &DAT_1e5dd2f8dd0;
    ppuStack_40 = &PTR_PTR_1e5dd2f8dc0;
    FUN_1e5dd0a1c78(param_1,&local_48);
    ppuVar7 = ppuStack_40;
    if (ppuStack_40 != (undefined **)0x0) {
      LOCK();
      ppuVar1 = ppuStack_40 + 1;
      iVar4 = *(int *)ppuVar1;
      *(int *)ppuVar1 = *(int *)ppuVar1 + -1;
      UNLOCK();
      if (iVar4 == 1) {
        (**(code **)*ppuStack_40)(ppuStack_40);
        LOCK();
        piVar2 = (int *)((longlong)ppuVar7 + 0xc);
        iVar4 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar4 == 1) {
          (**(code **)(*ppuVar7 + 8))(ppuVar7);
        }
      }
    }
  }
  else {
    FUN_1e5dd0a2268(puVar8 + 0x16,*(undefined8 *)(param_2 + 10),puVar6 + iVar4,puVar6,uVar10,lVar9);
    *puVar8 = 0;
    puVar8[1] = 0;
    *(undefined4 *)(puVar8 + 1) = 1;
    *(undefined4 *)((longlong)puVar8 + 0xc) = 1;
    *puVar8 = &PTR_FUN_1e5dd1f2ee8;
    puVar8[0x15] = 0;
    puVar3 = puVar8 + 2;
    *(undefined4 *)puVar3 = *param_2;
    *(uint *)((longlong)puVar8 + 0x14) = param_2[1] | 1;
    puVar8[3] = 0;
    puVar8[4] = 0;
    uVar5 = param_2[6];
    *(uint *)(puVar8 + 5) = uVar5;
    if (0xf < uVar5) {
      uVar5 = 0xf;
    }
    FUN_1e5dd16b4d0(puVar8 + 6,param_2 + 8,(ulonglong)uVar5 * 8);
    FUN_1e5dd16b110(puVar3 + (ulonglong)uVar5 + 4,0,(ulonglong)(0xf - uVar5) << 3);
    puVar8[7] = puVar8 + 0x16;
    *param_1 = puVar3;
    param_1[1] = puVar8;
  }
  return;
}

