// RVA 0x51c1b0  size 810 B  kind function
// class -
// symbol sub_1E5DD11C1B0  category unclassified
// body is Hex-Rays output, unmodified: 0051c1b0.c
// RVA 0x51C1B0  EA 0x1E5DD11C1B0  size 810
// name sub_1E5DD11C1B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD11C1B0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6,
        __int64 a7,
        void *a8,
        unsigned __int64 a9)
{
  unsigned __int64 v13; // rbp
  void *v14; // rax
  unsigned __int8 v15; // al
  unsigned int v16; // edi
  unsigned int v17; // r13d
  unsigned int v18; // ebx
  __int64 v19; // r14
  unsigned int v20; // edx
  int v21; // r15d
  unsigned __int8 *v22; // rdi
  void *v23; // rax
  unsigned __int64 v24; // rbx
  int v25; // eax
  unsigned __int8 *v26; // rdi
  __int64 v27; // r8
  unsigned __int64 v28; // r10
  unsigned __int64 v29; // rax
  __int64 v30; // r9
  __int64 v31; // r10
  unsigned __int64 v32; // rdx
  __int64 v33; // rax
  unsigned __int8 *v34; // rdi
  __int64 v35; // rax
  const void *v36; // rdi
  _BYTE *v37; // r8
  _BYTE v39[64]; // [rsp+40h] [rbp-498h] BYREF
  unsigned __int8 v40; // [rsp+80h] [rbp-458h] BYREF
  _BYTE v41[1023]; // [rsp+81h] [rbp-457h] BYREF

  if ( *(_DWORD *)(a1 + 224) != 1 )
    return 4294950784LL;
  v13 = *(_QWORD *)(a1 + 8);
  if ( v13 - 16 > 0x3F0 )
    return 4294950784LL;
  v14 = sub_1E5DD101E70(*(_DWORD *)(a1 + 228));
  v15 = sub_1E5DD101B90((__int64)v14);
  v16 = v15;
  if ( !v15 )
    return 4294950784LL;
  v17 = 2 * v15;
  if ( v17 + 2 > v13 )
    return 4294950784LL;
  v18 = sub_1E5DD11BB40(a1, a2, a3, a7, (__int64)&v40);
  if ( !v18 )
  {
    v19 = v16;
    v20 = v16;
    v21 = v13 - v16;
    v22 = &v41[v16];
    v18 = sub_1E5DD11CE00((unsigned int)v41, v20, (unsigned int)&v41[v19], v21 - 1, *(_DWORD *)(a1 + 228));
    if ( !v18 )
    {
      v18 = sub_1E5DD11CE00((_DWORD)v22, v21 - 1, (unsigned int)v41, v19, *(_DWORD *)(a1 + 228));
      if ( !v18 )
      {
        v23 = sub_1E5DD101E70(*(_DWORD *)(a1 + 228));
        if ( v23 )
        {
          v18 = sub_1E5DD101710((__int64)v23, a4, a5, (__int64)v39);
          if ( !v18 )
          {
            v24 = v40 ^ (unsigned __int64)qword_1E5DD3E8AB8;
            v25 = sub_1E5DD115540((__int64)v39, v22, v19);
            v26 = &v22[v19];
            v27 = ~qword_1E5DD3E8AB8;
            v28 = -(__int64)(v25 ^ (unsigned __int64)qword_1E5DD3E8AB8)
                | -(__int64)((v25 ^ (unsigned __int64)qword_1E5DD3E8AB8) >> 1);
            v29 = (-(__int64)v24 | (unsigned __int64)-(__int64)(v24 >> 1)) >> 63;
            v18 = 0;
            v30 = 0;
            v31 = -(__int64)v29 | -(__int64)(v28 >> 63);
            v32 = 0;
            if ( v13 - v17 != 2 )
            {
              do
              {
                v33 = v26[v32++];
                v27 &= ((-(v33 ^ qword_1E5DD3E8AB8)
                       | (unsigned __int64)-(__int64)((v33 ^ (unsigned __int64)qword_1E5DD3E8AB8) >> 1)) >> 63)
                     - 1;
                v30 += v27 & 1;
              }
              while ( v32 < v13 - v17 - 2 );
            }
            v34 = &v26[v30];
            v35 = *v34;
            v36 = v34 + 1;
            if ( (-(__int64)((-(v35 ^ qword_1E5DD3E8AB8 ^ 1)
                            | (unsigned __int64)-(__int64)((v35 ^ qword_1E5DD3E8AB8 ^ 1uLL) >> 1)) >> 63)
                | v31) == qword_1E5DD3E8AB8 )
            {
              v37 = &v41[v13 - (_QWORD)v36 - 1];
              if ( (unsigned __int64)v37 <= a9 )
              {
                *a6 = v37;
                if ( v37 )
                  memmove(a8, v36, (size_t)v37);
              }
              else
              {
                v18 = -17408;
              }
            }
            else
            {
              v18 = -16640;
            }
          }
        }
        else
        {
          v18 = -16512;
        }
      }
    }
  }
  sub_1E5DD1016B0(&v40, 0x400u);
  sub_1E5DD1016B0(v39, 0x40u);
  return v18;
}

