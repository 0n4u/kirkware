/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc3c6f0
 * RVA: 0x3C6F0
 * Ghidra symbol: FUN_1e5dcc3c6f0
 * Signature: undefined FUN_1e5dcc3c6f0(void)
 */

undefined8 FUN_1e5dcc3c6f0(undefined8 param_1,undefined4 param_2,longlong param_3)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  double dVar7;
  undefined4 local_res10 [2];
  longlong local_28 [3];
  ulonglong local_10;
  
  local_res10[0] = param_2;
  cVar1 = FUN_1e5dcc55ca0(param_1,0xffffffff);
  if (cVar1 == '\0') {
    return 0;
  }
  (*DAT_1e5dd3ea120)(param_1,0xffffffff,&DAT_1e5dd25ff58);
  iVar3 = (*DAT_1e5dd3ea118)(param_1,0xffffffff);
  if (iVar3 != 0) {
    uVar5 = FUN_1e5dcc52d50(local_28,param_1);
    FUN_1e5dcc1eb30(param_3,uVar5);
    if (0xf < local_10) {
      if ((0xfff < local_10 + 1) && (0x1f < (local_28[0] - *(longlong *)(local_28[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    FUN_1e5dcc55e80(param_1,1);
    if (*(longlong *)(param_3 + 0x10) != 0) {
      (*DAT_1e5dd3ea120)(param_1,0xffffffff,"color");
      puVar6 = (undefined4 *)FUN_1e5dcc3c250(local_res10,param_1);
      *(undefined4 *)(param_3 + 0x20) = *puVar6;
      FUN_1e5dcc55e80(param_1,1);
      *(undefined1 *)(param_3 + 0x28) = 0;
      *(undefined8 *)(param_3 + 0x2c) = 0;
      (*DAT_1e5dd3ea120)(param_1,0xffffffff,&DAT_1e5dd25fb54);
      iVar3 = (*DAT_1e5dd3ea130)(param_1,0xffffffff);
      if (iVar3 != 0) {
        dVar7 = (double)(*DAT_1e5dd3ea108)(param_1,0xffffffff);
        *(undefined1 *)(param_3 + 0x28) = 1;
        *(float *)(param_3 + 0x2c) = (float)dVar7;
      }
      FUN_1e5dcc55e80(param_1,1);
      (*DAT_1e5dd3ea120)(param_1,0xffffffff,&DAT_1e5dd25fb70);
      iVar3 = (*DAT_1e5dd3ea130)(param_1,0xffffffff);
      if (iVar3 != 0) {
        dVar7 = (double)(*DAT_1e5dd3ea108)(param_1,0xffffffff);
        *(undefined1 *)(param_3 + 0x28) = 1;
        *(float *)(param_3 + 0x30) = (float)dVar7;
      }
      FUN_1e5dcc55e80(param_1,1);
      (*DAT_1e5dd3ea120)(param_1,0xffffffff,"position");
      cVar1 = FUN_1e5dcc55ba0(param_1,0xffffffff);
      if (cVar1 == '\0') {
        uVar4 = FUN_1e5dcc3c4e0(param_1);
        *(undefined4 *)(param_3 + 0x24) = uVar4;
      }
      FUN_1e5dcc55e80(param_1,1);
      (*DAT_1e5dd3ea120)(param_1,0xffffffff,"outline");
      cVar1 = FUN_1e5dcc55c00(param_1,0xffffffff);
      if (cVar1 == '\0') {
        iVar3 = 1;
      }
      else {
        iVar3 = (*DAT_1e5dd3ea160)(param_1,0xffffffff);
      }
      *(bool *)(param_3 + 0x34) = iVar3 != 0;
      FUN_1e5dcc55e80(param_1,1);
      (*DAT_1e5dd3ea120)(param_1,0xffffffff,"side_font");
      cVar1 = FUN_1e5dcc55c00(param_1,0xffffffff);
      if ((cVar1 == '\0') || (iVar3 = (*DAT_1e5dd3ea160)(param_1,0xffffffff), iVar3 == 0)) {
        uVar2 = 0;
      }
      else {
        uVar2 = 1;
      }
      *(undefined1 *)(param_3 + 0x35) = uVar2;
      FUN_1e5dcc55e80(param_1,1);
      return 1;
    }
    return 0;
  }
  FUN_1e5dcc55e80(param_1,1);
  return 0;
}

