// RVA 0x3e7fd0  size 137 B  kind function
// class -
// symbol sub_1E5DCFE7FD0  category unclassified
// body is Hex-Rays output, unmodified: 003e7fd0.c
// RVA 0x3E7FD0  EA 0x1E5DCFE7FD0  size 137
// name sub_1E5DCFE7FD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE7FD0(const CHAR *a1)
{
  unsigned int v1; // esi
  WCHAR *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  WCHAR *v7; // rdi
  char v8; // al
  const WCHAR *v9; // rcx

  v1 = -1;
  v2 = sub_1E5DCFE7D20(a1);
  v7 = v2;
  if ( v2 )
  {
    v8 = sub_1E5DCFE8060(v2);
    v9 = v7;
    if ( v8 )
      v9 = nullptr;
    v1 = sub_1E5DD0D5AC0(v9);
    sub_1E5DD0C58E0(v7);
  }
  else
  {
    *(_DWORD *)sub_1E5DD0C5C70(v4, v3, v5, v6) = 10022;
  }
  sub_1E5DD0C58E0(nullptr);
  return v1;
}

