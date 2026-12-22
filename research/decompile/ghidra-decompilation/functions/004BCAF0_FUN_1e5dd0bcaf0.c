/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0bcaf0
 * RVA: 0x4BCAF0
 * Ghidra symbol: FUN_1e5dd0bcaf0
 * Signature: undefined FUN_1e5dd0bcaf0(void)
 */

undefined8 FUN_1e5dd0bcaf0(longlong param_1)

{
  longlong lVar1;
  char cVar2;
  undefined *_Buf2;
  int iVar3;
  ulonglong uVar4;
  void *_Buf1;
  undefined4 extraout_var;
  longlong lVar5;
  ulonglong _Size;
  
  _Buf2 = PTR_s______BEGIN_CERTIFICATE______1e5dd2f8f80;
  _Size = 0xffffffffffffffff;
  do {
    _Size = _Size + 1;
  } while (PTR_s______BEGIN_CERTIFICATE______1e5dd2f8f80[_Size] != '\0');
  lVar5 = param_1 + 0x40;
  if (0xf < *(ulonglong *)(param_1 + 0x58)) {
    lVar5 = *(longlong *)(param_1 + 0x40);
  }
  uVar4 = *(ulonglong *)(param_1 + 0x50);
  if (_Size <= uVar4) {
    uVar4 = uVar4 - _Size;
    if (_Size == 0) {
      lVar5 = 0;
      goto LAB_1e5dd0bcba6;
    }
    cVar2 = *PTR_s______BEGIN_CERTIFICATE______1e5dd2f8f80;
    lVar1 = uVar4 + lVar5;
    for (_Buf1 = (void *)FUN_1e5dd16bb50(lVar5,(int)cVar2,(lVar1 + 1) - lVar5); uVar4 = 0,
        _Buf1 != (void *)0x0;
        _Buf1 = (void *)FUN_1e5dd16bb50((longlong)_Buf1 + 1,(int)cVar2,
                                        (lVar1 + 1) - ((longlong)_Buf1 + 1))) {
      iVar3 = memcmp(_Buf1,_Buf2,_Size);
      uVar4 = CONCAT44(extraout_var,iVar3);
      if (iVar3 == 0) {
        lVar5 = (longlong)_Buf1 - lVar5;
        goto LAB_1e5dd0bcba6;
      }
    }
  }
  lVar5 = -1;
LAB_1e5dd0bcba6:
  return CONCAT71((int7)(uVar4 >> 8),lVar5 != -1);
}

