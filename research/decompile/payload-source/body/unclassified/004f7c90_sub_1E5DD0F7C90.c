// RVA 0x4f7c90  size 363 B  kind function
// class -
// symbol sub_1E5DD0F7C90  category unclassified
// body is Hex-Rays output, unmodified: 004f7c90.c
// RVA 0x4F7C90  EA 0x1E5DD0F7C90  size 363
// name sub_1E5DD0F7C90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0F7C90(__int64 a1)
{
  int v1; // eax
  unsigned __int64 v3; // rcx
  _BYTE *v4; // r9
  int v5; // ebp
  size_t v6; // rsi
  char v7; // al
  char v8; // al
  char *v9; // rdi
  void (__fastcall *v10)(_QWORD, _BYTE *, _QWORD, _BYTE *); // rax
  __int64 v11; // rdx
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rcx
  void (__fastcall *v14)(_QWORD, __int64, _QWORD); // rax
  bool v15; // zf
  _BYTE v17[8]; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_DWORD *)(a1 + 132);
  if ( !v1 )
    return 1;
  v3 = *(_QWORD *)(a1 + 16);
  if ( v3 >= 8 )
  {
    v4 = v17;
    v5 = (int)v3 >> 3;
    if ( (int)v3 >> 3 > v1 )
      v5 = v1;
    v6 = v5;
    while ( 1 )
    {
      v7 = v3;
      if ( !v6 )
        break;
      v8 = *(_BYTE *)(a1 + 8);
      v3 -= 8LL;
      *(_QWORD *)(a1 + 8) >>= 8;
      --v6;
      *v4++ = v8;
      *(_QWORD *)(a1 + 16) = v3;
      v7 = v3;
      if ( v3 < 8 )
        goto LABEL_10;
    }
    if ( v3 >= 0x40 )
      goto LABEL_12;
LABEL_10:
    *(_QWORD *)(a1 + 8) &= (1LL << v7) - 1;
    if ( v6 )
    {
      v9 = *(char **)(a1 + 24);
      memmove(v4, v9, v6);
      *(_QWORD *)(a1 + 24) = &v9[v6];
    }
LABEL_12:
    v10 = *(void (__fastcall **)(_QWORD, _BYTE *, _QWORD, _BYTE *))(a1 + 728);
    if ( v10 )
      v10(*(_QWORD *)(a1 + 736), v17, v5, v4);
    v1 = *(_DWORD *)(a1 + 132) - v5;
    *(_DWORD *)(a1 + 132) = v1;
    if ( !v1 )
      return 1;
  }
  v11 = *(_QWORD *)(a1 + 24);
  LODWORD(v12) = 0x40000000;
  v13 = *(_QWORD *)(a1 + 40) - v11;
  if ( v13 <= 0x40000000 )
    v12 = v13 + (*(_QWORD *)(a1 + 16) >> 3);
  if ( (int)v12 > v1 )
    LODWORD(v12) = v1;
  if ( (int)v12 <= 0 )
    return 2;
  v14 = *(void (__fastcall **)(_QWORD, __int64, _QWORD))(a1 + 728);
  if ( v14 )
    v14(*(_QWORD *)(a1 + 736), v11, (int)v12);
  *(_QWORD *)(a1 + 24) += (int)v12;
  v15 = *(_DWORD *)(a1 + 132) == (_DWORD)v12;
  *(_DWORD *)(a1 + 132) -= v12;
  return (unsigned int)!v15 + 1;
}

