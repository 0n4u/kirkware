// RVA 0x387b50  size 317 B  kind function
// class -
// symbol sub_1E5DCF87B50  category unclassified
// body is Hex-Rays output, unmodified: 00387b50.c
// RVA 0x387B50  EA 0x1E5DCF87B50  size 317
// name sub_1E5DCF87B50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF87B50(__int64 a1, unsigned int a2, unsigned int *a3)
{
  unsigned int v3; // ebx
  unsigned int v5; // r9d
  unsigned int v6; // r10d
  __int64 v9; // rdi
  __int64 v10; // rcx
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // r8
  int v13; // r9d
  unsigned int v14; // edx
  unsigned int v15; // edx
  unsigned int v16; // ecx
  __int64 result; // rax

  v3 = *(_DWORD *)(a1 + 1088);
  v5 = 0;
  v6 = 0;
  if ( a2 < v3 )
  {
    v9 = *(_QWORD *)(a1 + 1096);
    if ( *(_WORD *)(a1 + 306) )
    {
      v10 = 4 * a2;
      v11 = v10 + v9 + 8;
      v5 = *(unsigned __int8 *)(v10 + v9 + 3)
         | ((*(unsigned __int8 *)(v10 + v9 + 2)
           | ((*(unsigned __int8 *)(v10 + v9 + 1) | (*(unsigned __int8 *)(v10 + v9) << 8)) << 8)) << 8);
      v6 = v5;
      if ( v11 <= v9 + (unsigned __int64)(4 * v3) )
        v5 = *(unsigned __int8 *)(v11 - 1)
           | ((*(unsigned __int8 *)(v11 - 2)
             | ((*(unsigned __int8 *)(v11 - 3) | (*(unsigned __int8 *)(v11 - 4) << 8)) << 8)) << 8);
    }
    else
    {
      v12 = 2 * a2 + v9 + 4;
      v13 = (*(unsigned __int8 *)(2 * a2 + v9) << 8) | *(unsigned __int8 *)(2 * a2 + v9 + 1);
      if ( v12 <= v9 + (unsigned __int64)(2 * v3) )
        v13 = *(unsigned __int8 *)(v12 - 1) | (*(unsigned __int8 *)(v12 - 2) << 8);
      v6 = 2 * ((*(unsigned __int8 *)(2 * a2 + v9) << 8) | *(unsigned __int8 *)(2 * a2 + v9 + 1));
      v5 = 2 * v13;
    }
  }
  v14 = *(_DWORD *)(a1 + 1024);
  if ( v6 > v14 )
    goto LABEL_15;
  if ( v5 > v14 )
  {
    if ( a2 == v3 - 2 )
    {
      v5 = v14;
      goto LABEL_12;
    }
LABEL_15:
    *a3 = 0;
    return 0;
  }
LABEL_12:
  v15 = v14 - v6;
  v16 = v5 - v6;
  result = v6;
  if ( v5 < v6 )
    v16 = v15;
  *a3 = v16;
  return result;
}

