// RVA 0x41bc50  size 340 B  kind function
// class -
// symbol sub_1E5DD01BC50  category unclassified
// body is Hex-Rays output, unmodified: 0041bc50.c
// RVA 0x41BC50  EA 0x1E5DD01BC50  size 340
// name sub_1E5DD01BC50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD01BC50(__int64 a1)
{
  _QWORD *v1; // rbx
  __int64 v3; // r8
  _BYTE *v4; // r9
  unsigned int v5; // edi
  _BYTE *v6; // rbx
  __int64 v7; // rdi
  _BYTE *v8; // rcx
  char v9; // al
  const char *v10; // rax
  char *v11; // rbx
  _QWORD v13[5]; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_QWORD **)(a1 + 456);
  v3 = v1[8];
  if ( v3 )
  {
    v4 = byte_1E5DD243C45;
    if ( v1[9] )
      v4 = (_BYTE *)v1[9];
    v5 = sub_1E5DD01BFC0(a1, "%s%s", v3, v4);
    goto LABEL_22;
  }
  v6 = (_BYTE *)v1[1];
  if ( !v6 )
  {
    v8 = byte_1E5DD243C45;
    goto LABEL_18;
  }
  v7 = -1;
  do
    ++v7;
  while ( v6[v7] );
  if ( v7 == sub_1E5DD0C72A0(v6, "() {%*]\\\"") )
  {
    v8 = v6;
LABEL_18:
    v10 = (const char *)off_1E5DD2F6DB0(v8);
    goto LABEL_19;
  }
  sub_1E5DCFE85A0(v13, 2000);
  v9 = *v6;
  if ( *v6 )
  {
    while ( (v9 != 92 && v9 != 34 || !(unsigned int)sub_1E5DCFE8560((__int64)v13, (__int64)&word_1E5DD26BFD8, 1))
         && !(unsigned int)sub_1E5DCFE8560((__int64)v13, (__int64)v6, 1) )
    {
      v9 = *++v6;
      if ( !v9 )
        goto LABEL_16;
    }
    return 27;
  }
LABEL_16:
  v10 = (const char *)sub_1E5DCC0EAB0((__int64)v13);
LABEL_19:
  v11 = (char *)v10;
  if ( !v10 )
    return 27;
  v5 = sub_1E5DD01BFC0(a1, "LIST \"%s\" *", v10);
  off_1E5DD2F6DA0(v11);
LABEL_22:
  if ( !v5 )
    *(_DWORD *)(*(_QWORD *)(a1 + 24) + 1936LL) = 7;
  return v5;
}

