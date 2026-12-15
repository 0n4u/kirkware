// RVA 0x510a0  size 236 B  kind function
// class -
// symbol sub_1E5DCC510A0  category unknown
// body is Hex-Rays output, unmodified: 000510a0.c
// RVA 0x510A0  EA 0x1E5DCC510A0  size 236
// name sub_1E5DCC510A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC510A0(__int64 a1, int a2)
{
  unsigned __int64 v2; // rbx
  __int64 result; // rax
  __int64 v5; // rdi
  _QWORD *v6; // rsi
  unsigned __int64 i; // rdi
  _QWORD *v8; // rsi

  v2 = qword_1E5DD769408;
  result = qword_1E5DD769410;
  v5 = qword_1E5DD769408 + qword_1E5DD769410;
  if ( qword_1E5DD769408 != qword_1E5DD769408 + qword_1E5DD769410 )
  {
    do
    {
      v6 = (_QWORD *)(*(_QWORD *)(qword_1E5DD7693F8 + 8 * ((qword_1E5DD769400 - 1) & (v2 >> 1))) + 8 * (v2 & 1));
      if ( (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 8LL))(*v6) == a2 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 32LL))(*v6);
      ++v2;
    }
    while ( v2 != v5 );
    result = qword_1E5DD769410;
    v2 = qword_1E5DD769408;
  }
  for ( i = v2 + result; v2 != i; ++v2 )
  {
    v8 = (_QWORD *)(*(_QWORD *)(qword_1E5DD7693F8 + 8 * ((qword_1E5DD769400 - 1) & (v2 >> 1))) + 8 * (v2 & 1));
    result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
    if ( (_DWORD)result == a2 )
      result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 40LL))(*v8);
  }
  return result;
}

