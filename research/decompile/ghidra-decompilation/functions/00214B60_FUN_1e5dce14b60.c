/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce14b60
 * RVA: 0x214B60
 * Ghidra symbol: FUN_1e5dce14b60
 * Signature: undefined FUN_1e5dce14b60(void)
 */

void FUN_1e5dce14b60(longlong param_1,int *param_2,undefined8 param_3,int param_4)

{
  int iVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  
  iVar1 = *(int *)(param_1 + 0xc);
  lVar3 = FUN_1e5dce147b0(param_2 + 8,0,iVar1);
  if ((lVar3 != 0) && (0 < iVar1)) {
    lVar4 = 0;
    do {
      *(undefined2 *)(lVar3 + lVar4 * 2) =
           *(undefined2 *)(*(longlong *)(param_1 + 0x20) + lVar4 * 2);
      lVar4 = lVar4 + 1;
    } while (lVar4 < iVar1);
  }
  FUN_1e5dce13130(param_1,0,*(undefined4 *)(param_1 + 0xc));
  param_2[1] = 0;
  param_2[2] = 0;
  *param_2 = 0;
  if (0 < param_4) {
    cVar2 = FUN_1e5dce13200(param_1,0,param_3,param_4);
    if (cVar2 != '\0') {
      param_2[2] = param_4;
      param_2[1] = param_4;
      *param_2 = param_4;
      *(undefined1 *)((longlong)param_2 + 0x16) = 0;
    }
  }
  return;
}

