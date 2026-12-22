/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf89c90
 * RVA: 0x389C90
 * Ghidra symbol: FUN_1e5dcf89c90
 * Signature: undefined FUN_1e5dcf89c90(void)
 */

int FUN_1e5dcf89c90(longlong *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  longlong lVar4;
  undefined4 local_res8 [2];
  
  lVar4 = *param_1;
  iVar1 = 0;
  if ((*(byte *)(lVar4 + 8) & 2) != 0) {
    iVar1 = (**(code **)(*(longlong *)(lVar4 + 0x2d0) + 0xe0))(lVar4,param_2,local_res8);
    if (iVar1 == 0) {
      lVar4 = *param_1;
      *(undefined4 *)(param_1 + 0x13) = local_res8[0];
      if ((*(byte *)(lVar4 + 8) & 1) != 0) {
        FUN_1e5dcf79ae0();
        FUN_1e5dcf96850(param_1);
        return 0;
      }
      iVar1 = (**(code **)(*(longlong *)(lVar4 + 0x2d0) + 0xe8))(lVar4,local_res8[0],param_1 + 3);
      if (iVar1 == 0) {
        return 0;
      }
      *(undefined4 *)(param_1 + 0x13) = 0xffffffff;
      return iVar1;
    }
    *(undefined4 *)(param_1 + 0x13) = 0xffffffff;
  }
  iVar2 = FUN_1e5dcf795b0(*param_1,param_2);
  if (((iVar2 == 0) && (iVar2 = iVar1, (*(byte *)(*param_1 + 8) & 1) != 0)) &&
     (iVar2 = FUN_1e5dcf96850(param_1), iVar2 == 0)) {
    lVar4 = 0xc;
    if (*(ushort *)param_1[8] <= ((ushort *)param_1[8])[1]) {
      lVar4 = 0x10;
    }
    if ((*param_2 == 4) || (iVar1 = *(int *)(lVar4 + (longlong)param_2), iVar1 == 0)) {
      iVar1 = 0x48;
    }
    uVar3 = FUN_1e5dcf77650(*(undefined2 *)((longlong)param_1 + 0x6c),0x1200,iVar1);
    *(undefined4 *)((longlong)param_1 + 0x9c) = uVar3;
  }
  return iVar2;
}

