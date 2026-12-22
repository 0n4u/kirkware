// RVA 0x2eb500  size 353 B  kind function
// class -
// symbol sub_1E5DCEEB500  category unknown
// body is Hex-Rays output, unmodified: 002eb500.c
// RVA 0x2EB500  EA 0x1E5DCEEB500  size 353
// name sub_1E5DCEEB500
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCEEB500(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r12
  __int64 v5; // r14
  __int64 *v6; // r15
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rax
  __int64 v10; // rdi
  __int64 v11; // rbp
  __int64 i; // rbx

  v4 = a2;
  if ( a2 )
  {
    v5 = a1 + 32;
    do
    {
      sub_1E5DCC0F400(a3, v5 - 32);
      v6 = (__int64 *)(a3 + 32);
      *(_QWORD *)(a3 + 32) = 0;
      *(_QWORD *)(a3 + 40) = 0;
      *(_QWORD *)(a3 + 48) = 0;
      v7 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*(_QWORD *)(v5 + 8) - *(_QWORD *)v5) >> 3);
      if ( v7 )
      {
        if ( v7 > 0x666666666666666LL )
          sub_1E5DCC21F50();
        v8 = 8 * ((__int64)(*(_QWORD *)(v5 + 8) - *(_QWORD *)v5) >> 3);
        v9 = operator_new(v8);
        *v6 = v9;
        *(_QWORD *)(a3 + 40) = v9;
        *(_QWORD *)(a3 + 48) = v8 + v9;
        v10 = *v6;
        v11 = *(_QWORD *)(v5 + 8);
        for ( i = *(_QWORD *)v5; i != v11; i += 40 )
        {
          sub_1E5DCC0F400(v10, i);
          *(_DWORD *)(v10 + 32) = *(_DWORD *)(i + 32);
          *(_DWORD *)(v10 + 36) = *(_DWORD *)(i + 36);
          v10 += 40;
        }
        *(_QWORD *)(a3 + 40) = v10;
      }
      *(_BYTE *)(a3 + 56) = *(_BYTE *)(v5 + 24);
      a3 += 64;
      v5 += 64;
      --v4;
    }
    while ( v4 );
  }
  return a3;
}

