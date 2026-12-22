// RVA 0x387de0  size 479 B  kind function
// class -
// symbol sub_1E5DCF87DE0  category unclassified
// body is Hex-Rays output, unmodified: 00387de0.c
// RVA 0x387DE0  EA 0x1E5DCF87DE0  size 479
// name sub_1E5DCF87DE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF87DE0(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // r12
  __int64 v4; // r14
  char v5; // bl
  __int64 v7; // r15
  _QWORD *v9; // r13
  unsigned int *v10; // rdi
  _DWORD *v11; // rax
  unsigned int v12; // r9d
  unsigned int v13; // r8d
  __int64 v14; // rsi
  __int64 v15; // rdx
  int v16; // ecx
  unsigned int v17; // ecx
  unsigned int v18; // r9d
  _DWORD *v19; // rcx
  _DWORD *v20; // rcx
  unsigned int v22; // [rsp+60h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 152);
  v4 = 0;
  v5 = 0;
  v22 = 0;
  v7 = a2;
  if ( *(_QWORD *)(a1 + 1040) || (v22 = sub_1E5DCF87FC0(a1, 0)) == 0 )
  {
    v9 = *(_QWORD **)(a1 + 1040);
    v10 = (unsigned int *)v9[3];
    v11 = (_DWORD *)v9[1];
    v12 = *v10;
    if ( (unsigned int)v7 > *v10 )
      v7 = v12;
    if ( v11 || (v11 = (_DWORD *)sub_1E5DCF7CE50(v3, 4, 0, v12, 0, (int *)&v22), v9[1] = v11, !v22) )
    {
      v13 = 0;
      if ( (_DWORD)v7 )
      {
        v14 = a3 - (_QWORD)v11;
        v15 = (unsigned int)v7;
        v13 = v7;
        do
        {
          v16 = *(_DWORD *)((char *)v11 + v14);
          if ( *v11 != v16 )
          {
            *v11 = v16;
            v5 = 1;
          }
          ++v11;
          --v15;
        }
        while ( v15 );
      }
      v17 = *(_DWORD *)(a1 + 4);
      v18 = *v10;
      if ( (v17 & 0x7FFF0000) != 0 )
      {
        v19 = (_DWORD *)(*(_QWORD *)(*((_QWORD *)v10 + 3) + 16 * ((unsigned __int64)v17 >> 16) - 16) + 4 * v7);
        if ( v13 < v18 )
        {
          do
          {
            if ( *v11 != *v19 )
            {
              *v11 = *v19;
              v5 = 1;
            }
            v18 = *v10;
            ++v13;
            ++v19;
            ++v11;
          }
          while ( v13 < *v10 );
        }
      }
      else if ( v13 < v18 )
      {
        v20 = (_DWORD *)(*((_QWORD *)v10 + 2) + 32LL * (unsigned int)v7 + 12);
        do
        {
          if ( *v11 != *v20 )
          {
            *v11 = *v20;
            v5 = 1;
          }
          v18 = *v10;
          ++v13;
          v20 += 8;
          ++v11;
        }
        while ( v13 < *v10 );
      }
      if ( v9[2] && !v5 )
        return 0xFFFFFFFFLL;
      v4 = sub_1E5DCF7CE50(v3, 4, 0, v18, 0, (int *)&v22);
      if ( !v22 )
      {
        if ( !*(_BYTE *)(*(_QWORD *)(a1 + 1040) + 48LL) )
          sub_1E5DCF92160(a1);
        sub_1E5DCF930C0(a1, (unsigned int)v7, v9[1], v4);
        v22 = sub_1E5DCF959C0(a1, *v10, v4, 0);
      }
    }
  }
  sub_1E5DCF7CD10(v3, v4);
  return v22;
}

