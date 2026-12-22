/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd4dec0
 * RVA: 0x14DEC0
 * Ghidra symbol: FUN_1e5dcd4dec0
 * Signature: undefined FUN_1e5dcd4dec0(void)
 */

undefined4 FUN_1e5dcd4dec0(longlong param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined8 ****ppppuVar6;
  int iVar7;
  ulonglong uVar8;
  undefined8 in_stack_ffffffffffffff68;
  undefined8 **local_88;
  undefined8 **ppuStack_80;
  ulonglong local_78;
  ulonglong local_70;
  undefined8 ***local_68 [2];
  ulonglong local_58;
  ulonglong local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 local_30;
  
  local_38 = 9;
  local_30 = 0xf;
  local_48 = 0x746174732e61756c;
  uStack_40 = 0x65;
  iVar7 = 1;
  uVar3 = FUN_1e5dcc580a0(0x2e61756c,1,&local_48);
  lVar4 = FUN_1e5dcc571e0(uVar3);
  if (lVar4 == 0) {
    (*DAT_1e5dd3ea218)(param_1,"invalid lua instance");
    uVar2 = 0;
  }
  else {
    FUN_1e5dcc52d50(local_68,param_1,2);
    if (lVar4 == param_1) {
      iVar1 = (*DAT_1e5dd3ea140)(param_1);
      uVar2 = (undefined4)((ulonglong)in_stack_ffffffffffffff68 >> 0x20);
      iVar1 = iVar1 + -2;
      if (0 < iVar1) {
        do {
          (*DAT_1e5dd3ea168)(param_1,iVar7 + 2);
          uVar2 = (undefined4)((ulonglong)in_stack_ffffffffffffff68 >> 0x20);
          iVar7 = iVar7 + 1;
        } while (iVar7 <= iVar1);
      }
      local_88 = (undefined8 **)0x0;
      ppuStack_80 = (undefined8 ***)0x0;
      local_78 = 0;
      local_70 = 0;
      ppppuVar6 = local_68;
      if (0xf < local_50) {
        ppppuVar6 = (undefined8 ****)local_68[0];
      }
      if (0x7fffffffffffffff < local_58) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc05ce0();
      }
      if (local_58 < 0x10) {
        local_78 = local_58;
        local_70 = 0xf;
        local_88 = *ppppuVar6;
        ppuStack_80 = ppppuVar6[1];
      }
      else {
        uVar5 = local_58 | 0xf;
        uVar8 = 0x7fffffffffffffff;
        if ((uVar5 < 0x8000000000000000) && (uVar8 = uVar5, uVar5 < 0x16)) {
          uVar8 = 0x16;
        }
        local_88 = (undefined8 **)FUN_1e5dcc108e0(uVar8 + 1);
        local_78 = local_58;
        local_70 = uVar8;
        FUN_1e5dd16b4d0(local_88,ppppuVar6,local_58 + 1);
      }
      uVar2 = FUN_1e5dcd4d410(DAT_1e5dd769898,lVar4,&local_88,iVar1,CONCAT44(uVar2,0xffffffff));
    }
    else {
      ppppuVar6 = local_68;
      if (0xf < local_50) {
        ppppuVar6 = (undefined8 ****)local_68[0];
      }
      DAT_1e5dd3ea658 = param_1;
      FUN_1e5dcc2a700(&DAT_1e5dd2fa690,ppppuVar6,local_58);
      FUN_1e5dcc58280(1);
      FUN_1e5dcc55ed0(lVar4,FUN_1e5dcd4ddf0);
      (*DAT_1e5dd3ea4b0)(lVar4,0,0);
      FUN_1e5dcc58280(0);
      uVar2 = DAT_1e5dd3ea660;
    }
    if (0xf < local_50) {
      ppppuVar6 = (undefined8 ****)local_68[0];
      if ((0xfff < local_50 + 1) &&
         (ppppuVar6 = (undefined8 ****)local_68[0][-1],
         0x1f < (ulonglong)((longlong)local_68[0] + (-8 - (longlong)ppppuVar6)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250(ppppuVar6);
    }
  }
  return uVar2;
}

