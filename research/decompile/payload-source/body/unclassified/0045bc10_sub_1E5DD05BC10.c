// RVA 0x45bc10  size 373 B  kind function
// class -
// symbol sub_1E5DD05BC10  category unclassified
// body is Hex-Rays output, unmodified: 0045bc10.c
// RVA 0x45BC10  EA 0x1E5DD05BC10  size 373
// name sub_1E5DD05BC10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD05BC10(char *a1, _BYTE *a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rsi
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rax
  __int64 v11; // rbp
  __int64 v12; // rdx
  __int64 v13; // rdi
  _BYTE *v14; // rcx
  unsigned __int64 v15; // rsi
  _BYTE *v16; // rbx
  unsigned __int64 v17; // rbp
  unsigned __int64 v18; // rsi
  __int64 v19; // rdi
  _BYTE v21[640]; // [rsp+20h] [rbp-2E8h] BYREF
  __int64 v22[8]; // [rsp+2A0h] [rbp-68h] BYREF

  v3 = a3;
  if ( a3 )
  {
    v6 = *((_QWORD *)a1 + 9);
    v7 = 8 * a3;
    v8 = a3 >> 61;
    v9 = v6 >> 3;
    v10 = v7 + v6;
    v11 = v9 & 0x7F;
    *((_QWORD *)a1 + 9) = v10;
    if ( v10 < v7 )
      ++*((_QWORD *)a1 + 8);
    *((_QWORD *)a1 + 8) += v8;
    v12 = 128 - v11;
    if ( v3 >= 128 - v11 )
    {
      if ( v12 )
      {
        v14 = a2;
        do
        {
          v14[v11 + 80 + a1 - a2] = *v14;
          ++v14;
          --v12;
        }
        while ( v12 );
      }
      sub_1E5DD05AB70(a1, (__int64)(a1 + 80), (__int64)v21, v22);
      v15 = v11 + v3 - 128;
      v16 = &a2[128 - v11];
      if ( v15 >= 0x80 )
      {
        v17 = v15 >> 7;
        do
        {
          sub_1E5DD05AB70(a1, (__int64)v16, (__int64)v21, v22);
          v16 += 128;
          --v17;
        }
        while ( v17 );
      }
      v18 = v15 & 0x7F;
      if ( (_DWORD)v18 )
      {
        v19 = a1 - v16;
        do
        {
          v16[v19 + 80] = *v16;
          ++v16;
          --v18;
        }
        while ( v18 );
      }
      sub_1E5DD05D0D0(v21, 704);
    }
    else
    {
      v13 = v11 + a1 - a2;
      do
      {
        a2[v13 + 80] = *a2;
        ++a2;
        --v3;
      }
      while ( v3 );
    }
  }
  return 0;
}

