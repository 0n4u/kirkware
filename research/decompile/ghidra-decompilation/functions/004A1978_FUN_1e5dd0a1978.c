/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a1978
 * RVA: 0x4A1978
 * Ghidra symbol: FUN_1e5dd0a1978
 * Signature: undefined FUN_1e5dd0a1978(void)
 */

_iobuf * FUN_1e5dd0a1978(wchar_t *param_1,uint param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined **ppuVar3;
  _iobuf *p_Var4;
  uint uVar5;
  uint uVar7;
  _iobuf *p_Var8;
  _iobuf *p_Var6;
  
  p_Var8 = (_iobuf *)0x0;
  uVar5 = 0;
  uVar1 = param_2 | 1;
  if ((param_2 & 0x40) == 0) {
    uVar1 = param_2;
  }
  uVar7 = uVar1 | 2;
  if ((uVar1 & 8) == 0) {
    uVar7 = uVar1;
  }
  if (DAT_1e5dd2f8cb0 != (uVar7 & 0xffffffbb)) {
    ppuVar3 = (undefined **)&DAT_1e5dd2f8cb0;
    p_Var6 = p_Var8;
    do {
      uVar5 = (int)p_Var6 + 1;
      p_Var6 = (_iobuf *)(ulonglong)uVar5;
      ppuVar3 = (undefined **)((longlong)ppuVar3 + 4);
      if (ppuVar3 == &PTR_PTR_1e5dd2f8d00) {
        return (_iobuf *)0x0;
      }
    } while (*(uint *)ppuVar3 != (uVar7 & 0xffffffbb));
  }
  p_Var4 = common_fsopen<wchar_t>(param_1,(wchar_t *)(&PTR_DAT_1e5dd1f2cc0)[(int)uVar5],param_3);
  p_Var6 = p_Var8;
  if (((p_Var4 != (_iobuf *)0x0) && (p_Var6 = p_Var4, (param_2 & 4) != 0)) &&
     (iVar2 = FUN_1e5dd0ccf50(p_Var4,0,2), iVar2 != 0)) {
    FUN_1e5dd0cbca8(p_Var4);
    p_Var6 = p_Var8;
  }
  return p_Var6;
}

