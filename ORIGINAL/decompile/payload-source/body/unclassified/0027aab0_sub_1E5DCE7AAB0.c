// RVA 0x27aab0  size 300 B  kind function
// class -
// symbol sub_1E5DCE7AAB0  category unclassified
// body is Hex-Rays output, unmodified: 0027aab0.c
// RVA 0x27AAB0  EA 0x1E5DCE7AAB0  size 300
// name sub_1E5DCE7AAB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE7AAB0(__int64 a1, __int64 *a2)
{
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rdx
  __int64 v8; // r8
  __int64 i; // rcx
  char v10; // al
  __int64 v11; // rax
  char v12; // al

  *(_QWORD *)a1 = 0;
  *(_QWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 16) = 0;
  v4 = 0xAAAAAAAAAAAAAAABuLL * ((a2[1] - *a2) >> 3);
  if ( v4 )
  {
    if ( v4 > 0xAAAAAAAAAAAAAAALL )
      sub_1E5DCC21F50();
    v5 = 8 * ((a2[1] - *a2) >> 3);
    v6 = operator_new(v5);
    *(_QWORD *)a1 = v6;
    v7 = v6;
    *(_QWORD *)(a1 + 8) = v6;
    *(_QWORD *)(a1 + 16) = v5 + v6;
    v8 = a2[1];
    for ( i = *a2; i != v8; v7 += 24LL )
    {
      *(_OWORD *)v7 = *(_OWORD *)i;
      v10 = *(_BYTE *)(i + 16);
      i += 24;
      *(_BYTE *)(v7 + 16) = v10;
    }
    *(_QWORD *)(a1 + 8) = v7;
  }
  *(_QWORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 40) = 0;
  *(_BYTE *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 64) = 0;
  v11 = a2[8];
  if ( v11 )
    _InterlockedIncrement((volatile signed __int32 *)(v11 + 8));
  *(_QWORD *)(a1 + 56) = a2[7];
  *(_QWORD *)(a1 + 64) = a2[8];
  *(_DWORD *)(a1 + 72) = *((_DWORD *)a2 + 18);
  v12 = *((_BYTE *)a2 + 76);
  *(_BYTE *)(a1 + 76) = v12;
  if ( !v12 )
  {
    *(_QWORD *)(a1 + 24) = a2[3];
    *(_QWORD *)(a1 + 32) = a2[4];
    *(_QWORD *)(a1 + 40) = a2[5];
    *(_BYTE *)(a1 + 48) = *((_BYTE *)a2 + 48);
  }
  return a1;
}

