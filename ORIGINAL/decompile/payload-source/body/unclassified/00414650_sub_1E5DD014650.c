// RVA 0x414650  size 429 B  kind function
// class -
// symbol sub_1E5DD014650  category unclassified
// body is Hex-Rays output, unmodified: 00414650.c
// RVA 0x414650  EA 0x1E5DD014650  size 429
// name sub_1E5DD014650
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD014650(__int64 a1, unsigned __int8 *a2, int a3)
{
  unsigned __int64 v5; // rbx
  __int64 v6; // rsi
  __int64 result; // rax
  __int64 *v8; // rbx
  int v9; // eax
  __int64 v10; // rax
  __int64 v11; // rcx
  char v12; // dl
  __int64 v13; // rax
  int v14; // ecx
  char v15; // [rsp+20h] [rbp-138h] BYREF
  _BYTE v16[271]; // [rsp+21h] [rbp-137h] BYREF

  v5 = -1;
  do
    ++v5;
  while ( a2[v5] );
  if ( v5 > 0xFF )
    v5 = 255;
  sub_1E5DCFE82D0((__int64)&v15, a2, v5);
  v6 = v5 + (int)sub_1E5DCFE9AA0(&v16[v5 - 1], 7, ":%u", a3);
  result = sub_1E5DD0364A0(*(_QWORD *)(a1 + 216), &v15, v6 + 1);
  v8 = (__int64 *)result;
  if ( result
    || *(_BYTE *)(a1 + 4968)
    && (sub_1E5DCFE82D0((__int64)&v15, "*", 1),
        v9 = sub_1E5DCFE9AA0(v16, 7, ":%u", a3),
        v6 = v9 + 1LL,
        result = sub_1E5DD0364A0(*(_QWORD *)(a1 + 216), &v15, v9 + 2LL),
        (v8 = (__int64 *)result) != nullptr) )
  {
    if ( *(_DWORD *)(a1 + 1712) == -1 )
      goto LABEL_14;
    v10 = sub_1E5DD0D5D34(0);
    v11 = v8[1];
    if ( v11 && v10 - v11 >= *(int *)(a1 + 1712) )
    {
      sub_1E5DCFE9190(a1, "Hostname in DNS cache was stale, zapped");
LABEL_12:
      sub_1E5DD036280(*(_QWORD *)(a1 + 216), &v15, v6 + 1);
      return 0;
    }
    if ( v8 )
    {
LABEL_14:
      v12 = *(_BYTE *)(*(_QWORD *)(a1 + 24) + 2015LL);
      if ( v12 )
      {
        v13 = *v8;
        v14 = 23;
        if ( v12 != 2 )
          v14 = 2;
        if ( !v13 )
        {
LABEL_20:
          sub_1E5DCFE9190(a1, "Hostname in DNS cache does not have needed family, zapped");
          goto LABEL_12;
        }
        while ( *(_DWORD *)(v13 + 4) != v14 )
        {
          v13 = *(_QWORD *)(v13 + 40);
          if ( !v13 )
            goto LABEL_20;
        }
      }
    }
    return (__int64)v8;
  }
  return result;
}

