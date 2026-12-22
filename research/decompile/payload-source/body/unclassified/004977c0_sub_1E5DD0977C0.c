// RVA 0x4977c0  size 392 B  kind function
// class -
// symbol sub_1E5DD0977C0  category unclassified
// body is Hex-Rays output, unmodified: 004977c0.c
// RVA 0x4977C0  EA 0x1E5DD0977C0  size 392
// name sub_1E5DD0977C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0977C0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        __int64 a5,
        __int64 a6,
        __int64 *a7,
        __int64 a8,
        int a9)
{
  __int64 (__fastcall *v10)(_QWORD); // r10
  __int64 v12; // rdi
  __int64 v13; // r10
  __int64 v14; // r15
  __int64 v15; // r9
  __int64 v16; // rbp
  __int64 v17; // rsi
  __int64 v18; // r11
  __int64 v19; // rdx
  char v20; // r8
  __int64 result; // rax
  __int64 v22; // r10
  __int64 v23; // r11
  __int64 v24; // r9
  __int64 v25; // r8
  char v26; // dl

  v10 = *(__int64 (__fastcall **)(_QWORD))(a1 + 24);
  v12 = *a7;
  if ( v10 )
  {
    result = v10(*(_QWORD *)a1);
    v22 = *a7 - v12;
    if ( *a7 != v12 )
    {
      v23 = *(_QWORD *)(a1 + 80);
      v24 = v12 + a6;
      do
      {
        v25 = *(unsigned __int8 *)(a1 + 88);
        ++v24;
        v26 = *(_BYTE *)((unsigned __int8)(v25 + v23) + a1 + 89);
        *(_BYTE *)(v25 + a1 + 89) = *(_BYTE *)(v24 - 1);
        --*(_BYTE *)(a1 + 88);
        *(_BYTE *)(v24 - 1) -= v26;
        --v22;
      }
      while ( v22 );
      return (unsigned int)result;
    }
  }
  else
  {
    v13 = a8 - v12;
    v14 = *a4;
    if ( a5 - *a4 < (unsigned __int64)(a8 - v12) )
      v13 = a5 - *a4;
    if ( v13 )
    {
      v15 = v14 + a3;
      v16 = *(_QWORD *)(a1 + 80);
      v17 = v12 + a6 - (v14 + a3);
      v18 = v13;
      do
      {
        v19 = *(unsigned __int8 *)(a1 + 88);
        ++v15;
        v20 = *(_BYTE *)((unsigned __int8)(v19 + v16) + a1 + 89);
        *(_BYTE *)(v19 + a1 + 89) = *(_BYTE *)(v15 - 1);
        --*(_BYTE *)(a1 + 88);
        *(_BYTE *)(v15 + v17 - 1) = *(_BYTE *)(v15 - 1) - v20;
        --v18;
      }
      while ( v18 );
    }
    *a4 = v14 + v13;
    *a7 = v12 + v13;
    return a9 && v14 + v13 == a5;
  }
  return result;
}

