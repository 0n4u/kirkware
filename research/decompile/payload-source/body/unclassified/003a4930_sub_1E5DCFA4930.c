// RVA 0x3a4930  size 699 B  kind function
// class -
// symbol sub_1E5DCFA4930  category unclassified
// body is Hex-Rays output, unmodified: 003a4930.c
// RVA 0x3A4930  EA 0x1E5DCFA4930  size 699
// name sub_1E5DCFA4930
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA4930(__int64 a1, int a2)
{
  __int64 v2; // rsi
  _OWORD *v5; // rax
  bool v6; // zf
  unsigned int v7; // edi
  __int64 v8; // rcx
  unsigned int v9; // edx
  __int64 v10; // rax
  int v11; // r8d
  unsigned int v12; // ecx
  unsigned int v13; // edx
  unsigned int v14; // r10d
  unsigned int v15; // r8d
  unsigned int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rax
  unsigned int v19; // r8d
  unsigned int v20; // edx
  unsigned int v21; // r9d
  _QWORD v23[28]; // [rsp+30h] [rbp-89h] BYREF
  unsigned int v24; // [rsp+120h] [rbp+67h] BYREF
  int v25; // [rsp+130h] [rbp+77h] BYREF

  v2 = *(_QWORD *)(a1 + 152);
  memset(v23, 0, 0xC8u);
  v24 = sub_1E5DCFA54A0(v23, *(_QWORD *)(a1 + 160), v2, *(_QWORD *)(a1 + 224));
  if ( !v24 )
  {
    v24 = sub_1E5DCFA5290(a1, v23, v23[19], LODWORD(v23[20]));
    if ( !v24 && a2 >= 0 )
    {
      v5 = sub_1E5DCF7CC10(v2, 72, (int *)&v24);
      v6 = v24 == 0;
      *(_QWORD *)(a1 + 488) = v5;
      if ( v6 )
      {
        v7 = 0;
        v8 = *(_QWORD *)(a1 + 160);
        if ( LODWORD(v23[21]) )
        {
          v9 = *(_DWORD *)(v8 + 8) - HIDWORD(v23[20]);
          if ( LODWORD(v23[21]) <= v9 )
            v9 = v23[21];
          else
            LODWORD(v23[21]) = *(_DWORD *)(v8 + 8) - HIDWORD(v23[20]);
          v10 = sub_1E5DCF7CD20(v2, v9, (int *)&v24);
          *(_QWORD *)(a1 + 480) = v10;
          if ( v24 )
            goto LABEL_33;
          v24 = sub_1E5DCFA4BF0(v10, v23[21], HIDWORD(v23[20]), a1, (__int64)&v25);
          if ( v24 )
            goto LABEL_33;
          sub_1E5DCF7A300(*(_QWORD *)(a1 + 488), *(_QWORD *)(a1 + 480), v25);
          v11 = 0;
          *(_DWORD *)(a1 + 448) = 0;
        }
        else
        {
          *v5 = *(_OWORD *)v8;
          v5[1] = *(_OWORD *)(v8 + 16);
          v5[2] = *(_OWORD *)(v8 + 32);
          v5[3] = *(_OWORD *)(v8 + 48);
          *((_QWORD *)v5 + 8) = *(_QWORD *)(v8 + 64);
          v11 = HIDWORD(v23[20]);
          *(_DWORD *)(a1 + 448) = HIDWORD(v23[20]);
        }
        v12 = *(_DWORD *)(a1 + 424);
        if ( v12 )
        {
          v13 = *(_DWORD *)(a1 + 420);
          if ( v13 <= 4 && v12 <= 4 )
          {
            v14 = *(_DWORD *)(*(_QWORD *)(a1 + 488) + 8LL) - v11;
            v15 = *(_DWORD *)(a1 + 416);
            if ( v15 <= v14 )
            {
              v16 = *(_DWORD *)(a1 + 428);
              if ( v16 <= 0x1FFFFFFF && v16 * (v13 + v12) <= v14 - v15 )
              {
                if ( !*(_DWORD *)(a1 + 432) )
                {
LABEL_31:
                  v24 = sub_1E5DCFA58E0(a1);
                  goto LABEL_33;
                }
                while ( 1 )
                {
                  v17 = 252LL * v7;
                  v18 = *(_QWORD *)(a1 + 440);
                  if ( *(_DWORD *)(v17 + v18 + 112) > 0x3E8u )
                    *(_DWORD *)(v17 + v18 + 112) = 7;
                  if ( *(_DWORD *)(v17 + v18 + 116) > 0x3E8u )
                    *(_DWORD *)(v17 + v18 + 116) = 1;
                  v19 = *(_DWORD *)(v17 + v18 + 240);
                  if ( v19 )
                  {
                    if ( !*(_DWORD *)(v17 + v18 + 248) )
                      break;
                  }
                  v20 = *(_DWORD *)(v17 + v18 + 248);
                  if ( v20 > 4 )
                    break;
                  v21 = *(_DWORD *)(v17 + v18 + 244);
                  if ( v21 > v14 || v19 > 0x3FFFFFFF || v19 * v20 > v14 - v21 )
                    break;
                  if ( ++v7 >= *(_DWORD *)(a1 + 432) )
                    goto LABEL_31;
                }
              }
            }
          }
        }
        v24 = 3;
      }
    }
  }
LABEL_33:
  if ( v23[19] )
    sub_1E5DCF7AA80(v23[18], &v23[19]);
  ((void (__fastcall *)(_QWORD *))v23[6])(v23);
  return v24;
}

