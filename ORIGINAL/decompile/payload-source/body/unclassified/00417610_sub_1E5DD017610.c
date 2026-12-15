// RVA 0x417610  size 372 B  kind function
// class -
// symbol sub_1E5DD017610  category unclassified
// body is Hex-Rays output, unmodified: 00417610.c
// RVA 0x417610  EA 0x1E5DD017610  size 372
// name sub_1E5DD017610
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD017610(__int64 a1, _BYTE *a2, __int64 a3)
{
  __int64 v3; // r12
  unsigned __int64 v4; // rsi
  _BYTE *v5; // r15
  unsigned int v7; // ebx
  unsigned __int64 v8; // rbp
  _QWORD *v10; // r14
  _BYTE *v11; // rdi
  unsigned int v12; // eax
  __int64 v13; // [rsp+30h] [rbp-58h] BYREF
  __int64 v14; // [rsp+38h] [rbp-50h] BYREF
  __int16 v15; // [rsp+40h] [rbp-48h]

  v3 = *(_QWORD *)(a1 + 24);
  v4 = a3;
  v5 = a2;
  v7 = 0;
  v8 = 0;
  if ( a3 < 0 )
    return 100;
  if ( !sub_1E5DD16BB50(a2, 255) )
    goto LABEL_12;
  v10 = (_QWORD *)(*(_QWORD *)(a1 + 456) + 7208LL);
  sub_1E5DCFE85C0(v10);
  if ( v4 )
  {
    v11 = v5;
    do
    {
      if ( v7 )
        break;
      v7 = sub_1E5DCFE8560((__int64)v10, (__int64)v11, 1);
      if ( !v7 && *v11 == 0xFF )
        v7 = sub_1E5DCFE8560((__int64)v10, (__int64)&unk_1E5DD1B7B78, 1);
      ++v11;
    }
    while ( v11 - v5 < v4 );
  }
  v4 = bxz::detail::bz_stream_wrapper::vfunc5((__int64)v10);
  LODWORD(v5) = sub_1E5DCC0EAB0((__int64)v10);
  if ( !v7 )
  {
LABEL_12:
    while ( v8 < v4 )
    {
      v14 = *(_QWORD *)(v3 + 568);
      v15 = 16;
      if ( (unsigned int)sub_1E5DD015800((__int64)&v14, 1u, -1) + 1 <= 1 )
        return 55;
      v13 = 0;
      v12 = sub_1E5DD033640(a1, (int)v5 + (int)v8, (int)v4 - (int)v8, 0, (__int64)&v13);
      v8 += v13;
      v7 = v12;
      if ( v12 )
        return v7;
    }
  }
  return v7;
}

