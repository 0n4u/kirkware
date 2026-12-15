/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd074c0
 * RVA: 0x1074C0
 * Ghidra symbol: FUN_1e5dcd074c0
 * Signature: undefined FUN_1e5dcd074c0(void)
 */

void FUN_1e5dcd074c0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined1 local_res10 [24];
  undefined8 local_28;
  longlong lStack_20;
  
  lVar1 = *param_1;
  plVar3 = (longlong *)FUN_1e5dccd6c60(local_res10);
  if ((*plVar3 == *(longlong *)(lVar1 + 0x3f8)) || (*plVar3 < *(longlong *)(lVar1 + 0x3f8))) {
    local_28 = 0;
    lStack_20 = 0;
    lVar2 = *(longlong *)(lVar1 + 0x488);
    if (lVar2 != 0) {
      local_28 = *(undefined8 *)(lVar1 + 0x480);
      LOCK();
      *(int *)(lVar2 + 0xc) = *(int *)(lVar2 + 0xc) + 1;
      UNLOCK();
      lStack_20 = lVar2;
    }
    FUN_1e5dcce1020(lVar1 + 0x400,&local_28);
  }
  else if (*(code **)(lVar1 + 1000) != (code *)0x0) {
    (**(code **)(lVar1 + 1000))(*(int *)(lVar1 + 0x3f0) + lVar1);
  }
  return;
}

