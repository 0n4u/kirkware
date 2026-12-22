/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc35190
 * RVA: 0x35190
 * Ghidra symbol: FUN_1e5dcc35190
 * Signature: undefined FUN_1e5dcc35190(void)
 */

bool FUN_1e5dcc35190(longlong param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  char cVar3;
  longlong lVar4;
  longlong *plVar5;
  bool bVar6;
  longlong local_58;
  longlong lStack_50;
  undefined8 local_48;
  longlong *local_40;
  longlong *local_38;
  longlong local_30;
  
  lVar2 = DAT_1e5dd76b258;
  if (DAT_1e5dd3e8fad == '\0') {
    lVar4 = DAT_1e5dd76b250;
    if (DAT_1e5dd76b250 != DAT_1e5dd76b258) {
      do {
        FUN_1e5dcc10ce0(lVar4);
        lVar4 = lVar4 + 0x20;
      } while (lVar4 != lVar2);
      DAT_1e5dd76b258 = DAT_1e5dd76b250;
    }
    DAT_1e5dd3ea100 = 0;
  }
  lVar2 = DAT_1e5dd76b258;
  if (*(longlong *)(param_1 + 0x10) == 0) {
    lVar4 = DAT_1e5dd76b250;
    if (DAT_1e5dd76b250 != DAT_1e5dd76b258) {
      do {
        FUN_1e5dcc10ce0(lVar4);
        lVar4 = lVar4 + 0x20;
      } while (lVar4 != lVar2);
      DAT_1e5dd76b258 = DAT_1e5dd76b250;
    }
    DAT_1e5dd3ea100 = 0;
    bVar6 = false;
  }
  else {
    if (DAT_1e5dd3e8fad == '\0') {
      DAT_1e5dd3e8fad = '\x01';
      uVar1 = *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 8);
      FUN_1e5dcc74db0(&local_40,uVar1);
      for (plVar5 = local_40; plVar5 != local_38; plVar5 = plVar5 + 1) {
        if (*(char *)(*plVar5 + 9) == '\v') {
          FUN_1e5dcc558b0(uVar1);
          (*DAT_1e5dd3ea590)(uVar1,0);
          (*DAT_1e5dd3ea110)(uVar1,0xfffffffe);
          (*DAT_1e5dd3ea138)(uVar1,0xfffffffe);
          cVar3 = FUN_1e5dcc55ca0(uVar1,0xffffffff);
          if (cVar3 == '\0') {
            FUN_1e5dcc55e80(uVar1,1);
          }
          else {
            local_58 = 0;
            lStack_50 = 0;
            local_48 = 0;
            lVar4 = FUN_1e5dcc75360(uVar1,&local_58);
            lVar2 = lStack_50;
            if (lVar4 != 0) {
              FUN_1e5dcc38380(&DAT_1e5dd76b250);
              FUN_1e5dcc558b0(uVar1,*plVar5);
              DAT_1e5dd3ea100 = FUN_1e5dcc53060(uVar1,0xffffffff);
              lVar4 = lStack_50;
              lVar2 = local_58;
              if (local_58 != 0) {
                for (; lVar2 != lVar4; lVar2 = lVar2 + 0x20) {
                  FUN_1e5dcc10ce0(lVar2);
                }
                FUN_1e5dcc2ad30(&local_58,local_58);
              }
              break;
            }
            lVar4 = local_58;
            if (local_58 != 0) {
              for (; lVar4 != lVar2; lVar4 = lVar4 + 0x20) {
                FUN_1e5dcc10ce0(lVar4);
              }
              FUN_1e5dcc2ad30(&local_58,local_58);
            }
          }
        }
      }
      if (local_40 != (longlong *)0x0) {
        plVar5 = local_40;
        if ((0xfff < (local_30 - (longlong)local_40 & 0xfffffffffffffff8U)) &&
           (plVar5 = (longlong *)local_40[-1],
           0x1f < (ulonglong)((longlong)local_40 + (-8 - (longlong)plVar5)))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250(plVar5);
      }
    }
    bVar6 = DAT_1e5dd3ea100 != 0;
  }
  return bVar6;
}

