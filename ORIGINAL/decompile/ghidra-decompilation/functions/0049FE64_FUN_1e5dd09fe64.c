/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09fe64
 * RVA: 0x49FE64
 * Ghidra symbol: FUN_1e5dd09fe64
 * Signature: undefined FUN_1e5dd09fe64(void)
 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_1e5dd09fe64(longlong param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  longlong lVar3;
  _Lockit local_res8 [8];
  
  std::_Lockit::_Lockit(local_res8,0);
  lVar3 = *(longlong *)(param_1 + 0x18);
  while (lVar3 != 0) {
    lVar3 = lVar3 + -1;
    plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x10) + lVar3 * 8);
    if (plVar1 != (longlong *)0x0) {
      puVar2 = (undefined8 *)(**(code **)(*plVar1 + 0x10))();
      if (puVar2 != (undefined8 *)0x0) {
        (**(code **)*puVar2)(puVar2,1);
      }
    }
  }
  thunk_FUN_1e5dd0e06e0(*(undefined8 *)(param_1 + 0x10));
  std::_Lockit::~_Lockit(local_res8);
  return;
}

