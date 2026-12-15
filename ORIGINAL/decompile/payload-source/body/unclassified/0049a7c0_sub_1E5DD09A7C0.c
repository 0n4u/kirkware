// RVA 0x49a7c0  size 875 B  kind function
// class -
// symbol sub_1E5DD09A7C0  category unclassified
// body is Hex-Rays output, unmodified: 0049a7c0.c
// RVA 0x49A7C0  EA 0x1E5DD09A7C0  size 875
// name sub_1E5DD09A7C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD09A7C0(__int64 a1, __int64 a2, int *a3, unsigned int *a4, int a5)
{
  __int64 v5; // r10
  int v10; // r8d
  __int64 result; // rax
  unsigned int v12; // edi
  __int64 v13; // r14
  int v14; // edx
  unsigned int v15; // r11d
  unsigned __int64 v16; // rcx
  __int64 v17; // r8
  int v18; // edx
  __int64 v19; // r9
  unsigned int v20; // ebp
  unsigned int v21; // edi
  unsigned int v22; // eax
  unsigned int v23; // r9d
  __int64 v24; // r8
  unsigned int v25; // edx
  unsigned int v26; // eax
  unsigned int v27; // r10d
  int v28; // r11d
  __int64 v29; // r8
  unsigned int v30; // edx
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rdx
  unsigned int v34; // r9d
  __int64 v35; // rdx
  int v36; // r8d
  __int64 v37; // rcx
  unsigned int v38; // eax
  __int128 v39; // [rsp+48h] [rbp-60h] BYREF

  v5 = *(unsigned int *)(a1 + 69320);
  if ( *(_DWORD *)(a1 + 69316) == (_DWORD)v5 )
  {
    if ( !*(_DWORD *)(a2 + 28) )
    {
      if ( *(_DWORD *)(a1 + 69244) >= 0x80u )
        sub_1E5DD098C10((_DWORD *)a1);
      if ( *(_DWORD *)(a1 + 69312) >= 0x10u )
      {
        v12 = 0;
        v13 = a1 + 69248;
        do
        {
          v13 += 4;
          v14 = v12 & 1;
          v15 = v12 >> 1;
          v16 = (unsigned int)-v14;
          ++v12;
          v17 = (unsigned int)(v14 + 2);
          v18 = v15 & 1;
          v15 >>= 1;
          v19 = (unsigned int)(v18 + 2 * v17);
          *(_DWORD *)(v13 - 4) = byte_1E5DD1CFDC0[(-((v15 >> 1) & 1) >> 4)
                                                & 0x7F
                                                ^ ((unsigned __int64)*(unsigned __int16 *)(a1
                                                                                         + 2LL
                                                                                         * ((v15 & 1) + 2 * (_DWORD)v19)
                                                                                         + 29128) >> 4)]
                               + byte_1E5DD1CFDC0[(-(v15 & 1) >> 4)
                                                & 0x7F
                                                ^ ((unsigned __int64)*(unsigned __int16 *)(a1 + 2 * v19 + 29128) >> 4)]
                               + byte_1E5DD1CFDC0[((unsigned int)-v18 >> 4)
                                                & 0x7F
                                                ^ ((unsigned __int64)*(unsigned __int16 *)(a1 + 2 * v17 + 29128) >> 4)]
                               + byte_1E5DD1CFDC0[((unsigned __int64)*(unsigned __int16 *)(a1 + 29130) >> 4)
                                                ^ (v16 >> 4)
                                                & 0x7F];
        }
        while ( v12 < 0x10 );
        *(_DWORD *)(a1 + 69312) = 0;
      }
    }
    result = sub_1E5DD098F00(a1, a2, a3, a4, a5);
    v20 = result;
    if ( (_DWORD)result != -1 )
    {
      v21 = 1;
      v39 = *(_OWORD *)(a1 + 716);
      if ( (unsigned int)result > 1 )
      {
        do
        {
          v22 = sub_1E5DD09B700(a2, a1 + 2924, a1 + 732);
          v23 = *(_DWORD *)(a2 + 96);
          *(_DWORD *)(a1 + 2928) = v22;
          if ( v22 >= v23 )
            break;
          v24 = *(unsigned int *)(a2 + 24);
          v25 = *(_DWORD *)(a2 + 36) - v24 + 1;
          if ( v25 >= 4095 - v21 )
            v25 = 4095 - v21;
          v26 = sub_1E5DD0996A0(
                  (_DWORD *)a1,
                  (unsigned int *)&v39,
                  (unsigned __int8 *)(*(_QWORD *)a2 - 1LL + v24),
                  v20,
                  v21 + a5,
                  v21,
                  v23,
                  v25);
          ++v21;
          v20 = v26;
        }
        while ( v21 < v26 );
      }
      *(_DWORD *)(a1 + 69316) = v21;
      v27 = *(_DWORD *)(44 * (v21 + 1576LL) + a1);
      v28 = *(_DWORD *)(44LL * v21 + a1 + 69348);
      do
      {
        v29 = a1 + 44LL * v21;
        if ( *(_BYTE *)(v29 + 69328) )
        {
          v30 = v27 - 1;
          v31 = 44LL * v27;
          *(_DWORD *)(v31 + a1 + 69348) = -1;
          *(_BYTE *)(v31 + a1 + 69328) = 0;
          *(_DWORD *)(44 * (v27 + 1576LL) + a1) = v27 - 1;
          if ( *(_BYTE *)(v29 + 69329) )
          {
            v32 = v30;
            v33 = 44LL * v30;
            *(_BYTE *)(v33 + a1 + 69328) = 0;
            *(_DWORD *)(44 * (v32 + 1576) + a1) = *(_DWORD *)(v29 + 69332);
            *(_DWORD *)(v33 + a1 + 69348) = *(_DWORD *)(v29 + 69336);
          }
        }
        v34 = v27;
        v35 = 44LL * v27;
        v36 = v28;
        v37 = 44 * (v27 + 1576LL);
        v28 = *(_DWORD *)(v35 + a1 + 69348);
        *(_DWORD *)(v35 + a1 + 69348) = v36;
        v27 = *(_DWORD *)(v37 + a1);
        *(_DWORD *)(v37 + a1) = v21;
        v21 = v34;
      }
      while ( v34 );
      v38 = *(_DWORD *)(a1 + 69344);
      *(_DWORD *)(a1 + 69320) = v38;
      *a4 = v38;
      result = *(unsigned int *)(a1 + 69348);
      *a3 = result;
    }
  }
  else
  {
    v10 = *(_DWORD *)(44 * (v5 + 1576) + a1);
    *a4 = v10 - v5;
    *a3 = *(_DWORD *)(44 * v5 + a1 + 69348);
    *(_DWORD *)(a1 + 69320) = v10;
    return 44 * v5;
  }
  return result;
}

