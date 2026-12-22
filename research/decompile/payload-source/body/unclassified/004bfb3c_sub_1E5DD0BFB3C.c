// RVA 0x4bfb3c  size 774 B  kind function
// class -
// symbol sub_1E5DD0BFB3C  category unclassified
// body is Hex-Rays output, unmodified: 004bfb3c.c
// RVA 0x4BFB3C  EA 0x1E5DD0BFB3C  size 774
// name sub_1E5DD0BFB3C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0BFB3C(
        unsigned int *a1,
        void **a2,
        ULONG_PTR a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int a7,
        __int64 a8)
{
  bool v8; // zf
  __int64 result; // rax
  PVOID v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // xmm1_8
  int v17; // ebx
  __int64 v18; // rbx
  __int64 v19; // rbx
  __int64 v20; // rbx
  __int64 v21; // rax
  _BYTE *v22; // r10
  __int64 v23; // rcx
  __int64 v24; // r9
  int v25; // eax
  __int64 v26; // rcx
  __int64 v27; // r8
  _BYTE *v28; // rdx
  __int64 v29; // rcx
  _DWORD *v30; // r10
  __int64 v31; // [rsp+20h] [rbp-E0h]
  int v32; // [rsp+28h] [rbp-D8h]
  int v33; // [rsp+50h] [rbp-B0h]
  unsigned int v34; // [rsp+60h] [rbp-A0h]
  __int128 v36; // [rsp+78h] [rbp-88h] BYREF
  void **v37; // [rsp+88h] [rbp-78h]
  __int128 v38; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v39; // [rsp+A8h] [rbp-58h]
  int v40; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v41; // [rsp+B8h] [rbp-48h]
  __int64 v42; // [rsp+C0h] [rbp-40h]
  _BYTE v43[8]; // [rsp+C8h] [rbp-38h] BYREF
  int v44; // [rsp+D0h] [rbp-30h]
  int v45[10]; // [rsp+100h] [rbp+0h] BYREF

  v8 = *a1 == -2147483645;
  result = a8;
  v37 = a2;
  if ( !v8 )
  {
    if ( !*(_QWORD *)(sub_1E5DD0BE3E4() + 16)
      || (v13 = EncodePointer(nullptr), *(PVOID *)(sub_1E5DD0BE3E4() + 16) == v13)
      || *a1 == -532459699
      || *a1 == -532462766
      || (result = sub_1E5DD0BCC74(a1, (__int64)a2, a3), !(_DWORD)result) )
    {
      sub_1E5DD0C0654(v45, a5, *(_QWORD *)(a4 + 8));
      if ( !v45[0] )
        sub_1E5DD0CEBC4(v15, v14);
      v32 = a7;
      v31 = a5;
      sub_1E5DD0BD168(&v38, v45, a6);
      v16 = v38;
      result = DWORD2(v38);
      v36 = v38;
      if ( DWORD2(v38) < v39 )
      {
        v34 = DWORD2(v36);
        do
        {
          v36 = *(_OWORD *)(v16 + 24);
          if ( (int)v36 <= a6 && a6 <= SDWORD1(v36) )
          {
            sub_1E5DD0C05D0(&v40, &v36, *(_QWORD *)(a4 + 8), **(unsigned int **)(a4 + 16), v31, v32);
            v41 = v42;
            sub_1E5DD0C0B64(&v40);
            v17 = v40;
            v41 = v42;
            sub_1E5DD0C0B64(&v40);
            v18 = (unsigned int)(v17 - 1);
            if ( (_DWORD)v18 )
            {
              do
              {
                sub_1E5DD0C0B64(&v40);
                --v18;
              }
              while ( v18 );
            }
            v19 = v44;
            if ( !v44
              || !(v19 + sub_1E5DD0BD788())
              || ((v20 = v44) == 0 ? (v21 = 0) : (v21 = v20 + sub_1E5DD0BD788()), !*(_BYTE *)(v21 + 16)) )
            {
              if ( (v43[4] & 0x40) == 0 )
              {
                LOBYTE(v33) = 1;
                sub_1E5DD0BEDD8((ULONG_PTR)a1, v37, a3, a4, a5, (__int64)v43, 0, (int *)&v36, a7, a8, v33, 0);
              }
            }
          }
          v22 = *(_BYTE **)(v16 + 8);
          v23 = *v22 & 0xF;
          v24 = byte_1E5DD1F40A0[v23];
          v25 = *(_DWORD *)&v22[-v24 - 4] >> byte_1E5DD1F40A0[v23 + 16];
          *(_QWORD *)(v16 + 8) = &v22[-v24];
          *(_DWORD *)(v16 + 24) = v25;
          v26 = v22[-v24] & 0xF;
          v27 = byte_1E5DD1F40A0[v26];
          v28 = &v22[-v27 - v24];
          *(_DWORD *)(v16 + 28) = *((_DWORD *)v28 - 1) >> byte_1E5DD1F40A0[v26 + 16];
          *(_QWORD *)(v16 + 8) = v28;
          v29 = *v28 & 0xF;
          v30 = &v22[-byte_1E5DD1F40A0[v29] - v27 - v24];
          *(_DWORD *)(v16 + 32) = *(v30 - 1) >> byte_1E5DD1F40A0[v29 + 16];
          result = (__int64)(v30 + 1);
          *(_QWORD *)(v16 + 8) = v30;
          *(_DWORD *)(v16 + 36) = *v30;
          *(_QWORD *)(v16 + 8) = v30 + 1;
          ++v34;
        }
        while ( v34 < v39 );
      }
    }
  }
  return result;
}

