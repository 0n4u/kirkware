/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd1f4a0
 * RVA: 0x11F4A0
 * Ghidra symbol: FUN_1e5dcd1f4a0
 * Signature: undefined FUN_1e5dcd1f4a0(void)
 */

void FUN_1e5dcd1f4a0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong *local_res8;
  undefined4 local_38 [2];
  undefined **local_30;
  longlong local_28;
  longlong *local_20;
  LPVOID local_18;
  
  local_28 = *param_1;
  local_res8 = param_1;
  local_18 = TlsGetValue(DAT_1e5dd76e708);
  local_20 = &local_28;
  TlsSetValue(DAT_1e5dd76e708,&local_28);
  local_38[0] = 0;
  local_30 = &PTR_PTR_1e5dd2faa68;
  lVar1 = *param_1;
  lVar2 = *(longlong *)(lVar1 + 0x20);
  while (lVar2 != 0) {
    plVar3 = *(longlong **)(lVar1 + 0x20);
    if (plVar3 != (longlong *)0x0) {
      lVar4 = *plVar3;
      *(longlong *)(lVar1 + 0x20) = lVar4;
      if (lVar4 == 0) {
        *(undefined8 *)(lVar1 + 0x28) = 0;
      }
      *plVar3 = 0;
    }
    (**(code **)(lVar2 + 8))(*param_1,lVar2,local_38,0);
    lVar1 = *param_1;
    lVar2 = *(longlong *)(lVar1 + 0x20);
  }
  TlsSetValue(DAT_1e5dd76e708,local_18);
  FUN_1e5dcd1fed0(&local_res8);
  return;
}

