// RVA 0x3e7f30  size 145 B  kind function
// class -
// symbol sub_1E5DCFE7F30  category unclassified
// body is Hex-Rays output, unmodified: 003e7f30.c
// RVA 0x3E7F30  EA 0x1E5DCFE7F30  size 145
// name sub_1E5DCFE7F30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE7F30(const CHAR *a1, unsigned int a2, unsigned int a3)
{
  unsigned int v3; // esi
  unsigned int v4; // ebp
  __int64 v5; // rdx
  __int64 v6; // rcx
  WCHAR *v7; // rdi
  __int64 v8; // r8
  __int64 v9; // r9
  char v10; // al
  WCHAR *v11; // rcx

  v3 = 0;
  v4 = -1;
  v7 = sub_1E5DCFE7D20(a1);
  if ( (a2 & 0x100) != 0 )
    v3 = a3;
  if ( v7 )
  {
    v10 = sub_1E5DCFE8060(v7);
    v11 = v7;
    if ( v10 )
      v11 = nullptr;
    v4 = sub_1E5DD0D4D78(v11, a2, v3);
    sub_1E5DD0C58E0(v7);
  }
  else
  {
    *(_DWORD *)sub_1E5DD0C5C70(v6, v5, v8, v9) = 10022;
  }
  sub_1E5DD0C58E0(nullptr);
  return v4;
}

