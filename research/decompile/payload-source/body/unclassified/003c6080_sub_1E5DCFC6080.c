// RVA 0x3c6080  size 349 B  kind function
// class -
// symbol sub_1E5DCFC6080  category unclassified
// body is Hex-Rays output, unmodified: 003c6080.c
// RVA 0x3C6080  EA 0x1E5DCFC6080  size 349
// name sub_1E5DCFC6080
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC6080(__int64 a1, __int64 *a2)
{
  __int64 v2; // r12
  __int64 v4; // r14
  __int64 v6; // r15
  _WORD *v7; // rdi
  __int64 v8; // rsi
  unsigned int v10; // [rsp+60h] [rbp+8h] BYREF

  v2 = a2[6];
  v4 = 0;
  v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, _QWORD))(a1 + 672))(a1, 1734439792, a2, 0);
  if ( !v10 )
  {
    v10 = sub_1E5DCF79E20(a2, 4u);
    if ( !v10 )
    {
      *(_WORD *)(a1 + 768) = sub_1E5DCF7A100((__int64)a2);
      v6 = sub_1E5DCF7A100((__int64)a2);
      sub_1E5DCF79F60(a2);
      if ( *(_WORD *)(a1 + 768) < 2u )
      {
        v4 = sub_1E5DCF7CD80(v2, 4, 0, v6, 0, (int *)&v10);
        if ( !v10 )
        {
          v10 = sub_1E5DCF79E20(a2, 4 * (int)v6);
          if ( !v10 )
          {
            if ( (_WORD)v6 )
            {
              v7 = (_WORD *)v4;
              v8 = v6;
              do
              {
                *v7 = sub_1E5DCF7A100((__int64)a2);
                v7[1] = sub_1E5DCF7A100((__int64)a2);
                v7 += 2;
                --v8;
              }
              while ( v8 );
            }
            *(_QWORD *)(a1 + 776) = v4;
            v4 = 0;
            *(_WORD *)(a1 + 770) = v6;
            sub_1E5DCF79F60(a2);
          }
        }
      }
      else
      {
        *(_WORD *)(a1 + 770) = 0;
        v10 = 8;
      }
    }
  }
  sub_1E5DCF7CD10(v2, v4);
  return v10;
}

