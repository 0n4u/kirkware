// RVA 0x3fe9c0  size 351 B  kind function
// class -
// symbol sub_1E5DCFFE9C0  category unclassified
// body is Hex-Rays output, unmodified: 003fe9c0.c
// RVA 0x3FE9C0  EA 0x1E5DCFFE9C0  size 351
// name sub_1E5DCFFE9C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFFE9C0(__int64 a1, __int64 a2, char a3)
{
  char *v5; // rsi
  size_t v6; // rdi
  __int64 result; // rax
  unsigned int v8; // ecx
  unsigned int v9; // eax
  unsigned int v10; // [rsp+50h] [rbp+8h] BYREF
  __int64 v11; // [rsp+68h] [rbp+20h] BYREF

  if ( !a1 || !*(_QWORD *)(a1 + 24) )
    return 2;
  *(_BYTE *)(a1 + 336) = a3;
  v5 = (char *)sub_1E5DCC0EAB0(a2);
  v6 = bxz::detail::bz_stream_wrapper::vfunc5(a2);
  if ( !sub_1E5DCFE7800(a1) )
  {
    *(_BYTE *)(a1 + 478) = 1;
    result = sub_1E5DCFFF310(a1, (_DWORD)v5, v6, v6, (__int64)&v11);
    if ( (_DWORD)result )
      return result;
    v5 += v11;
    v6 -= v11;
  }
  if ( !v6 )
    return 0;
  v10 = 0;
  if ( sub_1E5DCFE8D10(a1 + 360, v5, v6, &v10) < 0 )
  {
    result = v10;
    if ( v10 )
      return result;
  }
  else
  {
    *(_QWORD *)(a1 + 424) += v6;
  }
  if ( *(_BYTE *)(a1 + 482)
    || *(_BYTE *)(a1 + 478)
    || (*(_BYTE *)(a1 + 332) & 0x20) != 0
    || sub_1E5DCFE89A0((_QWORD *)(a1 + 360))
    || sub_1E5DCFE8BC0(
         a1 + 360,
         0,
         (__int64 (__fastcall *)(__int64, __int64, unsigned __int64, _DWORD *))sub_1E5DCFFEE70,
         a1,
         &v10) >= 0
    || (v8 = v10, v10 == 81) )
  {
    v9 = sub_1E5DCFFEED0(a1);
    v8 = 0;
    if ( v9 != 81 )
      return v9;
  }
  return v8;
}

