// RVA 0x4A0128  EA 0x1E5DD0A0128  size 318
// name sub_1E5DD0A0128
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DD0A0128(_QWORD *a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rax
  void *v9; // rcx
  _DWORD v11[2]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v12; // [rsp+38h] [rbp-38h]
  ULONG_PTR Parameter[2]; // [rsp+40h] [rbp-30h] BYREF
  __int128 v14; // [rsp+50h] [rbp-20h]

  v11[1] = HIDWORD(a1);
  *(_OWORD *)Parameter = 0;
  v14 = 0;
  v8 = sub_1E5DD16BF60(a4);
  sub_1E5DCC0CA90(Parameter, a4, v8);
  v11[0] = a2;
  v12 = a3;
  sub_1E5DCC2E9F0(a1, v11, Parameter);
  if ( *((_QWORD *)&v14 + 1) > 0xFu )
  {
    v9 = (void *)Parameter[0];
    if ( (unsigned __int64)(*((_QWORD *)&v14 + 1) + 1LL) >= 0x1000 )
    {
      v9 = *(void **)(Parameter[0] - 8);
      if ( Parameter[0] - (unsigned __int64)v9 - 8 > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        JUMPOUT(0x1E5DD0A0265LL);
      }
    }
    sub_1E5DD09C290(v9);
  }
  *a1 = &std::system_error::`vftable';
  return a1;
}

