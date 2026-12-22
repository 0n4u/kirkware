// RVA 0x4a990  size 281 B  kind function
// class -
// symbol sub_1E5DCC4A990  category unknown
// body is Hex-Rays output, unmodified: 0004a990.c
// RVA 0x4A990  EA 0x1E5DCC4A990  size 281
// name sub_1E5DCC4A990
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCC4A990(__int64 a1, double a2)
{
  __int64 v3; // rax
  unsigned __int8 *v4; // r8
  unsigned __int8 v5; // dl
  __int64 v6; // rcx
  __int64 v7; // rsi
  __int64 v8; // rsi
  __int64 v9; // rdi
  __int64 v10; // r8
  unsigned __int8 v11; // dl
  __int64 v12; // rcx
  __int64 v14; // [rsp+28h] [rbp-20h] BYREF
  double v15; // [rsp+58h] [rbp+10h] BYREF

  v15 = a2;
  v3 = *(_QWORD *)(a1 + 16);
  if ( *(_QWORD *)(a1 + 8) == v3 )
  {
    v14 = 0;
    sub_1E5DCC454C0(&v14, 0);
    v4 = *(unsigned __int8 **)a1;
    v5 = **(_BYTE **)a1;
    *v4 = 7;
    v6 = *((_QWORD *)v4 + 1);
    *((double *)v4 + 1) = a2;
    v14 = v6;
    sub_1E5DCC454C0(&v14, v5);
  }
  else
  {
    v7 = *(_QWORD *)(v3 - 8);
    if ( *(_BYTE *)v7 == 2 )
    {
      v8 = *(_QWORD *)(v7 + 8);
      v9 = *(_QWORD *)(v8 + 8);
      if ( v9 == *(_QWORD *)(v8 + 16) )
      {
        sub_1E5DCC4FAF0(v8, *(_QWORD *)(v8 + 8), &v15);
      }
      else
      {
        *(_BYTE *)v9 = 0;
        *(_QWORD *)(v9 + 8) = 0;
        sub_1E5DCC454C0((__int64 *)(v9 + 8), *(_BYTE *)v9);
        *(double *)(v9 + 8) = a2;
        *(_BYTE *)v9 = 7;
        *(_QWORD *)(v8 + 8) += 16LL;
      }
    }
    else
    {
      v14 = 0;
      sub_1E5DCC454C0(&v14, 0);
      v10 = *(_QWORD *)(a1 + 32);
      v11 = *(_BYTE *)v10;
      *(_BYTE *)v10 = 7;
      v12 = *(_QWORD *)(v10 + 8);
      *(double *)(v10 + 8) = a2;
      v14 = v12;
      sub_1E5DCC454C0(&v14, v11);
    }
  }
  return 1;
}

