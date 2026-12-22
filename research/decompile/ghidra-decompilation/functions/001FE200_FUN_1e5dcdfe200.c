/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdfe200
 * RVA: 0x1FE200
 * Ghidra symbol: FUN_1e5dcdfe200
 * Signature: undefined FUN_1e5dcdfe200(void)
 */

void FUN_1e5dcdfe200(byte *param_1)

{
  ushort uVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  
  lVar2 = *(longlong *)(param_1 + 0x70);
  lVar5 = (longlong)*(int *)(param_1 + 0x494) * 0x20;
  if ((*param_1 & 2) == 0) {
    uVar1 = *(ushort *)(lVar5 + 4 + lVar2);
    iVar4 = uVar1 + 0x7b;
    if (*(longlong *)(param_1 + 0x30) == 0) {
      FUN_1e5dcdfe170(param_1,uVar1,*(undefined2 *)(lVar5 + 6 + lVar2));
      FUN_1e5dcdfe170(param_1,iVar4,*(undefined2 *)(lVar5 + 6 + lVar2));
    }
    else {
      FUN_1e5dcdfe0d0();
      FUN_1e5dcdfe0d0(param_1,iVar4,*(undefined2 *)(lVar5 + 6 + lVar2));
    }
  }
  else {
    iVar4 = (uint)*(ushort *)(lVar5 + 6 + lVar2) * *(int *)(param_1 + 0x40) +
            (uint)*(ushort *)(lVar5 + 4 + lVar2);
    lVar6 = (longlong)iVar4;
    lVar3 = (longlong)(iVar4 + *(int *)(param_1 + 0x40));
    if (*(longlong *)(param_1 + 0x30) == 0) {
      *(undefined4 *)(*(longlong *)(param_1 + 0x38) + 4 + lVar3 * 4) = 0xffffffff;
      *(undefined4 *)(*(longlong *)(param_1 + 0x38) + lVar3 * 4) = 0xffffffff;
      *(undefined4 *)(*(longlong *)(param_1 + 0x38) + 4 + lVar6 * 4) = 0xffffffff;
      *(undefined4 *)(*(longlong *)(param_1 + 0x38) + lVar6 * 4) = 0xffffffff;
    }
    else {
      *(undefined1 *)(lVar3 + 1 + *(longlong *)(param_1 + 0x30)) = 0xff;
      *(undefined1 *)(lVar3 + *(longlong *)(param_1 + 0x30)) = 0xff;
      *(undefined1 *)(lVar6 + 1 + *(longlong *)(param_1 + 0x30)) = 0xff;
      *(undefined1 *)(lVar6 + *(longlong *)(param_1 + 0x30)) = 0xff;
    }
  }
  uVar1 = *(ushort *)(lVar5 + 4 + lVar2);
  *(float *)(param_1 + 0x54) =
       ((float)*(ushort *)(lVar5 + 6 + lVar2) + 0.5) * *(float *)(param_1 + 0x4c);
  *(float *)(param_1 + 0x50) = ((float)uVar1 + 0.5) * *(float *)(param_1 + 0x48);
  return;
}

