// RVA 0xfe090  size 246 B  kind function
// class -
// symbol sub_1E5DCCFE090  category unclassified
// body is Hex-Rays output, unmodified: 000fe090.c
// RVA 0xFE090  EA 0x1E5DCCFE090  size 246
// name sub_1E5DCCFE090
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BYTE *__fastcall sub_1E5DCCFE090(__int64 a1, _BYTE **a2, __int64 a3)
{
  unsigned __int64 v5; // rbx
  int v6; // ecx
  _BYTE **v7; // r9
  _BYTE *v8; // rdx
  int v9; // ecx
  __int64 v10; // rax
  _BYTE *v11; // rdx
  __int64 v13; // rcx
  char v14; // al
  _QWORD v15[5]; // [rsp+20h] [rbp-28h] BYREF

  v5 = (unsigned __int64)(a3 + 3) >> 2;
  if ( a2 )
  {
    v6 = 0;
    v7 = a2;
    do
    {
      v8 = *v7;
      if ( *v7 && (unsigned __int8)*v8 >= v5 && ((unsigned __int8)v8 & 7) == 0 )
      {
        a2[v6] = nullptr;
        v8[a3] = *v8;
        return v8;
      }
      ++v6;
      ++v7;
    }
    while ( v6 < 2 );
    v9 = 0;
    v10 = 0;
    while ( 1 )
    {
      v11 = a2[v10];
      if ( v11 )
        break;
      ++v9;
      if ( ++v10 >= 2 )
        goto LABEL_13;
    }
    a2[v9] = nullptr;
    sub_1E5DD0CD420(v11);
  }
LABEL_13:
  v13 = sub_1E5DD0CD450(((4 * v5 + 1) & 0xFFFFFFFFFFFFFFF0uLL) + 16, 16);
  if ( !v13 )
  {
    sub_1E5DCCD5F80(v15);
    sub_1E5DCCFE030((__int64)v15);
  }
  v14 = v5;
  if ( v5 > 0xFF )
    v14 = 0;
  *(_BYTE *)(v13 + a3) = v14;
  return (_BYTE *)v13;
}

