// RVA 0x44a700  size 1177 B  kind function
// class -
// symbol sub_1E5DD04A700  category unclassified
// body is Hex-Rays output, unmodified: 0044a700.c
// RVA 0x44A700  EA 0x1E5DD04A700  size 1177
// name sub_1E5DD04A700
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD04A700(unsigned int *a1, unsigned __int8 *a2, __int64 a3)
{
  unsigned __int64 v3; // rax
  __int64 v5; // rsi
  __int64 v6; // r14
  int v7; // r15d
  __int64 v8; // rbp
  char v9; // cl
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // r10
  __int16 v13; // r8
  __int16 v14; // r8
  unsigned __int16 v15; // r8
  __int64 v16; // r8
  __int64 v17; // r9
  unsigned __int16 v18; // r8
  __int64 v19; // r8
  __int64 v20; // rax
  __int64 v21; // r10
  __int16 v22; // r8
  unsigned __int16 v23; // r8
  unsigned __int8 *v24; // r13
  __int64 v25; // rdx
  unsigned __int8 v26; // di
  __int64 v27; // rbx
  __int64 v28; // r10
  unsigned __int8 v29; // r9
  __int64 v30; // r8
  __int64 v31; // r9
  unsigned __int16 v32; // r8
  unsigned __int8 *v34; // [rsp+38h] [rbp+10h]

  v34 = a2;
  LOBYTE(v3) = *((_BYTE *)a1 + 17);
  v5 = *(_QWORD *)(a3 + 712);
  v6 = *(_QWORD *)(a3 + 720);
  v7 = *(_DWORD *)(a3 + 704);
  v8 = *a1;
  if ( (unsigned __int8)v3 <= 8u && v5 || (_BYTE)v3 == 16 && v6 )
  {
    v9 = *((_BYTE *)a1 + 16);
    if ( v9 )
    {
      switch ( v9 )
      {
        case 2:
          if ( (_BYTE)v3 == 8 )
          {
            if ( (_DWORD)v8 )
            {
              v19 = v8;
              do
              {
                v20 = *a2;
                a2 += 3;
                *(a2 - 3) = *(_BYTE *)(v20 + v5);
                v3 = *(a2 - 1);
                *(a2 - 2) = *(_BYTE *)(*(a2 - 2) + v5);
                *(a2 - 1) = *(_BYTE *)(v3 + v5);
                --v19;
              }
              while ( v19 );
            }
          }
          else if ( (_DWORD)v8 )
          {
            v21 = v8;
            do
            {
              v3 = a2[1];
              a2 += 6;
              v22 = *(_WORD *)(*(_QWORD *)(v6 + 8 * (v3 >> v7)) + 2LL * *(a2 - 6));
              *(a2 - 5) = v22;
              *(a2 - 6) = HIBYTE(v22);
              LOWORD(v3) = *(_WORD *)(*(_QWORD *)(v6 + 8 * ((unsigned __int64)*(a2 - 3) >> v7)) + 2LL * *(a2 - 4));
              *(a2 - 3) = v3;
              *(a2 - 4) = BYTE1(v3);
              v23 = *(_WORD *)(*(_QWORD *)(v6 + 8 * ((unsigned __int64)*(a2 - 1) >> v7)) + 2LL * *(a2 - 2));
              *(a2 - 1) = v23;
              LOWORD(v3) = HIBYTE(v23);
              *(a2 - 2) = HIBYTE(v23);
              --v21;
            }
            while ( v21 );
          }
          break;
        case 4:
          if ( (_BYTE)v3 == 8 )
          {
            if ( (_DWORD)v8 )
            {
              v16 = v8;
              do
              {
                v3 = *a2;
                a2 += 2;
                *(a2 - 2) = *(_BYTE *)(v3 + v5);
                --v16;
              }
              while ( v16 );
            }
          }
          else if ( (_DWORD)v8 )
          {
            v17 = v8;
            do
            {
              v3 = a2[1];
              a2 += 4;
              v18 = *(_WORD *)(*(_QWORD *)(v6 + 8 * (v3 >> v7)) + 2LL * *(a2 - 4));
              *(a2 - 3) = v18;
              LOWORD(v3) = HIBYTE(v18);
              *(a2 - 4) = HIBYTE(v18);
              --v17;
            }
            while ( v17 );
          }
          break;
        case 6:
          if ( (_BYTE)v3 == 8 )
          {
            if ( (_DWORD)v8 )
            {
              v10 = v8;
              do
              {
                v11 = *a2;
                a2 += 4;
                *(a2 - 4) = *(_BYTE *)(v11 + v5);
                v3 = *(a2 - 2);
                *(a2 - 3) = *(_BYTE *)(*(a2 - 3) + v5);
                *(a2 - 2) = *(_BYTE *)(v3 + v5);
                --v10;
              }
              while ( v10 );
            }
          }
          else if ( (_DWORD)v8 )
          {
            v12 = v8;
            do
            {
              v3 = a2[1];
              a2 += 8;
              v13 = *(_WORD *)(*(_QWORD *)(v6 + 8 * (v3 >> v7)) + 2LL * *(a2 - 8));
              *(a2 - 8) = HIBYTE(v13);
              *(a2 - 7) = v13;
              v14 = *(_WORD *)(*(_QWORD *)(v6 + 8 * ((unsigned __int64)*(a2 - 5) >> v7)) + 2LL * *(a2 - 6));
              *(a2 - 6) = HIBYTE(v14);
              *(a2 - 5) = v14;
              v15 = *(_WORD *)(*(_QWORD *)(v6 + 8 * ((unsigned __int64)*(a2 - 3) >> v7)) + 2LL * *(a2 - 4));
              *(a2 - 3) = v15;
              LOWORD(v3) = HIBYTE(v15);
              *(a2 - 4) = HIBYTE(v15);
              --v12;
            }
            while ( v12 );
          }
          break;
      }
    }
    else
    {
      if ( (_BYTE)v3 == 2 )
      {
        v24 = a2;
        if ( (_DWORD)v8 )
        {
          v25 = ((unsigned int)(v8 - 1) >> 2) + 1;
          do
          {
            v26 = *v24++;
            v27 = v26 & 0x30;
            *(v24 - 1) = *(_BYTE *)((v26 & 0xC0
                                   | ((v26 & 0xC0 | ((v26 & 0xC0 | ((unsigned __int64)(v26 & 0xC0) >> 2)) >> 2)) >> 2))
                                  + v5)
                       & 0xC0
                       | ((unsigned __int8)(*(_BYTE *)((v27
                                                      | ((v27 | ((unsigned __int64)(unsigned int)v27 >> 2)) >> 2)
                                                      | (unsigned int)(4 * v27))
                                                     + v5)
                                          & 0xC3
                                          | ((unsigned __int8)((*(_BYTE *)((v26 & 3
                                                                          | (unsigned __int64)(4
                                                                                             * (v26 & 3
                                                                                              | (4
                                                                                               * (v26 & 3
                                                                                                | (4 * (v26 & 3u)))))))
                                                                         + v5) >> 2)
                                                             | *(_BYTE *)((v26 & 0xC
                                                                         | ((unsigned __int64)(v26 & 0xC) >> 2)
                                                                         | (4 * (v26 & 0xC | (4 * (v26 & 0xCu)))))
                                                                        + v5)
                                                             & 0xCF) >> 2)) >> 2);
            --v25;
          }
          while ( v25 );
          a2 = v34;
        }
      }
      LOBYTE(v3) = *((_BYTE *)a1 + 17);
      if ( (_BYTE)v3 == 4 )
      {
        if ( (_DWORD)v8 )
        {
          v28 = ((unsigned int)(v8 - 1) >> 1) + 1;
          do
          {
            v29 = *a2++;
            LOBYTE(v3) = *(_BYTE *)((v29 & 0xF0 | ((unsigned __int64)(v29 & 0xF0) >> 4)) + v5) & 0xF0;
            *(a2 - 1) = v3 | (*(_BYTE *)((v29 & 0xF | (unsigned __int64)(16 * (v29 & 0xFu))) + v5) >> 4);
            --v28;
          }
          while ( v28 );
        }
      }
      else if ( (_BYTE)v3 == 8 )
      {
        if ( (_DWORD)v8 )
        {
          v30 = v8;
          do
          {
            v3 = *a2++;
            *(a2 - 1) = *(_BYTE *)(v3 + v5);
            --v30;
          }
          while ( v30 );
        }
      }
      else if ( (_BYTE)v3 == 16 && (_DWORD)v8 )
      {
        v31 = v8;
        do
        {
          v3 = a2[1];
          a2 += 2;
          v32 = *(_WORD *)(*(_QWORD *)(v6 + 8 * (v3 >> v7)) + 2LL * *(a2 - 2));
          *(a2 - 1) = v32;
          LOWORD(v3) = HIBYTE(v32);
          *(a2 - 2) = HIBYTE(v32);
          --v31;
        }
        while ( v31 );
      }
    }
  }
  return v3;
}

