/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdca250
 * RVA: 0x1CA250
 * Ghidra symbol: FUN_1e5dcdca250
 * Signature: undefined FUN_1e5dcdca250(void)
 */

void FUN_1e5dcdca250(int param_1,longlong param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  
  lVar1 = DAT_1e5dd3ea8c8;
  iVar3 = *(int *)(DAT_1e5dd3ea8c8 + 0x40a8);
  if (iVar3 != 0) {
    if ((*(longlong *)(DAT_1e5dd3ea8c8 + 0x4060) != 0) &&
       (iVar3 == *(int *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4060) + 0x7c))) {
      if ((*(byte *)(DAT_1e5dd3ea8c8 + 0x5ff4) & 1) != 0) {
        FUN_1e5dcdde510("SetActiveID() cancel MovingWindow\n");
        iVar3 = *(int *)(lVar1 + 0x40a8);
      }
      *(undefined8 *)(lVar1 + 0x4060) = 0;
    }
    if (*(int *)(lVar1 + 0x4ed0) == iVar3) {
      FUN_1e5dce15070();
    }
  }
  iVar3 = *(int *)(lVar1 + 0x40a8);
  *(bool *)(lVar1 + 0x40b4) = iVar3 != param_1;
  if (iVar3 != param_1) {
    if ((*(byte *)(lVar1 + 0x5ff4) & 1) != 0) {
      puVar5 = &DAT_1e5dd243c45;
      if (param_2 == 0) {
        puVar4 = &DAT_1e5dd243c45;
      }
      else {
        puVar4 = *(undefined1 **)(param_2 + 8);
      }
      if (*(longlong *)(lVar1 + 0x40c8) != 0) {
        puVar5 = *(undefined1 **)(*(longlong *)(lVar1 + 0x40c8) + 8);
      }
      FUN_1e5dcdde510("SetActiveID() old:0x%08X (window \"%s\") -> new:0x%08X (window \"%s\")\n",
                      iVar3,puVar5,param_1,puVar4);
    }
    *(undefined4 *)(lVar1 + 0x40b0) = 0;
    *(undefined2 *)(lVar1 + 0x40b7) = 0;
    *(undefined4 *)(lVar1 + 0x40d4) = 0xffffffff;
    if (param_1 != 0) {
      *(int *)(lVar1 + 0x40e8) = param_1;
      *(undefined4 *)(lVar1 + 0x40ec) = 0;
    }
  }
  *(int *)(lVar1 + 0x40a8) = param_1;
  *(undefined2 *)(lVar1 + 0x40b5) = 0;
  *(longlong *)(lVar1 + 0x40c8) = param_2;
  *(undefined1 *)(lVar1 + 0x40b9) = 0;
  if (param_1 != 0) {
    *(int *)(lVar1 + 0x40ac) = param_1;
    if ((*(int *)(lVar1 + 0x4b28) == param_1) || (uVar2 = 1, *(int *)(lVar1 + 0x4b38) == param_1)) {
      uVar2 = *(undefined4 *)(lVar1 + 0x4b4c);
    }
    *(undefined4 *)(lVar1 + 0x40d0) = uVar2;
  }
  *(undefined4 *)(lVar1 + 0x4980) = 0;
  *(undefined1 *)(lVar1 + 0x4984) = 0;
  *(undefined4 *)(lVar1 + 0x4988) = 0;
  return;
}

