/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcccd620
 * RVA: 0xCD620
 * Ghidra symbol: FUN_1e5dcccd620
 * Signature: undefined FUN_1e5dcccd620(void)
 */

undefined8 *
FUN_1e5dcccd620(undefined8 *param_1,undefined8 param_2,longlong *param_3,undefined8 *param_4)

{
  size_t _Size;
  longlong lVar1;
  longlong *plVar2;
  int iVar3;
  longlong *plVar4;
  longlong *_Buf1;
  longlong lVar5;
  undefined8 *_Buf2;
  
  plVar4 = (longlong *)FUN_1e5dcc2e3f0(param_2,param_3,param_4);
  plVar2 = plVar4;
  if (plVar4 != param_3) {
    while (plVar2 = plVar2 + 4, plVar2 != param_3) {
      _Buf2 = param_4;
      if (0xf < (ulonglong)param_4[3]) {
        _Buf2 = (undefined8 *)*param_4;
      }
      _Size = plVar2[2];
      _Buf1 = plVar2;
      if (0xf < (ulonglong)plVar2[3]) {
        _Buf1 = (longlong *)*plVar2;
      }
      if ((_Size != param_4[2]) || ((_Size != 0 && (iVar3 = memcmp(_Buf1,_Buf2,_Size), iVar3 != 0)))
         ) {
        if (plVar4 != plVar2) {
          if (0xf < (ulonglong)plVar4[3]) {
            lVar1 = *plVar4;
            lVar5 = lVar1;
            if ((0xfff < plVar4[3] + 1U) &&
               (lVar5 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar5) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250(lVar5);
          }
          plVar4[2] = 0;
          plVar4[3] = 0xf;
          *(undefined1 *)plVar4 = 0;
          lVar1 = plVar2[1];
          *plVar4 = *plVar2;
          plVar4[1] = lVar1;
          lVar1 = plVar2[3];
          plVar4[2] = plVar2[2];
          plVar4[3] = lVar1;
          plVar2[2] = 0;
          plVar2[3] = 0xf;
          *(undefined1 *)plVar2 = 0;
        }
        plVar4 = plVar4 + 4;
      }
    }
  }
  *param_1 = plVar4;
  return param_1;
}

