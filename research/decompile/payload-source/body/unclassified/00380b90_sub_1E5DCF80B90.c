// RVA 0x380b90  size 414 B  kind function
// class -
// symbol sub_1E5DCF80B90  category unclassified
// body is Hex-Rays output, unmodified: 00380b90.c
// RVA 0x380B90  EA 0x1E5DCF80B90  size 414
// name sub_1E5DCF80B90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF80B90(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rbp
  __int16 *v4; // r14
  __int16 *v5; // rbx
  int *v6; // r15
  __int64 result; // rax
  int *v8; // rdi
  unsigned int v9; // ebx
  int *v10; // rsi
  int v11; // r8d
  int v12; // ecx
  int v13; // ebp
  int v14; // r12d
  int v15; // eax
  int v16; // ecx
  int v17; // eax
  unsigned __int64 v18; // [rsp+20h] [rbp-58h]
  int v19; // [rsp+80h] [rbp+8h]
  unsigned int v20; // [rsp+88h] [rbp+10h]
  int v21; // [rsp+90h] [rbp+18h]
  __int64 v22; // [rsp+98h] [rbp+20h]

  v3 = a1 + 2200LL * a3;
  v22 = v3;
  v4 = *(__int16 **)(v3 + 80);
  if ( v4 )
    v5 = &v4[36 * *(unsigned int *)(v3 + 72)];
  else
    v5 = nullptr;
  v18 = (unsigned __int64)v5;
  v6 = (int *)(a2 + 452LL * a3 + 60);
  v19 = *v6;
  result = sub_1E5DCF77760(*(_DWORD *)(a2 + 56) / 0x28u, *v6);
  if ( (int)result > 32 )
    result = 32;
  v20 = result;
  if ( v4 < v5 )
  {
    do
    {
      v8 = nullptr;
      v21 = result;
      v9 = 0;
      if ( v6[54] )
      {
        do
        {
          v10 = &v6[7 * v9 + 55];
          if ( (v10[6] & 1) != 0 && (*((char *)v4 + 13) == *(_DWORD *)(v3 + 88)) != ((v10[6] & 2) != 0) )
          {
            v11 = *v4;
            v12 = v10[3];
            v13 = *v10 - v11;
            if ( v11 - *v10 >= 0 )
              v13 = v11 - *v10;
            v14 = v10[3] - v11;
            if ( v11 - v12 >= 0 )
              v14 = v11 - v12;
            if ( v13 <= v14 )
              v12 = *v10;
            v15 = v11 - v12;
            v16 = v12 - v11;
            if ( v15 >= 0 )
              v16 = v15;
            v17 = sub_1E5DCF77760(v16, v19);
            if ( v17 < v21 )
            {
              v21 = v17;
              v8 = v10 + 3;
              if ( v13 <= v14 )
                v8 = &v6[7 * v9 + 55];
            }
            v3 = v22;
          }
          ++v9;
        }
        while ( v9 < v6[54] );
        if ( v8 )
          *((_QWORD *)v4 + 3) = v8;
      }
      result = v20;
      v4 += 36;
    }
    while ( (unsigned __int64)v4 < v18 );
  }
  return result;
}

