// RVA 0x51e7b0  size 453 B  kind function
// class -
// symbol sub_1E5DD11E7B0  category unclassified
// body is Hex-Rays output, unmodified: 0051e7b0.c
// RVA 0x51E7B0  EA 0x1E5DD11E7B0  size 453
// name sub_1E5DD11E7B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD11E7B0(
        char **a1,
        unsigned __int64 a2,
        unsigned __int8 a3,
        char a4,
        char a5,
        char a6,
        __int64 (__fastcall *a7)(__int64, _QWORD, char *, unsigned __int64),
        __int64 a8)
{
  char *v9; // rcx
  __int64 result; // rax
  char *v14; // rdx
  __int64 (__fastcall *v15)(__int64, _QWORD, char *, unsigned __int64); // rbp
  char v16; // r14
  char v17; // r15
  unsigned int v18; // r9d
  unsigned __int8 *v19; // r8
  unsigned __int8 v20; // al
  unsigned __int64 v21; // rbx
  char *v22; // r8
  unsigned __int64 v23; // rcx
  unsigned int v24; // eax
  __int64 v25; // [rsp+50h] [rbp+8h] BYREF

  v9 = *a1;
  if ( (__int64)(a2 - (_QWORD)v9) < 1 )
    return 4294967200LL;
  if ( *v9 != 48 )
    return 4294967198LL;
  *a1 = v9 + 1;
  result = sub_1E5DD11E5D0(a1, a2, &v25);
  if ( !(_DWORD)result )
  {
    v14 = *a1;
    if ( &(*a1)[v25] == (char *)a2 )
    {
      if ( (unsigned __int64)v14 >= a2 )
      {
        return 0;
      }
      else
      {
        v15 = a7;
        v16 = a6;
        v17 = a5;
        while ( 1 )
        {
          v18 = (unsigned __int8)*v14;
          v19 = (unsigned __int8 *)(v14 + 1);
          *a1 = v14 + 1;
          if ( (a3 & (unsigned __int8)v18) != a4 )
            break;
          if ( (__int64)(a2 - (_QWORD)v19) < 1 )
            return 4294967200LL;
          v20 = *v19;
          if ( (*v19 & 0x80u) != 0 )
          {
            v24 = v20 & 0x7F;
            if ( v24 - 1 > 3 )
              return 4294967196LL;
            if ( (__int64)(a2 - (_QWORD)v19) <= v24 )
              return 4294967200LL;
            v22 = v14 + 2;
            v25 = 0;
            *a1 = v14 + 2;
            v23 = 0;
            do
            {
              v21 = (unsigned __int8)*v22++ | (v23 << 8);
              v23 = v21;
              *a1 = v22;
              --v24;
            }
            while ( v24 );
          }
          else
          {
            v21 = v20;
            v22 = v14 + 2;
            *a1 = v14 + 2;
            v23 = v20;
          }
          if ( v23 > a2 - (unsigned __int64)v22 )
            return 4294967200LL;
          if ( ((unsigned __int8)v17 & (unsigned __int8)v18) == v16 )
          {
            if ( v15 )
            {
              result = v15(a8, v18, v22, v21);
              if ( (_DWORD)result )
                return result;
            }
          }
          v14 = &(*a1)[v21];
          *a1 = v14;
          if ( (unsigned __int64)v14 >= a2 )
            return 0;
        }
        return 4294967198LL;
      }
    }
    else
    {
      return 4294967194LL;
    }
  }
  return result;
}

