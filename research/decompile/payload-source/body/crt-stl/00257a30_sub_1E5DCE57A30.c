// RVA 0x257a30  size 635 B  kind function
// class -
// symbol sub_1E5DCE57A30  category crt-stl
// body is Hex-Rays output, unmodified: 00257a30.c
// RVA 0x257A30  EA 0x1E5DCE57A30  size 635
// name sub_1E5DCE57A30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE57A30(__int64 a1, int *a2, char *a3)
{
  int v5; // eax
  char v6; // cl
  unsigned int v7; // esi
  int v8; // r15d
  unsigned __int64 v9; // r9
  __int64 v10; // rbp
  char v11; // r13
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rdx
  unsigned __int64 v15; // rcx
  _QWORD *v16; // rax
  __int64 v17; // r8
  _QWORD *v18; // rdi
  __int64 v19; // rbx
  __int64 v20; // rcx
  _QWORD *v21; // rbx
  int v22; // edi
  __int64 v23; // rax
  _DWORD *v24; // rsi
  _DWORD *v25; // rcx
  int v26; // eax
  int v27; // eax
  int v28; // eax
  __int64 v30; // [rsp+20h] [rbp-38h] BYREF
  int v31; // [rsp+28h] [rbp-30h]
  unsigned int v32; // [rsp+60h] [rbp+8h]

  v5 = sub_1E5DCE58740(a1, a2);
  v6 = *a3;
  v7 = 0;
  v8 = v5;
  v32 = 0;
  if ( *a3 )
  {
    v9 = 0xAAAAAAAAAAAAAAABuLL;
    v10 = v5;
    v11 = v31;
    do
    {
      if ( v6 == 13 )
      {
        ++a3;
      }
      else
      {
        v12 = *a2;
        v13 = 24 * v12;
        if ( v6 == 10 )
        {
          v14 = (unsigned int)(v12 + 1);
          v15 = 0xAAAAAAAAAAAAAAABuLL
              * ((__int64)(*(_QWORD *)(v13 + qword_1E5DD769E88 + 8) - *(_QWORD *)(v13 + qword_1E5DD769E88)) >> 2);
          if ( v8 >= (int)v15 )
          {
            sub_1E5DCE59270(v15, v14, v13, 0xAAAAAAAAAAAAAAABuLL);
          }
          else
          {
            v16 = (_QWORD *)sub_1E5DCE59270(v15, v14, v13, 0xAAAAAAAAAAAAAAABuLL);
            v17 = *(_QWORD *)(qword_1E5DD769E88 + 24LL * *a2);
            v18 = (_QWORD *)(qword_1E5DD769E88 + 24LL * *a2);
            v19 = 12LL * v8;
            sub_1E5DCE66350(v16, *v16, v19 + v17, 0xAAAAAAAAAAAAAAABuLL * ((v18[1] - v19 - v17) >> 2));
            v20 = v19 + *v18;
            if ( v20 != v18[1] )
              v18[1] = v20;
          }
          ++*a2;
          ++v7;
          v8 = 0;
          v32 = v7;
          v10 = 0;
          a2[1] = 0;
          ++a3;
        }
        else
        {
          v21 = (_QWORD *)(v13 + qword_1E5DD769E88);
          if ( (v6 & 0xFE) == 0xFC )
          {
            v22 = 6;
          }
          else if ( (v6 & 0xFC) == 0xF8 )
          {
            v22 = 5;
          }
          else if ( (v6 & 0xF8) == 0xF0 )
          {
            v22 = 4;
          }
          else if ( (v6 & 0xF0) == 0xE0 )
          {
            v22 = 3;
          }
          else
          {
            v22 = ((v6 & 0xE0) == 0xC0) + 1;
          }
          do
          {
            --v22;
            if ( !*a3 )
              break;
            LOBYTE(v30) = *a3;
            v11 &= 0xF8u;
            v23 = v10;
            HIDWORD(v30) = 0;
            ++a3;
            LOBYTE(v31) = v11;
            ++v8;
            ++v10;
            v24 = (_DWORD *)(*v21 + 12 * v23);
            v25 = (_DWORD *)v21[1];
            if ( v25 == (_DWORD *)v21[2] )
            {
              sub_1E5DCE67830(v21, v24, &v30, v9);
            }
            else if ( v24 == v25 )
            {
              v26 = v31;
              *(_QWORD *)v25 = v30;
              v25[2] = v26;
              v21[1] += 12LL;
            }
            else
            {
              v27 = *(v25 - 1);
              *(_QWORD *)v25 = *(_QWORD *)(v25 - 3);
              v25[2] = v27;
              v21[1] += 12LL;
              memmove(v24 + 3, v24, (char *)(v25 - 3) - (char *)v24);
              v28 = v31;
              *(_QWORD *)v24 = v30;
              v24[2] = v28;
            }
          }
          while ( v22 > 0 );
          ++a2[1];
          v7 = v32;
        }
      }
      HIBYTE(word_1E5DD769EDC) = 1;
      v9 = 0xAAAAAAAAAAAAAAABuLL;
      v6 = *a3;
    }
    while ( *a3 );
  }
  return v7;
}

