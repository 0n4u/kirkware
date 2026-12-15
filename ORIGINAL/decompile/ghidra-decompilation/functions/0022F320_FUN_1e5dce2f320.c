/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce2f320
 * RVA: 0x22F320
 * Ghidra symbol: FUN_1e5dce2f320
 * Signature: undefined FUN_1e5dce2f320(void)
 */

void FUN_1e5dce2f320(undefined8 param_1,longlong param_2,int param_3)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  int iVar5;
  undefined8 *puVar6;
  longlong lVar7;
  
  if (*(int *)(param_2 + 4) != 1) {
    iVar1 = *(int *)(param_2 + 8);
    if (iVar1 < param_3) {
      FUN_1e5dce00cd0(param_2 + 8,param_3);
      iVar3 = *(int *)(param_2 + 0xc);
      if (iVar3 < param_3) {
        if (iVar3 == 0) {
          iVar3 = 8;
        }
        else {
          iVar3 = iVar3 / 2 + iVar3;
        }
        iVar5 = param_3;
        if (param_3 < iVar3) {
          iVar5 = iVar3;
        }
        FUN_1e5dce00cd0(param_2 + 8,iVar5);
      }
      *(int *)(param_2 + 8) = param_3;
    }
    lVar4 = (longlong)*(int *)(param_2 + 4);
    *(int *)(param_2 + 4) = param_3;
    if (lVar4 < param_3) {
      lVar7 = lVar4 << 5;
      do {
        puVar6 = (undefined8 *)(*(longlong *)(param_2 + 0x10) + lVar7);
        if (lVar4 < iVar1) {
          iVar3 = *(int *)((longlong)puVar6 + 4);
          if (iVar3 < 0) {
            iVar3 = iVar3 + (iVar3 + 1 >> 1);
            iVar5 = 0;
            if (0 < iVar3) {
              iVar5 = iVar3;
            }
            FUN_1e5dcddfa50(puVar6,iVar5);
          }
          *(undefined4 *)puVar6 = 0;
          lVar2 = *(longlong *)(param_2 + 0x10);
          iVar3 = *(int *)(lVar2 + 0x14 + lVar7);
          if (iVar3 < 0) {
            iVar3 = (iVar3 + 1 >> 1) + iVar3;
            iVar5 = 0;
            if (0 < iVar3) {
              iVar5 = iVar3;
            }
            FUN_1e5dcddf4f0(lVar2 + 0x10 + lVar7,iVar5);
          }
          *(undefined4 *)(lVar2 + 0x10 + lVar7) = 0;
        }
        else if (puVar6 != (undefined8 *)0x0) {
          *puVar6 = 0;
          puVar6[1] = 0;
          puVar6[2] = 0;
          puVar6[3] = 0;
          *puVar6 = 0;
          puVar6[1] = 0;
          puVar6[2] = 0;
          puVar6[3] = 0;
        }
        lVar4 = lVar4 + 1;
        lVar7 = lVar7 + 0x20;
      } while (lVar4 < param_3);
    }
    return;
  }
  FUN_1e5dcdfc0a0(param_2,param_2,param_3);
  return;
}

