/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd68370
 * RVA: 0x168370
 * Ghidra symbol: FUN_1e5dcd68370
 * Signature: undefined FUN_1e5dcd68370(void)
 */

void FUN_1e5dcd68370(longlong param_1,uint param_2)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  
  *(undefined4 *)(param_1 + 0x3d34c) = 1;
  if (*(int *)(param_1 + 0x3d338) != 0) {
    FUN_1e5dcd68110(param_1,*(uint *)(param_1 + 0x33be4) & param_2);
  }
  FUN_1e5dcd65500(param_1 + 0x3d2f0);
  if (*(int *)(param_1 + 0x3d330) == 0) {
    lVar3 = *(longlong *)(param_1 + 0x3d308) - *(longlong *)(param_1 + 0x3d318);
    lVar2 = (*(code *)**(undefined8 **)(param_1 + 0x3d320))
                      (*(undefined8 **)(param_1 + 0x3d320),*(longlong *)(param_1 + 0x3d318),lVar3);
    if (lVar3 != lVar2) {
      *(undefined4 *)(param_1 + 0x3d330) = 9;
    }
    *(longlong *)(param_1 + 0x3d328) = *(longlong *)(param_1 + 0x3d328) + lVar3;
    *(undefined8 *)(param_1 + 0x3d308) = *(undefined8 *)(param_1 + 0x3d318);
  }
  if (*(int *)(param_1 + 0x3d354) == 0) {
    iVar1 = 0;
    if (*(int *)(param_1 + 0x3d330) != 0) {
      *(undefined4 *)(param_1 + 0x3d354) = 9;
      iVar1 = 9;
    }
    if (*(int *)(param_1 + 0xc0) != 0) {
      *(undefined4 *)(param_1 + 0x3d34c) = 1;
      *(undefined4 *)(param_1 + 0x3d354) = 8;
      return;
    }
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x3d34c) = 1;
    }
  }
  return;
}

