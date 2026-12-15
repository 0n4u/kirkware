/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0e31ec
 * RVA: 0x4E31EC
 * Ghidra symbol: iswctype
 * Signature: int __cdecl iswctype(wint_t _C, wctype_t _Type)
 */

/* Library Function - Single Match
    iswctype
   
   Library: Visual Studio 2019 Release */

int __cdecl iswctype(wint_t _C,wctype_t _Type)

{
  uint uVar1;
  BOOL BVar2;
  WORD local_res8 [4];
  WCHAR local_res18 [8];
  
  if (_C == 0xffff) {
LAB_1e5dd0e324b:
    uVar1 = 0;
  }
  else {
    if (_C < 0x100) {
      local_res8[0] = *(WORD *)(PTR_DAT_1e5dd2f9278 + (ulonglong)_C * 2);
    }
    else {
      local_res8[0] = 0;
      local_res18[0] = _C;
      BVar2 = GetStringTypeW(1,local_res18,1,local_res8);
      if (BVar2 == 0) goto LAB_1e5dd0e324b;
    }
    uVar1 = (uint)(local_res8[0] & _Type);
  }
  return uVar1;
}

