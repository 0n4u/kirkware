// RVA 0x561af0  size 433 B  kind function
// class -
// symbol sub_1E5DD161AF0  category unclassified
// body is Hex-Rays output, unmodified: 00561af0.c
// RVA 0x561AF0  EA 0x1E5DD161AF0  size 433
// name sub_1E5DD161AF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD161AF0(char **a1, unsigned __int64 a2, __int64 a3)
{
  unsigned int v4; // r13d
  int v7; // eax
  int v9; // eax
  unsigned __int64 v10; // rbp
  __int64 v11; // r15
  char *v12; // r14
  __int64 v13; // rax
  char *v14; // rax
  bool v15; // zf
  __int64 v16; // [rsp+60h] [rbp+18h] BYREF

  v4 = 0;
  v7 = sub_1E5DD11E750(a1, a2, &v16, 48);
  if ( v7 )
    return (unsigned int)(v7 - 9472);
  if ( &(*a1)[v16] != (char *)a2 || !v16 )
    return 4294957722LL;
  if ( (unsigned __int64)*a1 >= a2 )
  {
LABEL_19:
    *(_QWORD *)(a3 + 24) = 0;
    if ( *a1 != (char *)a2 )
      return (unsigned int)-9574;
    return v4;
  }
  else
  {
    while ( 1 )
    {
      v9 = sub_1E5DD11E750(a1, a2, &v16, 48);
      if ( v9 )
        break;
      v10 = (unsigned __int64)&(*a1)[v16];
      v9 = sub_1E5DD11E750(a1, v10, &v16, 6);
      if ( v9 )
        break;
      v11 = v16;
      v12 = *a1;
      if ( v16 != 4 || *(_DWORD *)v12 != 2104661 )
        v4 = -8320;
      if ( *(_QWORD *)(a3 + 16) )
      {
        if ( *(_QWORD *)(a3 + 24) )
          return 4294957824LL;
        v13 = sub_1E5DD0C5850(1);
        *(_QWORD *)(a3 + 24) = v13;
        a3 = v13;
        if ( !v13 )
          return 4294957718LL;
      }
      *(_DWORD *)a3 = 6;
      *(_QWORD *)(a3 + 16) = v12;
      *(_QWORD *)(a3 + 8) = v11;
      *a1 += v16;
      v14 = *a1;
      v15 = *a1 == (char *)v10;
      if ( (unsigned __int64)*a1 < v10 )
      {
        v9 = sub_1E5DD11E750(a1, v10, &v16, 48);
        if ( v9 )
          return (unsigned int)(v9 - 9472);
        *a1 += v16;
        v14 = *a1;
        v15 = *a1 == (char *)v10;
      }
      if ( !v15 )
        return 4294957722LL;
      if ( (unsigned __int64)v14 >= a2 )
        goto LABEL_19;
    }
    return (unsigned int)(v9 - 9472);
  }
}

