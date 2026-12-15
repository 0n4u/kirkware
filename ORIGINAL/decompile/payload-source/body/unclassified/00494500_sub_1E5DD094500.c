// RVA 0x494500  size 179 B  kind function
// class -
// symbol sub_1E5DD094500  category unclassified
// body is Hex-Rays output, unmodified: 00494500.c
// RVA 0x494500  EA 0x1E5DD094500  size 179
// name sub_1E5DD094500
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD094500(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, __int64 *a7)
{
  __int64 v8; // rsi
  __int64 result; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  _BYTE *v12; // rdx

  v8 = *a7;
  result = (*(__int64 (__fastcall **)(_QWORD))(a1 + 24))(*(_QWORD *)a1);
  v10 = *a7 - v8;
  if ( *a7 != v8 )
  {
    v11 = *(_QWORD *)(a1 + 80);
    v12 = (_BYTE *)(v8 + a6);
    do
    {
      *v12++ += *(_BYTE *)((unsigned __int8)(v11 + *(_BYTE *)(a1 + 88)) + a1 + 89);
      *(_BYTE *)((unsigned __int8)(*(_BYTE *)(a1 + 88))-- + a1 + 89) = *(v12 - 1);
      --v10;
    }
    while ( v10 );
    return (unsigned int)result;
  }
  return result;
}

