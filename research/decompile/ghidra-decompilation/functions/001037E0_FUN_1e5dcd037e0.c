/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd037e0
 * RVA: 0x1037E0
 * Ghidra symbol: FUN_1e5dcd037e0
 * Signature: undefined FUN_1e5dcd037e0(void)
 */

void FUN_1e5dcd037e0(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong local_res8;
  undefined4 uStack_24;
  
  if (*(longlong *)(param_1 + 0x18) != *(longlong *)(param_1 + 0x20)) {
    FUN_1e5dccd6c60(&local_res8);
    plVar3 = *(longlong **)(param_1 + 0x18);
    if (plVar3 != *(longlong **)(param_1 + 0x20)) {
      do {
        if ((local_res8 != *plVar3) && (local_res8 < *plVar3)) {
          return;
        }
        plVar3 = (longlong *)plVar3[1];
        lVar1 = *plVar3;
        while (lVar1 != 0) {
          lVar2 = *(longlong *)(lVar1 + 0x20);
          *plVar3 = lVar2;
          if (lVar2 == 0) {
            plVar3[1] = 0;
          }
          *(undefined8 *)(lVar1 + 0x20) = 0;
          *(undefined8 *)(lVar1 + 0x20) = 0;
          *(undefined4 *)(lVar1 + 0x38) = 0;
          *(undefined4 *)(lVar1 + 0x3c) = uStack_24;
          *(undefined4 *)(lVar1 + 0x40) = 0xdd2faa68;
          *(undefined4 *)(lVar1 + 0x44) = 0x1e5;
          if (param_2[1] == 0) {
            *param_2 = lVar1;
          }
          else {
            *(longlong *)(param_2[1] + 0x20) = lVar1;
          }
          param_2[1] = lVar1;
          lVar1 = *plVar3;
        }
        FUN_1e5dcd08440(param_1);
        plVar3 = *(longlong **)(param_1 + 0x18);
      } while (plVar3 != *(longlong **)(param_1 + 0x20));
    }
  }
  return;
}

