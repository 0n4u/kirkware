// RVA 0x11e9e0  size 305 B  kind function
// class -
// symbol sub_1E5DCD1E9E0  category unclassified
// body is Hex-Rays output, unmodified: 0011e9e0.c
// RVA 0x11E9E0  EA 0x1E5DCD1E9E0  size 305
// name sub_1E5DCD1E9E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD1E9E0(__int64 a1, char a2)
{
  __int64 v3; // rsi
  volatile signed __int32 *v4; // rdi
  __m128i v5; // xmm6
  signed __int32 v6; // eax
  signed __int32 v7; // ett
  volatile signed __int32 *v8; // rbx
  __int128 v10; // [rsp+20h] [rbp-68h] BYREF
  _QWORD v11[5]; // [rsp+30h] [rbp-58h] BYREF
  __m128i v12; // [rsp+58h] [rbp-30h]
  __int64 v13; // [rsp+98h] [rbp+10h] BYREF

  v11[0] = &v13;
  v11[1] = a1;
  v11[2] = a1;
  v3 = *(_QWORD *)(a1 + 8);
  v11[3] = v3;
  v4 = *(volatile signed __int32 **)(a1 + 16);
  v11[4] = v4;
  *(_QWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 16) = 0;
  v5 = *(__m128i *)(a1 + 24);
  v12 = v5;
  sub_1E5DCD1EB30(v11);
  if ( a2 && !_mm_cvtsi128_si32(v5) )
  {
    v10 = 0;
    if ( v4 && (v6 = *((_DWORD *)v4 + 2)) != 0 )
    {
      while ( 1 )
      {
        v7 = v6;
        v6 = _InterlockedCompareExchange(v4 + 2, v6 + 1, v6);
        if ( v7 == v6 )
          break;
        if ( !v6 )
          goto LABEL_7;
      }
      *(_QWORD *)&v10 = v3;
      *((_QWORD *)&v10 + 1) = v4;
    }
    else
    {
LABEL_7:
      v3 = v10;
    }
    if ( v3 )
      (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v3 + 8LL))(v3, &v10);
    v8 = *((volatile signed __int32 **)&v10 + 1);
    if ( *((_QWORD *)&v10 + 1) )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v10 + 1) + 8LL), 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
        if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
      }
    }
  }
  if ( v4 && _InterlockedExchangeAdd(v4 + 3, 0xFFFFFFFF) == 1 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
  return sub_1E5DCD1EB30(v11);
}

