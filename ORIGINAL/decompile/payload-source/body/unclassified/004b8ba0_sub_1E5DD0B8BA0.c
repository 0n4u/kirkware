// RVA 0x4b8ba0  size 205 B  kind function
// class -
// symbol sub_1E5DD0B8BA0  category unclassified
// body is Hex-Rays output, unmodified: 004b8ba0.c
// RVA 0x4B8BA0  EA 0x1E5DD0B8BA0  size 205
// name sub_1E5DD0B8BA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DD0B8BA0(__int64 a1, _QWORD *a2)
{
  unsigned __int64 v2; // r8
  unsigned __int64 v4; // rcx
  _QWORD *v5; // r9
  __int64 *v6; // r10
  __int64 *v7; // rax
  _QWORD *v8; // r9
  __int64 *v9; // rax
  _QWORD *v10; // r9
  __int64 *v11; // rax

  v2 = a2[2];
  if ( (unsigned __int64)xmmword_1E5DD2F8F58 > v2 )
    return 0;
  v4 = a2[3];
  v5 = a2;
  if ( v4 > 0xF )
    v5 = (_QWORD *)*a2;
  v6 = &qword_1E5DD2F8F48;
  v7 = &qword_1E5DD2F8F48;
  if ( *((_QWORD *)&xmmword_1E5DD2F8F58 + 1) > 0xFu )
    v7 = (__int64 *)qword_1E5DD2F8F48;
  if ( *((_BYTE *)v5 + v2 - 1) != *((_BYTE *)v7 + 3) )
    return 0;
  v8 = a2;
  if ( v4 > 0xF )
    v8 = (_QWORD *)*a2;
  v9 = &qword_1E5DD2F8F48;
  if ( *((_QWORD *)&xmmword_1E5DD2F8F58 + 1) > 0xFu )
    v9 = (__int64 *)qword_1E5DD2F8F48;
  if ( *((_BYTE *)v8 + v2 - 2) != *((_BYTE *)v9 + 2) )
    return 0;
  v10 = a2;
  if ( v4 > 0xF )
    v10 = (_QWORD *)*a2;
  v11 = &qword_1E5DD2F8F48;
  if ( *((_QWORD *)&xmmword_1E5DD2F8F58 + 1) > 0xFu )
    v11 = (__int64 *)qword_1E5DD2F8F48;
  if ( *((_BYTE *)v10 + v2 - 3) != *((_BYTE *)v11 + 1) )
    return 0;
  if ( v4 > 0xF )
    a2 = (_QWORD *)*a2;
  if ( *((_QWORD *)&xmmword_1E5DD2F8F58 + 1) > 0xFu )
    v6 = (__int64 *)qword_1E5DD2F8F48;
  return *((_BYTE *)a2 + v2 - 4) == *(_BYTE *)v6;
}

