// RVA 0x3851a0  size 530 B  kind function
// class -
// symbol sub_1E5DCF851A0  category unclassified
// body is Hex-Rays output, unmodified: 003851a0.c
// RVA 0x3851A0  EA 0x1E5DCF851A0  size 530
// name sub_1E5DCF851A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCF851A0(__int64 a1, int a2, __int64 a3, int a4)
{
  __int64 v4; // r13
  unsigned __int64 v5; // r14
  unsigned __int64 v6; // rsi
  int v7; // ebp
  int v8; // ecx
  int v9; // r15d
  unsigned __int64 result; // rax
  char *v11; // r10
  int v12; // r11d
  __int16 *v13; // r9
  char v14; // r8
  int v15; // ecx
  int v16; // ebx
  int v17; // edi
  int v18; // edx
  int v19; // edi
  int v20; // ecx
  int v21; // ecx
  unsigned int v22; // ecx
  int v23; // edx
  __int64 *v24; // rcx
  __int64 v25; // rdx

  v4 = a1 + 2200LL * a4;
  v5 = *(_QWORD *)(v4 + 64);
  if ( v5 )
    v6 = v5 + 72LL * *(unsigned int *)(v4 + 56);
  else
    v6 = 0;
  if ( a2 )
    v7 = *(_DWORD *)(a3 + 12LL * (unsigned int)(a2 - 1));
  else
    v7 = 0;
  v8 = *(_DWORD *)(*(_QWORD *)(a1 + 4464) + 56LL);
  v9 = 8 * v8 / 2048;
  if ( !v9 )
    v9 = 1;
  result = (unsigned int)(6000 * v8);
  if ( v5 < v6 )
  {
    v11 = (char *)(v5 + 1);
    do
    {
      v12 = *v11;
      if ( v12 == *(_DWORD *)(v4 + 88) )
      {
        v13 = (__int16 *)(v5 + 2);
        do
        {
          v14 = v12;
          if ( !((char)v12 + *((char *)v13 - 1)) )
          {
            v15 = *v13;
            v16 = *(__int16 *)(v11 + 1);
            if ( v15 > v16 )
            {
              v17 = v13[3];
              v18 = v13[2];
              if ( *(__int16 *)(v11 + 7) <= v17 )
                v17 = *(__int16 *)(v11 + 7);
              if ( *(__int16 *)(v11 + 5) >= v18 )
                v18 = *(__int16 *)(v11 + 5);
              v14 = v12;
              v19 = v17 - v18;
              if ( v19 >= v9 )
              {
                v20 = v15 - v16;
                if ( v7 )
                {
                  v21 = (v20 << 10) / v7 - 1024;
                  if ( v21 <= 10000 )
                  {
                    if ( v21 <= 0 )
                    {
                      v20 = 0;
                    }
                    else
                    {
                      v22 = (int)((unsigned __int64)(91625969LL * v21 * v21) >> 32) >> 6;
                      v20 = (v22 >> 31) + v22;
                    }
                  }
                  else
                  {
                    v20 = 32000;
                  }
                  v14 = *v11;
                }
                v23 = (int)result / 2048 / v19 + v20;
                if ( v23 < *(_DWORD *)(v11 + 47) )
                {
                  v14 = *v11;
                  *(_QWORD *)(v11 + 31) = v13 - 1;
                  *(_DWORD *)(v11 + 47) = v23;
                }
                if ( v23 < *(_DWORD *)(v13 + 23) )
                {
                  *(_DWORD *)(v13 + 23) = v23;
                  *(_QWORD *)(v13 + 15) = v11 - 1;
                  v14 = *v11;
                }
              }
            }
          }
          v13 += 36;
          LOBYTE(v12) = v14;
        }
        while ( (unsigned __int64)(v13 - 1) < v6 );
      }
      v11 += 72;
    }
    while ( (unsigned __int64)(v11 - 1) < v6 );
    v24 = (__int64 *)(v5 + 32);
    do
    {
      v25 = *v24;
      if ( *v24 )
      {
        if ( *(__int64 **)(v25 + 32) != v24 - 4 )
        {
          *v24 = 0;
          v24[1] = *(_QWORD *)(v25 + 32);
        }
      }
      v24 += 9;
      result = (unsigned __int64)(v24 - 4);
    }
    while ( (unsigned __int64)(v24 - 4) < v6 );
  }
  return result;
}

