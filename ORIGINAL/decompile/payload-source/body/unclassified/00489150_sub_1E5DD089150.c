// RVA 0x489150  size 679 B  kind function
// class -
// symbol sub_1E5DD089150  category unclassified
// body is Hex-Rays output, unmodified: 00489150.c
// RVA 0x489150  EA 0x1E5DD089150  size 679
// name sub_1E5DD089150
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD089150(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        unsigned __int64 a5,
        __int64 a6,
        unsigned __int64 *a7,
        unsigned __int64 a8,
        int a9)
{
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  __int64 result; // rax
  __int64 v18; // rdx
  unsigned __int64 v19; // r8
  __int64 v20; // rax
  unsigned __int64 v21; // r8
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // r8
  int v25; // edx
  _QWORD v26[6]; // [rsp+50h] [rbp-58h] BYREF

  while ( *a7 < a8 )
  {
    v13 = *(_DWORD *)(a1 + 80);
    if ( v13 != 4 && *a4 >= a5 )
      return 0;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( v14 )
      {
        v15 = v14 - 1;
        if ( v15 )
        {
          v16 = v15 - 1;
          if ( v16 )
          {
            if ( v16 == 1 )
              return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64 *, unsigned __int64, __int64, unsigned __int64 *, unsigned __int64, int))(a1 + 24))(
                       *(_QWORD *)a1,
                       a2,
                       a3,
                       a4,
                       a5,
                       a6,
                       a7,
                       a8,
                       a9);
            else
              return 11;
          }
        }
        else
        {
          v18 = *(_QWORD *)(a1 + 88);
          v19 = *(_QWORD *)(a1 + 96) | ((unsigned __int64)*(unsigned __int8 *)(*a4 + a3) << (8 * (unsigned __int8)v18));
          v20 = *a4 + 1;
          *(_QWORD *)(a1 + 96) = v19;
          *a4 = v20;
          *(_QWORD *)(a1 + 88) = v18 + 1;
          if ( (unsigned __int64)(v18 + 1) < 8 )
            continue;
          if ( *(_BYTE *)(a1 + 84) && v19 != -1 && v19 >= 0x4000000000LL )
            return 7;
          *(_DWORD *)(a1 + 172) = v19;
          v21 = HIDWORD(v19);
          *(_DWORD *)(a1 + 176) = v21;
          *(_DWORD *)(a1 + 168) = 1;
          v22 = sub_1E5DD090D40(a1 + 120, v18, v21, 0x4000000000LL);
          *(_QWORD *)(a1 + 88) = 0;
          *(_QWORD *)(a1 + 112) = v22 + 0x8000;
          *(_DWORD *)(a1 + 80) = 3;
        }
        if ( *(_QWORD *)(a1 + 112) > *(_QWORD *)(a1 + 104) )
          return 6;
        v26[0] = 0x4000000000000002LL;
        v26[1] = sub_1E5DD090D30;
        v26[2] = a1 + 120;
        memset(&v26[3], 0, 24);
        result = sub_1E5DD087AF0(a1, a2, v26);
        if ( (_DWORD)result )
          return result;
        *(_DWORD *)(a1 + 80) = 4;
      }
      else
      {
        v23 = *(_QWORD *)(a1 + 88);
        v24 = *a4;
        v25 = *(_DWORD *)(a1 + 120) | ((unsigned __int64)*(unsigned __int8 *)(*a4 + a3) << (8 * (unsigned __int8)v23++));
        *(_DWORD *)(a1 + 120) = v25;
        *(_QWORD *)(a1 + 88) = v23;
        if ( v23 == 4 )
        {
          if ( *(_BYTE *)(a1 + 84)
            && v25 != -1
            && (((((((((unsigned int)(v25 - 1) >> 2) | (v25 - 1)) >> 3) | ((unsigned int)(v25 - 1) >> 2) | (v25 - 1)) >> 4)
                | ((((unsigned int)(v25 - 1) >> 2) | (v25 - 1)) >> 3)
                | ((unsigned int)(v25 - 1) >> 2)
                | (v25 - 1)) >> 8)
              | ((((((unsigned int)(v25 - 1) >> 2) | (v25 - 1)) >> 3) | ((unsigned int)(v25 - 1) >> 2) | (v25 - 1)) >> 4)
              | ((((unsigned int)(v25 - 1) >> 2) | (v25 - 1)) >> 3)
              | ((unsigned int)(v25 - 1) >> 2)
              | (v25 - 1)
              | ((((((((((unsigned int)(v25 - 1) >> 2) | (v25 - 1)) >> 3) | ((unsigned int)(v25 - 1) >> 2) | (v25 - 1)) >> 4)
                  | ((((unsigned int)(v25 - 1) >> 2) | (v25 - 1)) >> 3)
                  | ((unsigned int)(v25 - 1) >> 2)
                  | (v25 - 1)) >> 8)
                | ((((((unsigned int)(v25 - 1) >> 2) | (v25 - 1)) >> 3) | ((unsigned int)(v25 - 1) >> 2) | (v25 - 1)) >> 4)
                | ((((unsigned int)(v25 - 1) >> 2) | (v25 - 1)) >> 3)
                | ((unsigned int)(v25 - 1) >> 2)
                | (v25 - 1)) >> 16))
             + 1 != v25 )
          {
            return 7;
          }
          *(_QWORD *)(a1 + 88) = 0;
          *(_DWORD *)(a1 + 80) = 2;
        }
        *a4 = v24 + 1;
      }
    }
    else
    {
      if ( (unsigned __int8)sub_1E5DD090DA0(a1 + 120, *(unsigned __int8 *)(*a4 + a3), sub_1E5DD090D30, 0x4000000000LL) )
        return 7;
      ++*a4;
      *(_DWORD *)(a1 + 80) = 1;
    }
  }
  return 0;
}

