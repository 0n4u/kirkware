// RVA 0x516ed0  size 572 B  kind function
// class -
// symbol sub_1E5DD116ED0  category unclassified
// body is Hex-Rays output, unmodified: 00516ed0.c
// RVA 0x516ED0  EA 0x1E5DD116ED0  size 572
// name sub_1E5DD116ED0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD116ED0(_DWORD *a1, unsigned __int64 *a2)
{
  __int64 result; // rax
  unsigned __int64 v5; // rbx
  __int64 v6; // r8
  unsigned int v7; // edi
  __int64 v8; // rax
  __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  __int64 v11; // rax
  unsigned __int64 v12; // rcx
  bool v13; // zf
  unsigned __int64 v14; // rcx
  _QWORD *v15; // rax
  int v16; // edx
  __int64 v17; // rax

  if ( !byte_1E5DD3E8C28 )
  {
    *a2 = 0;
    return 4294967159LL;
  }
  v5 = 0;
  if ( !a1 )
  {
    v14 = 0;
    v15 = (_QWORD *)(qword_1E5DD3E8B70 + 32);
    do
    {
      v16 = *((_DWORD *)v15 - 2);
      if ( !v16 )
      {
        v5 = (unsigned __int64)(v15 - 4);
        goto LABEL_32;
      }
      if ( !v5 && v16 == 2 && !*v15 && *((_BYTE *)v15 - 28) )
        v5 = (unsigned __int64)(v15 - 4);
      ++v14;
      v15 += 7;
    }
    while ( v14 < 0x20 );
    if ( !v5 )
    {
      *a2 = 0;
      return 4294967155LL;
    }
    if ( *(_DWORD *)(v5 + 24) == 2 )
    {
      v17 = *(_QWORD *)(v5 + 32);
      if ( v17 != -1 )
        *(_QWORD *)(v5 + 32) = v17 + 1;
    }
    result = sub_1E5DD0FEA00(v5);
    if ( !(_DWORD)result )
    {
LABEL_32:
      if ( !*(_DWORD *)(v5 + 24) )
      {
        *(_DWORD *)(v5 + 24) = 1;
        *(_BYTE *)(v5 + 28) = 22;
        *a2 = v5;
        return 0;
      }
      result = 4294967145LL;
    }
    *a2 = 0;
    return result;
  }
  do
  {
    if ( qword_1E5DD3E8AC0[v5 + 23] != -1 )
      break;
    ++v5;
  }
  while ( v5 < 0x16 );
  if ( v5 == 22 )
    return 4294967155LL;
  v6 = qword_1E5DD3E8AC0[v5];
  v7 = 16 << v5;
  if ( !v6 )
  {
    v8 = sub_1E5DD0C5850(v7);
    qword_1E5DD3E8AC0[v5] = v8;
    v6 = v8;
    if ( !v8 )
      return 4294967155LL;
  }
  v9 = qword_1E5DD3E8AC0[v5 + 23];
  *a1 = v9 | ((_DWORD)v5 << 25) | 0x40000000;
  v10 = v6 + 56 * v9;
  v11 = *(int *)(v10 + 32) + 1LL;
  *(_DWORD *)(v10 + 32) = 0;
  v12 = v11 + v9;
  if ( v12 >= v7 )
    v12 = -1;
  v13 = *(_DWORD *)(v10 + 24) == 0;
  qword_1E5DD3E8AC0[v5 + 23] = v12;
  if ( !v13 )
    return 4294967145LL;
  *(_DWORD *)(v10 + 24) = 1;
  *a2 = v10;
  *(_BYTE *)(v10 + 28) = v5;
  return 0;
}

