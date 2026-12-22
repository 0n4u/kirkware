/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc52820
 * RVA: 0x52820
 * Ghidra symbol: FUN_1e5dcc52820
 * Signature: undefined FUN_1e5dcc52820(void)
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

ulonglong FUN_1e5dcc52820(undefined8 param_1,undefined1 *param_2)

{
  char cVar1;
  int iVar2;
  HANDLE pvVar3;
  undefined1 *puVar4;
  char *pcVar5;
  longlong *plVar6;
  longlong lVar7;
  undefined1 *puVar8;
  int local_1088;
  ulonglong local_1080;
  ulonglong local_1070;
  ulonglong local_1068;
  undefined1 local_1048 [16];
  ulonglong local_1038;
  uint local_1030;
  undefined1 local_1018 [2048];
  undefined1 local_818 [2048];
  undefined8 uStack_18;
  
  uStack_18 = 0x1e5dcc52836;
  local_1070 = 0;
  local_1068 = 0;
  pvVar3 = GetCurrentProcess();
  iVar2 = K32GetModuleInformation(pvVar3,param_1,&local_1038,0x18);
  if (iVar2 != 0) {
    local_1070 = local_1038;
    local_1068 = (ulonglong)local_1030;
  }
  if ((local_1070 != 0) && (local_1068 != 0)) {
    iVar2 = (int)*(undefined8 *)(param_2 + 8) + -1;
    puVar4 = param_2;
    puVar8 = local_1048;
    for (lVar7 = 0x10; lVar7 != 0; lVar7 = lVar7 + -1) {
      *puVar8 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar8 = puVar8 + 1;
    }
    puVar4 = (undefined1 *)FUN_1e5dcc526e0(local_818,local_1048);
    puVar8 = local_1018;
    for (lVar7 = 0x800; lVar7 != 0; lVar7 = lVar7 + -1) {
      *puVar8 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar8 = puVar8 + 1;
    }
    local_1080 = local_1070;
    lVar7 = *(longlong *)(param_2 + 8);
    for (; local_1088 = iVar2, local_1080 <= (local_1070 + local_1068) - lVar7;
        local_1080 = local_1080 + *plVar6) {
      for (; (-1 < local_1088 &&
             ((pcVar5 = (char *)FUN_1e5dcc619d0(param_2,(longlong)local_1088), *pcVar5 == '?' ||
              (cVar1 = *(char *)(local_1080 + (longlong)local_1088),
              pcVar5 = (char *)FUN_1e5dcc619d0(param_2,(longlong)local_1088), cVar1 == *pcVar5))));
          local_1088 = local_1088 + -1) {
      }
      if (local_1088 < 0) {
        return local_1080;
      }
      plVar6 = (longlong *)FUN_1e5dcc61700(local_1018,*(undefined1 *)(local_1080 + (longlong)iVar2))
      ;
    }
  }
  return 0;
}

