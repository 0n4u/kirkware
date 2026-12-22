/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc300a0
 * RVA: 0x300A0
 * Ghidra symbol: FUN_1e5dcc300a0
 * Signature: undefined FUN_1e5dcc300a0(void)
 */

ulonglong FUN_1e5dcc300a0(longlong param_1,longlong param_2,int param_3,undefined8 ****param_4)

{
  undefined8 uVar1;
  char cVar2;
  int iVar3;
  ulonglong in_RAX;
  ulonglong uVar4;
  undefined8 ****ppppuVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 in_stack_ffffffffffffff68;
  undefined4 uVar8;
  longlong local_88;
  longlong local_80;
  undefined8 ***local_70 [2];
  longlong local_60;
  ulonglong local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (param_1 == 0) {
    uVar4 = in_RAX & 0xffffffffffffff00;
  }
  else {
    FUN_1e5dcc57020(&local_88);
    for (lVar6 = local_88; lVar6 != local_80; lVar6 = lVar6 + 0x28) {
      uVar1 = *(undefined8 *)(lVar6 + 0x20);
      local_50 = 0;
      uStack_48 = 0;
      local_40 = 0;
      local_38 = 0;
      lVar7 = -1;
      do {
        lVar7 = lVar7 + 1;
      } while (*(char *)(param_2 + lVar7) != '\0');
      FUN_1e5dcc0ca90(&local_50,param_2);
      cVar2 = FUN_1e5dcd4cb00(param_1,uVar1,&local_50);
      uVar8 = (undefined4)((ulonglong)in_stack_ffffffffffffff68 >> 0x20);
      if (cVar2 != '\0') {
        (*DAT_1e5dd3ea590)(uVar1,(double)param_3);
        local_50 = 0;
        uStack_48 = 0;
        local_40 = 0;
        local_38 = 0;
        lVar7 = -1;
        do {
          lVar7 = lVar7 + 1;
        } while (*(char *)(param_2 + lVar7) != '\0');
        FUN_1e5dcc0ca90(&local_50,param_2);
        in_stack_ffffffffffffff68 = CONCAT44(uVar8,1);
        FUN_1e5dcd4d410(param_1,uVar1,&local_50,1,in_stack_ffffffffffffff68);
        iVar3 = (*DAT_1e5dd3ea118)(uVar1,0xffffffff);
        if (iVar3 != 0) {
          FUN_1e5dcc52d50(local_70,uVar1,0xffffffff);
          FUN_1e5dcc55e80(uVar1,1);
          if (local_60 != 0) {
            if (param_4 != local_70) {
              ppppuVar5 = local_70;
              if (0xf < local_58) {
                ppppuVar5 = (undefined8 ****)local_70[0];
              }
              FUN_1e5dcc2a700(param_4,ppppuVar5);
            }
            if (0xf < local_58) {
              if ((0xfff < local_58 + 1) &&
                 (0x1f < (ulonglong)((longlong)local_70[0] + (-8 - (longlong)local_70[0][-1]))))
              goto LAB_1e5dcc302cc;
              thunk_FUN_1e5dcd2e250();
            }
            uVar4 = 1;
            goto LAB_1e5dcc30241;
          }
          if (0xf < local_58) {
            if ((0xfff < local_58 + 1) &&
               (0x1f < (ulonglong)((longlong)local_70[0] + (-8 - (longlong)local_70[0][-1])))) {
LAB_1e5dcc302cc:
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
        }
        FUN_1e5dcc55e80(uVar1,1);
      }
    }
    uVar4 = 0;
LAB_1e5dcc30241:
    FUN_1e5dcc0eac0(&local_88);
  }
  return uVar4;
}

