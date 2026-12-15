// RVA 0x3c9e0  size 667 B  kind function
// class -
// symbol sub_1E5DCC3C9E0  category unknown
// body is Hex-Rays output, unmodified: 0003c9e0.c
// RVA 0x3C9E0  EA 0x1E5DCC3C9E0  size 667
// name sub_1E5DCC3C9E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCC3C9E0(__int64 a1, __int64 a2, __int64 a3)
{
  char result; // al
  int v6; // ebx
  int v7; // edx
  void *v8; // rcx
  int v9; // ebx
  int v10; // edx
  __m128i v11; // xmm6
  __int64 v12; // rdx
  void *v13; // rcx
  __int128 v14; // [rsp+30h] [rbp-50h] BYREF
  __m128i si128; // [rsp+40h] [rbp-40h]
  int v16; // [rsp+50h] [rbp-30h]
  int v17; // [rsp+54h] [rbp-2Ch]
  char v18; // [rsp+58h] [rbp-28h]
  __int64 v19; // [rsp+5Ch] [rbp-24h]
  __int16 v20; // [rsp+64h] [rbp-1Ch]

  result = sub_1E5DCC55CA0(a1, 0xFFFFFFFFLL);
  if ( result )
  {
    qword_1E5DD3EA120(a1, 0xFFFFFFFFLL, "text");
    v6 = qword_1E5DD3EA118(a1, 0xFFFFFFFFLL);
    sub_1E5DCC55E80(a1, 1);
    if ( v6 )
    {
      v14 = 0;
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      LOBYTE(v14) = 0;
      v16 = -1;
      v17 = 1;
      v18 = 0;
      v19 = 0;
      v20 = 1;
      result = sub_1E5DCC3C6F0(a1, v7, (__int64)&v14);
      if ( result )
        result = sub_1E5DCC3DEA0(a3, &v14);
      if ( si128.m128i_i64[1] > 0xFuLL )
      {
        v8 = (void *)v14;
        if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
        {
          v8 = *(void **)(v14 - 8);
          if ( (unsigned __int64)(v14 - (_QWORD)v8 - 8) > 0x1F )
LABEL_22:
            invalid_parameter_noinfo_noreturn();
        }
        return operator_delete(v8);
      }
    }
    else
    {
      v9 = 1;
      qword_1E5DD3EA150(a1, 0xFFFFFFFFLL, 1);
      if ( !(unsigned __int8)sub_1E5DCC55BA0(a1, 0xFFFFFFFFLL) )
      {
        v11 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
        do
        {
          v14 = 0;
          si128 = v11;
          LOBYTE(v14) = 0;
          v16 = -1;
          v17 = 1;
          v18 = 0;
          v19 = 0;
          v20 = 1;
          if ( sub_1E5DCC3C6F0(a1, v10, (__int64)&v14) )
          {
            v12 = *(_QWORD *)(a3 + 8);
            if ( v12 == *(_QWORD *)(a3 + 16) )
            {
              sub_1E5DCC3DFD0(a3, v12, &v14);
            }
            else
            {
              *(_OWORD *)v12 = v14;
              *(__m128i *)(v12 + 16) = si128;
              si128 = v11;
              LOBYTE(v14) = 0;
              *(_DWORD *)(v12 + 32) = v16;
              *(_DWORD *)(v12 + 36) = v17;
              *(_BYTE *)(v12 + 40) = v18;
              *(_QWORD *)(v12 + 44) = v19;
              *(_WORD *)(v12 + 52) = v20;
              *(_QWORD *)(a3 + 8) += 56LL;
            }
          }
          sub_1E5DCC55E80(a1, 1);
          if ( si128.m128i_i64[1] > 0xFuLL )
          {
            v13 = (void *)v14;
            if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
            {
              v13 = *(void **)(v14 - 8);
              if ( (unsigned __int64)(v14 - (_QWORD)v13 - 8) > 0x1F )
                goto LABEL_22;
            }
            operator_delete(v13);
          }
          qword_1E5DD3EA150(a1, 0xFFFFFFFFLL, (unsigned int)++v9);
        }
        while ( !(unsigned __int8)sub_1E5DCC55BA0(a1, 0xFFFFFFFFLL) );
      }
      return sub_1E5DCC55E80(a1, 1);
    }
  }
  return result;
}

