// RVA 0x3e7e80  size 171 B  kind function
// class -
// symbol sub_1E5DCFE7E80  category unclassified
// body is Hex-Rays output, unmodified: 003e7e80.c
// RVA 0x3E7E80  EA 0x1E5DCFE7E80  size 171
// name sub_1E5DCFE7E80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE7E80(const CHAR *a1, const CHAR *a2)
{
  WCHAR *v3; // rsi
  WCHAR *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  WCHAR *v9; // rbx
  char v10; // al
  WCHAR *v11; // rcx
  __int64 v12; // rbp

  v3 = sub_1E5DCFE7D20(a1);
  v4 = sub_1E5DCFE7D20(a2);
  v9 = v4;
  if ( v3 && v4 )
  {
    v10 = sub_1E5DCFE8060(v3);
    v11 = v3;
    if ( v10 )
      v11 = nullptr;
    v12 = sub_1E5DD0CFAD4(v11, v9);
  }
  else
  {
    v12 = 0;
    *(_DWORD *)sub_1E5DD0C5C70(v6, v5, v7, v8) = 10022;
    if ( !v3 )
      goto LABEL_8;
  }
  sub_1E5DD0C58E0(v3);
LABEL_8:
  if ( v9 )
    sub_1E5DD0C58E0(v9);
  sub_1E5DD0C58E0(nullptr);
  return v12;
}

