// RVA 0x4cd90  size 295 B  kind function
// class -
// symbol sub_1E5DCC4CD90  category unknown
// body is Hex-Rays output, unmodified: 0004cd90.c
// RVA 0x4CD90  EA 0x1E5DCC4CD90  size 295
// name sub_1E5DCC4CD90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC4CD90(__int64 a1, __int64 *a2)
{
  __int64 v3; // rax
  __int64 v4; // rbx
  unsigned __int8 *v5; // rcx
  unsigned __int8 v6; // dl
  __int64 v7; // rax
  __int64 v9; // rbp
  __int64 v10; // rbp
  __int64 v11; // r14
  __int64 v12; // rbx
  __int64 v13; // rbx
  __int64 v14; // rcx
  unsigned __int8 v15; // dl
  __int64 v16; // rax
  __int64 v17[4]; // [rsp+28h] [rbp-20h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  if ( *(_QWORD *)(a1 + 8) == v3 )
  {
    v17[0] = 0;
    v4 = *a2;
    sub_1E5DCC454C0(v17, 0);
    v5 = *(unsigned __int8 **)a1;
    v6 = **(_BYTE **)a1;
    *v5 = 5;
    v7 = *((_QWORD *)v5 + 1);
    *((_QWORD *)v5 + 1) = v4;
    v17[0] = v7;
    sub_1E5DCC454C0(v17, v6);
    return *(_QWORD *)a1;
  }
  else
  {
    v9 = *(_QWORD *)(v3 - 8);
    if ( *(_BYTE *)v9 == 2 )
    {
      v10 = *(_QWORD *)(v9 + 8);
      v11 = *(_QWORD *)(v10 + 8);
      if ( v11 == *(_QWORD *)(v10 + 16) )
      {
        sub_1E5DCC4FEC0(v10, *(_QWORD *)(v10 + 8), a2);
      }
      else
      {
        *(_BYTE *)v11 = 0;
        *(_QWORD *)(v11 + 8) = 0;
        v12 = *a2;
        sub_1E5DCC454C0((__int64 *)(v11 + 8), *(_BYTE *)v11);
        *(_BYTE *)v11 = 5;
        *(_QWORD *)(v11 + 8) = v12;
        *(_QWORD *)(v10 + 8) += 16LL;
      }
      return *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) - 8LL) + 8LL) + 8LL) - 16LL;
    }
    else
    {
      v17[0] = 0;
      v13 = *a2;
      sub_1E5DCC454C0(v17, 0);
      v14 = *(_QWORD *)(a1 + 32);
      v15 = *(_BYTE *)v14;
      *(_BYTE *)v14 = 5;
      v16 = *(_QWORD *)(v14 + 8);
      *(_QWORD *)(v14 + 8) = v13;
      v17[0] = v16;
      sub_1E5DCC454C0(v17, v15);
      return *(_QWORD *)(a1 + 32);
    }
  }
}

