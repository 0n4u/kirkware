// RVA 0x363e60  size 166 B  kind function
// class -
// symbol sub_1E5DCF63E60  category unclassified
// body is Hex-Rays output, unmodified: 00363e60.c
// RVA 0x363E60  EA 0x1E5DCF63E60  size 166
// name sub_1E5DCF63E60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCF63E60(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  unsigned __int64 v6; // rdx
  __int64 v7; // r9
  _BYTE *v8; // rax

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      if ( (unsigned __int64)(a3 - v4 + *(_QWORD *)(a1 + 8)) > *(_QWORD *)(a1 + 16) )
        (*(void (__fastcall **)(__int64))(a1 + 24))(a1);
      v6 = *(_QWORD *)(a1 + 16) - *(_QWORD *)(a1 + 8);
      if ( v6 >= a3 - v4 )
        v6 = a3 - v4;
      v7 = *(_QWORD *)(a1 + 8) + *(_QWORD *)a1;
      if ( v6 )
      {
        v8 = (_BYTE *)(*(_QWORD *)(a1 + 8) + *(_QWORD *)a1);
        do
        {
          *v8 = v8[v4 - v7];
          ++v8;
        }
        while ( (unsigned __int64)&v8[-v7] < v6 );
      }
      *(_QWORD *)(a1 + 8) += v6;
      v4 += v6;
    }
    while ( v4 != a3 );
  }
}

