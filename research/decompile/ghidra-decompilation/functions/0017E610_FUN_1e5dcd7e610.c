/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd7e610
 * RVA: 0x17E610
 * Ghidra symbol: FUN_1e5dcd7e610
 * Signature: undefined FUN_1e5dcd7e610(void)
 */

undefined8 FUN_1e5dcd7e610(undefined8 param_1,undefined4 param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  int iVar2;
  undefined8 uVar3;
  char *pcVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  longlong local_28 [3];
  ulonglong local_10;
  
  FUN_1e5dcc58280(1);
  iVar2 = (*DAT_1e5dd3ea4b0)(param_1,param_2,0);
  if (iVar2 == 0) {
    FUN_1e5dcc58280(0);
    return 1;
  }
  FUN_1e5dcc58280(0);
  iVar2 = (*DAT_1e5dd3ea118)(param_1,0xffffffff);
  if (iVar2 == 0) {
    uVar1 = param_3[3];
    if (0xe < uVar1) {
      puVar5 = param_3;
      if (0xf < uVar1) {
        puVar5 = (undefined8 *)*param_3;
      }
      param_3[2] = 0xf;
      FUN_1e5dd16b4d0(puVar5,"net call failed",0xf);
      *(undefined1 *)((longlong)puVar5 + 0xf) = 0;
      FUN_1e5dcc55e80(param_1,1);
      return 0;
    }
    uVar6 = 0x7fffffffffffffff;
    if (uVar1 <= 0x7fffffffffffffff - (uVar1 >> 1)) {
      uVar1 = uVar1 + (uVar1 >> 1);
      uVar6 = 0xf;
      if (0xf < uVar1) {
        uVar6 = uVar1;
      }
    }
    pcVar4 = (char *)FUN_1e5dcc108e0(uVar6 + 1);
    param_3[2] = 0xf;
    param_3[3] = uVar6;
    builtin_strncpy(pcVar4,"net call failed",0x10);
    *param_3 = pcVar4;
  }
  else {
    uVar3 = FUN_1e5dcc557e0(local_28,param_1);
    FUN_1e5dcc1eb30(param_3,uVar3);
    if (0xf < local_10) {
      if (0xfff < local_10 + 1) {
        if (0x1f < (local_28[0] - *(longlong *)(local_28[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_1e5dcd2e250();
      FUN_1e5dcc55e80(param_1,1);
      return 0;
    }
  }
  FUN_1e5dcc55e80(param_1,1);
  return 0;
}

