// RVA 0x308c50  size 1109 B  kind function
// class -
// symbol sub_1E5DCF08C50  category unclassified
// body is Hex-Rays output, unmodified: 00308c50.c
// RVA 0x308C50  EA 0x1E5DCF08C50  size 1109
// name sub_1E5DCF08C50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF08C50(_QWORD *a1, unsigned __int8 *a2, unsigned int a3, int a4, int a5, int a6, int a7)
{
  _QWORD *v7; // rbp
  __int64 v8; // rcx
  int v9; // edi
  int v11; // r8d
  int v12; // ecx
  int v13; // ecx
  int v14; // r14d
  int v15; // r12d
  __int64 v16; // r13
  __m128i si128; // xmm6
  __m128i v18; // xmm7
  __m128i v19; // xmm8
  __m128i v20; // xmm9
  _DWORD *v21; // rcx
  unsigned int v22; // r8d
  unsigned int v23; // eax
  __int64 v24; // r15
  int v25; // eax
  int v26; // esi
  unsigned int v27; // ebx
  int v28; // ecx
  int v29; // eax
  _DWORD *v30; // r12
  int v31; // esi
  __int64 v32; // r13
  int v33; // eax
  int v34; // ebx
  int v35; // [rsp+40h] [rbp-148h]
  int v36; // [rsp+44h] [rbp-144h]
  int v37; // [rsp+48h] [rbp-140h]
  unsigned int v38; // [rsp+4Ch] [rbp-13Ch]
  int v39; // [rsp+50h] [rbp-138h]
  int v40; // [rsp+54h] [rbp-134h]
  unsigned int v41; // [rsp+58h] [rbp-130h]
  int v42; // [rsp+5Ch] [rbp-12Ch]
  int v43; // [rsp+60h] [rbp-128h]
  unsigned int v44; // [rsp+64h] [rbp-124h]
  __int64 v45; // [rsp+68h] [rbp-120h]
  char *lpMem; // [rsp+70h] [rbp-118h]
  __m128i v47; // [rsp+78h] [rbp-110h]
  int v48; // [rsp+88h] [rbp-100h]
  int v49; // [rsp+8Ch] [rbp-FCh]
  int v50; // [rsp+90h] [rbp-F8h]
  __m128i v51; // [rsp+98h] [rbp-F0h]
  int v52; // [rsp+A8h] [rbp-E0h]
  __int64 v53; // [rsp+ACh] [rbp-DCh]
  __m128i v54; // [rsp+B8h] [rbp-D0h]
  int v55; // [rsp+C8h] [rbp-C0h]
  int v56; // [rsp+CCh] [rbp-BCh]
  int v57; // [rsp+D0h] [rbp-B8h]
  __m128i v58; // [rsp+D8h] [rbp-B0h]
  __int64 v59; // [rsp+E8h] [rbp-A0h]
  int v60; // [rsp+F0h] [rbp-98h]
  unsigned __int8 *v62; // [rsp+198h] [rbp+10h]
  unsigned int v63; // [rsp+1A0h] [rbp+18h]
  int v65; // [rsp+1C0h] [rbp+38h]

  v63 = a3;
  v62 = a2;
  v7 = a1;
  v8 = *a1;
  v9 = a4 * ((a5 == 16) + 1);
  if ( !a7 )
    return sub_1E5DCF081E0(v7, a2, a3, a4, *(_DWORD *)v8, *(_DWORD *)(v8 + 4), a5, a6);
  v11 = *(_DWORD *)(v8 + 4);
  v12 = *(_DWORD *)v8;
  if ( v12 >= 0 && v11 >= 0 && (!v11 || v12 <= 0x7FFFFFFF / v11) )
  {
    v13 = v11 * v12;
    if ( v13 >= 0 && v9 >= 0 && (!v9 || v13 <= 0x7FFFFFFF / v9) )
    {
      lpMem = (char *)sub_1E5DD0CB000(v9 * v13);
      if ( lpMem )
      {
        v14 = 0;
        v15 = 0;
        v16 = 0;
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283D10);
        v18 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283CF0);
        v19 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283860);
        v20 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283CA0);
        v36 = 0;
        v45 = 0;
        while ( 1 )
        {
          v21 = (_DWORD *)*v7;
          v51 = v20;
          v52 = 0;
          v53 = 1;
          v39 = *(__int32 *)((char *)v51.m128i_i32 + v16);
          v54 = v18;
          v55 = 2;
          v56 = 2;
          v57 = 1;
          v22 = *(unsigned __int32 *)((char *)v54.m128i_u32 + v16);
          v23 = (*v21 + v22 + ~v39) / v22;
          v58 = v19;
          v24 = v23;
          v59 = 2;
          v60 = 1;
          v25 = *(__int32 *)((char *)v58.m128i_i32 + v16);
          v48 = 4;
          v49 = 2;
          v50 = 2;
          v38 = v22;
          v41 = v24;
          v37 = v25;
          v47 = si128;
          if ( (_DWORD)v24 )
          {
            v42 = (unsigned int)(~v25 + *(__int32 *)((char *)v47.m128i_i32 + v16) + v21[1])
                / *(__int32 *)((char *)v47.m128i_i32 + v16);
            v26 = v42;
            if ( v42 )
            {
              v27 = v42 * (((a5 * v21[2] * (int)v24 + 7) >> 3) + 1);
              v44 = v27;
              if ( !(unsigned int)sub_1E5DCF081E0(v7, v62, v63, a4, v24, v42, a5, a6) )
              {
                sub_1E5DD0C58E0(lpMem);
                return 0;
              }
              v65 = 0;
              if ( v42 > 0 )
              {
                v28 = 0;
                v29 = v9 * v24;
                v35 = 0;
                v43 = v9 * v24;
                do
                {
                  if ( (int)v24 > 0 )
                  {
                    v30 = (_DWORD *)*v7;
                    v31 = v28;
                    v32 = v7[3];
                    v33 = v37 + v14 * *(__int32 *)((char *)v47.m128i_i32 + v45);
                    v40 = v33;
                    v34 = v9 * v39;
                    do
                    {
                      memmove(&lpMem[v9 * *v30 * v33 + v34], (const void *)(v32 + v31), v9);
                      v33 = v40;
                      v31 += v9;
                      v34 += v9 * v38;
                      --v24;
                    }
                    while ( v24 );
                    v14 = v65;
                    v28 = v35;
                    v24 = v41;
                    v26 = v42;
                    v29 = v43;
                    v7 = a1;
                  }
                  ++v14;
                  v28 += v29;
                  v65 = v14;
                  v35 = v28;
                }
                while ( v14 < v26 );
                v27 = v44;
                v15 = v36;
                v16 = v45;
              }
              sub_1E5DD0C58E0((LPVOID)v7[3]);
              v63 -= v27;
              v62 += v27;
              v14 = 0;
            }
          }
          ++v15;
          v16 += 4;
          v36 = v15;
          v45 = v16;
          if ( v15 >= 7 )
          {
            v7[3] = lpMem;
            return 1;
          }
        }
      }
    }
  }
  return 0;
}

