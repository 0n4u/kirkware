/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd07250
 * RVA: 0x107250
 * Ghidra symbol: FUN_1e5dcd07250
 * Signature: undefined FUN_1e5dcd07250(void)
 */

void FUN_1e5dcd07250(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined1 local_res8 [8];
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 local_20;
  
  *(undefined1 *)(*param_1 + 0x3d0) = 0;
  lVar1 = *param_1;
  if (*(char *)(lVar1 + 0x3d1) != '\0') {
    *(undefined1 *)(lVar1 + 0x3d1) = 0;
    uStack_30 = 0;
    local_28 = 0;
    local_20 = 0xf;
    local_38 = 0;
    FUN_1e5dcd0f880(lVar1,1000,&local_38);
    *(undefined4 *)(lVar1 + 0x3cc) = 1;
    lVar2 = *(longlong *)(lVar1 + 0x70);
    plVar3 = (longlong *)FUN_1e5dccd6c60(local_res8);
    *(longlong *)(lVar1 + 0x130) = *plVar3 + *(longlong *)(lVar2 + 0x100);
  }
  return;
}

