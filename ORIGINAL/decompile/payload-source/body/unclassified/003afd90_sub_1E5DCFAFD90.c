// RVA 0x3afd90  size 568 B  kind function
// class -
// symbol sub_1E5DCFAFD90  category unclassified
// body is Hex-Rays output, unmodified: 003afd90.c
// RVA 0x3AFD90  EA 0x1E5DCFAFD90  size 568
// name sub_1E5DCFAFD90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFAFD90(_DWORD *a1, unsigned __int8 *a2, _BYTE *a3, int a4)
{
  unsigned int v4; // r10d
  _BYTE *v5; // rbx
  int v7; // r15d
  unsigned __int8 v8; // r8
  int v9; // edi
  _BYTE *v10; // r14
  _BYTE *v11; // rbp
  unsigned __int8 v12; // al
  unsigned __int8 v13; // dl
  unsigned int v14; // ecx
  int v15; // eax
  int v16; // edx
  __int64 result; // rax
  void *v18; // r8
  _BYTE *v19; // r8
  char v20; // al
  unsigned __int8 v21; // dl
  unsigned int v22; // ecx
  int v23; // eax
  unsigned int v24; // eax
  __int64 v25; // rcx
  _OWORD v26[2]; // [rsp+20h] [rbp-58h] BYREF

  v4 = 0;
  v5 = a3;
  a1[3] = 0;
  if ( a1[2] )
  {
    **(_QWORD **)a1 = &unk_1E5DD19C41C;
    *(_QWORD *)(*(_QWORD *)a1 + 8LL) = &unk_1E5DD19C41C;
    *(_QWORD *)(*(_QWORD *)a1 + 16LL) = &unk_1E5DD19C41C;
    *(_QWORD *)(*(_QWORD *)a1 + 24LL) = &unk_1E5DD19C41C;
    *(_QWORD *)(*(_QWORD *)a1 + 32LL) = &unk_1E5DD19C41C;
  }
  if ( !a4 || !*a3 )
    return 0;
  if ( !a2 || !*a2 )
    return 6;
  v7 = 0;
  memset(v26, 0, sizeof(v26));
  do
  {
    v8 = *a2;
    if ( !*a2 )
      break;
    ++a2;
    if ( v8 != 43 || *a2 )
      *((_BYTE *)v26 + ((unsigned __int64)v8 >> 3)) |= 1 << (v8 & 7);
    else
      v7 = 1;
  }
  while ( a2 );
  v9 = 0;
  v10 = &v5[a4];
  v11 = v5;
  if ( v5 < v10 )
  {
    while ( *v11 )
    {
      v12 = *v5;
      if ( *v5 )
      {
        v13 = *v5;
        do
        {
          v14 = v12 & 7;
          v15 = *((char *)v26 + ((unsigned __int64)v13 >> 3));
          if ( _bittest(&v15, v14) )
            break;
          v12 = *++v5;
          v13 = v12;
        }
        while ( v12 );
      }
      v16 = a1[3];
      if ( v16 == a1[2] )
      {
        result = sub_1E5DCFAFCF0((__int64)a1, v16 + 1);
        v4 = result;
        if ( (_DWORD)result )
          return result;
      }
      v18 = &unk_1E5DD19C41C;
      if ( v5 > v11 )
        v18 = v11;
      *(_QWORD *)(*(_QWORD *)a1 + 8LL * (unsigned int)a1[3]) = v18;
      v19 = v5;
      ++a1[3];
      v20 = *v5;
      if ( !*v5 )
        goto LABEL_34;
      if ( v7 )
      {
        v21 = *v5;
        do
        {
          v22 = v20 & 7;
          v23 = *((char *)v26 + ((unsigned __int64)v21 >> 3));
          if ( !_bittest(&v23, v22) )
            break;
          *v5++ = 0;
          v20 = *v5;
          v21 = *v5;
        }
        while ( *v5 );
      }
      else
      {
        *v5++ = 0;
      }
      if ( v5 <= v19 || *v5 )
LABEL_34:
        v9 = 0;
      else
        v9 = 1;
      v11 = v5;
      if ( v5 >= v10 )
        break;
    }
  }
  v24 = a1[3];
  v25 = v24;
  if ( v24 + v9 >= a1[2] )
  {
    result = sub_1E5DCFAFCF0((__int64)a1, v24 + v9 + 1);
    v4 = result;
    if ( (_DWORD)result )
      return result;
    v24 = a1[3];
    v25 = v24;
  }
  if ( v9 )
  {
    *(_QWORD *)(*(_QWORD *)a1 + 8 * v25) = &unk_1E5DD19C41C;
    v24 = ++a1[3];
  }
  *(_QWORD *)(*(_QWORD *)a1 + 8LL * v24) = 0;
  return v4;
}

