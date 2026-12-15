// RVA 0x49aca0  size 318 B  kind function
// class -
// symbol sub_1E5DD09ACA0  category unclassified
// body is Hex-Rays output, unmodified: 0049aca0.c
// RVA 0x49ACA0  EA 0x1E5DD09ACA0  size 318
// name sub_1E5DD09ACA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD09ACA0(
        unsigned int a1,
        int a2,
        __int64 a3,
        int a4,
        int a5,
        __int64 a6,
        unsigned int a7,
        unsigned int a8)
{
  int v8; // esi
  unsigned int v10; // edx
  __int64 v12; // r8
  unsigned int v13; // ebp
  unsigned int v14; // r12d
  __int64 result; // rax
  _DWORD *v18; // r10
  _DWORD *v19; // r14
  unsigned int v20; // ecx
  unsigned int v21; // eax
  unsigned int v22; // eax
  __int64 v23; // rdx
  _DWORD *v24; // r9
  __int64 v25; // r8
  __int64 v26; // rax
  unsigned __int64 v27; // rdx
  unsigned __int64 v28; // rcx
  unsigned int v29; // eax

  v8 = a5;
  v10 = a7;
  v12 = a6;
  v13 = 0;
  v14 = 0;
  result = 2 * a7;
  v18 = (_DWORD *)(a6 + 4 * result);
  v19 = v18 + 1;
  if ( a5 )
  {
    while ( 1 )
    {
      --v8;
      v20 = a2 - a4;
      if ( a2 - a4 >= a8 )
        break;
      v21 = 0;
      if ( v20 > v10 )
        v21 = a8;
      v22 = v10 + v21 - v20;
      v23 = v14;
      v24 = (_DWORD *)(v12 + 8LL * v22);
      v25 = a3 - v20;
      if ( v13 < v14 )
        v23 = v13;
      if ( *(_BYTE *)(v23 + v25) == *(_BYTE *)(v23 + a3) )
      {
        v26 = (unsigned int)(v23 + 1);
        if ( (unsigned int)v26 >= a1 )
          goto LABEL_11;
        while ( 1 )
        {
          v27 = *(_QWORD *)(v26 + v25) - *(_QWORD *)(v26 + a3);
          if ( v27 )
            break;
          v26 = (unsigned int)(v26 + 8);
          if ( (unsigned int)v26 >= a1 )
            goto LABEL_11;
        }
        _BitScanForward64(&v28, v27);
        v23 = a1;
        v29 = ((unsigned int)v28 >> 3) + v26;
        if ( v29 < a1 )
          v23 = v29;
        if ( (_DWORD)v23 == a1 )
        {
LABEL_11:
          *v18 = *v24;
          result = (unsigned int)v24[1];
          *v19 = result;
          return result;
        }
      }
      result = *(unsigned __int8 *)(v23 + a3);
      if ( *(_BYTE *)(v23 + v25) >= (unsigned __int8)result )
      {
        *v19 = a4;
        v13 = v23;
        v19 = v24;
      }
      else
      {
        *v18 = a4;
        v14 = v23;
        v18 = ++v24;
      }
      a4 = *v24;
      if ( !v8 )
        break;
      v10 = a7;
      v12 = a6;
    }
  }
  *v19 = 0;
  *v18 = 0;
  return result;
}

