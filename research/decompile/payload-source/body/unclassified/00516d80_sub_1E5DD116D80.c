// RVA 0x516d80  size 223 B  kind function
// class -
// symbol sub_1E5DD116D80  category unclassified
// body is Hex-Rays output, unmodified: 00516d80.c
// RVA 0x516D80  EA 0x1E5DD116D80  size 223
// name sub_1E5DD116D80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD116D80(unsigned int a1, _QWORD *a2)
{
  unsigned int v4; // ecx
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // r9
  __int64 v7; // rax
  _DWORD *v8; // rdx
  __int64 result; // rax
  unsigned __int64 v10; // rcx
  _DWORD *v11; // rax
  __int64 v12; // rax

  v4 = a1 - 0x40000000;
  if ( v4 <= 0x3FFEFFFF )
  {
    v5 = (a1 >> 25) & 0x1F;
    if ( v5 >= 0x16 )
      return 4294967156LL;
    v6 = a1 & 0x1FFFFFF;
    if ( v6 >= (unsigned int)(16 << ((a1 >> 25) & 0x1F)) )
      return 4294967156LL;
    v7 = qword_1E5DD3E8AC0[v5];
    if ( !v7 )
      return 4294967156LL;
    v8 = (_DWORD *)(v7 + 56 * v6);
    if ( !v8 || v8[6] != 2 || a1 != v8[5] )
      return 4294967156LL;
LABEL_17:
    if ( v8[6] != 2 )
      return 4294967145LL;
    v12 = *((_QWORD *)v8 + 4);
    if ( v12 == -1 )
      return 4294967145LL;
    *((_QWORD *)v8 + 4) = v12 + 1;
    *a2 = v8;
    return 0;
  }
  if ( a1 - 1 > 0x3FFFFFFE && v4 > 0x3FFFFFFF )
    return 4294967160LL;
  v10 = 0;
  v11 = (_DWORD *)(qword_1E5DD3E8B70 + 20);
  do
  {
    v8 = v11 - 5;
    if ( v11[1] == 2 && a1 == *v11 )
      break;
    ++v10;
    v11 += 14;
  }
  while ( v10 < 0x20 );
  result = 4294967156LL;
  if ( v10 < 0x20 )
    goto LABEL_17;
  return result;
}

