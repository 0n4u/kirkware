// RVA 0x167e00  size 776 B  kind function
// class -
// symbol sub_1E5DCD67E00  category unclassified
// body is Hex-Rays output, unmodified: 00167e00.c
// RVA 0x167E00  EA 0x1E5DCD67E00  size 776
// name sub_1E5DCD67E00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD67E00(__int64 a1, int *a2)
{
  unsigned int v4; // eax
  unsigned int v5; // esi
  unsigned int v6; // ebp
  unsigned int v7; // r14d
  __int64 v8; // r12
  _BYTE *v9; // r9
  int v10; // r11d
  unsigned int v11; // r15d
  unsigned int v12; // r8d
  unsigned int v13; // ebx
  _BYTE *v14; // rcx
  unsigned int v15; // edx
  int v16; // eax
  unsigned int i; // ebx
  unsigned int v19; // eax
  unsigned int v20; // r8d
  bool v21; // cc
  _BYTE *v22; // r10
  int v23; // edx
  _BYTE *j; // rax
  unsigned int v25; // [rsp+50h] [rbp+8h] BYREF

  if ( *(_DWORD *)(a1 + 208756) )
  {
    v6 = *(_DWORD *)(a1 + 1232);
    v5 = *(_DWORD *)(a1 + 1236);
  }
  else
  {
    v4 = sub_1E5DCD664B0(a1, &v25);
    v5 = v25;
    v6 = v4;
  }
  v7 = *(_DWORD *)(a1 + 1240);
  *a2 = -1;
  if ( v7 < 2 )
    return 1;
  if ( v7 > 0x111 )
    v7 = 273;
  v8 = 0;
  v9 = (_BYTE *)(*(__int64 (__fastcall **)(_QWORD))(a1 + 24))(*(_QWORD *)(a1 + 48));
  v10 = 0;
  v11 = 0;
  v12 = 0;
  while ( *(v9 - 1) != v9[-(*(_DWORD *)(a1 + 4LL * v12 + 208760) + 1) - 1]
       || *v9 != v9[-(*(_DWORD *)(a1 + 4LL * v12 + 208760) + 1)] )
  {
LABEL_17:
    if ( ++v12 >= 4 )
    {
      if ( v6 >= *(_DWORD *)(a1 + 208752) )
      {
        v15 = v6 - 1;
        v16 = *(_DWORD *)(a1 + 4LL * (v5 - 1) + 206556) + 4;
LABEL_20:
        *a2 = v16;
        if ( v15 )
        {
          *(_DWORD *)(a1 + 208756) += v15;
          (*(void (__fastcall **)(_QWORD))(a1 + 40))(*(_QWORD *)(a1 + 48));
        }
        return v6;
      }
      i = 0;
      if ( v6 >= 2 )
      {
        for ( i = *(_DWORD *)(a1 + 4LL * (v5 - 1) + 206556); v5 > 2; i = *(_DWORD *)(a1 + 4LL * (v5 - 1) + 206556) )
        {
          if ( v6 != *(_DWORD *)(a1 + 4LL * (v5 - 4) + 206556) + 1 )
            break;
          if ( i >> 7 <= *(_DWORD *)(a1 + 4LL * (v5 - 3) + 206556) )
            break;
          v5 -= 2;
          v6 = *(_DWORD *)(a1 + 4LL * (v5 - 2) + 206556);
        }
        if ( v6 == 2 && i >= 0x80 )
          v6 = 1;
      }
      if ( v11 >= 2 && (v11 + 1 >= v6 || v11 + 2 >= v6 && i >= 0x200 || v11 + 3 >= v6 && i >= 0x8000) )
      {
        *a2 = v10;
        *(_DWORD *)(a1 + 208756) += v11 - 1;
        (*(void (__fastcall **)(_QWORD))(a1 + 40))(*(_QWORD *)(a1 + 48));
        return v11;
      }
      if ( v6 >= 2 && v7 > 2 )
      {
        v19 = sub_1E5DCD664B0(a1, (_DWORD *)(a1 + 1236));
        *(_DWORD *)(a1 + 1232) = v19;
        if ( v19 < 2 )
          goto LABEL_55;
        v20 = *(_DWORD *)(a1 + 4LL * (unsigned int)(*(_DWORD *)(a1 + 1236) - 1) + 206556);
        if ( v19 < v6 || v20 >= i )
        {
          v21 = v19 <= v6 + 1;
          if ( v19 == v6 + 1 )
          {
            if ( v20 >> 7 <= i )
              return 1;
            v21 = v19 <= v6 + 1;
          }
          if ( v21 && (v19 + 1 < v6 || v6 < 3 || i >> 7 <= v20) )
          {
LABEL_55:
            v22 = (_BYTE *)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(a1 + 24))(*(_QWORD *)(a1 + 48), v19);
            do
            {
              if ( *(v22 - 1) == v22[-(*(_DWORD *)(a1 + 4 * v8 + 208760) + 1) - 1]
                && *v22 == v22[-(*(_DWORD *)(a1 + 4 * v8 + 208760) + 1)] )
              {
                v23 = 2;
                if ( v6 - 1 <= 2 )
                  return 1;
                for ( j = v22 + 1; *j == j[-(*(_DWORD *)(a1 + 4 * v8 + 208760) + 1)]; ++j )
                {
                  if ( ++v23 >= v6 - 1 )
                    return 1;
                }
              }
              v8 = (unsigned int)(v8 + 1);
            }
            while ( (unsigned int)v8 < 4 );
            v16 = i + 4;
            v15 = v6 - 2;
            goto LABEL_20;
          }
        }
      }
      return 1;
    }
  }
  v13 = 2;
  if ( v7 > 2 )
  {
    v14 = v9 + 1;
    do
    {
      if ( *v14 != v14[-(*(_DWORD *)(a1 + 4LL * v12 + 208760) + 1)] )
        break;
      ++v13;
      ++v14;
    }
    while ( v13 < v7 );
  }
  if ( v13 < *(_DWORD *)(a1 + 208752) )
  {
    if ( v13 > v11 )
    {
      v10 = v12;
      v11 = v13;
    }
    goto LABEL_17;
  }
  *a2 = v12;
  if ( v13 != 1 )
  {
    *(_DWORD *)(a1 + 208756) += v13 - 1;
    (*(void (__fastcall **)(_QWORD))(a1 + 40))(*(_QWORD *)(a1 + 48));
  }
  return v13;
}

