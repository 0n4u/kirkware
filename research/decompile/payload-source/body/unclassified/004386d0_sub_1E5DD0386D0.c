// RVA 0x4386d0  size 108 B  kind function
// class -
// symbol sub_1E5DD0386D0  category unclassified
// body is Hex-Rays output, unmodified: 004386d0.c
// RVA 0x4386D0  EA 0x1E5DD0386D0  size 108
// name sub_1E5DD0386D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *__fastcall sub_1E5DD0386D0(const char *a1, const char *a2)
{
  const CHAR *v2; // rax
  CHAR *v3; // rbx
  WCHAR *v4; // rdi
  void *v5; // rbx

  v2 = (const CHAR *)sub_1E5DCFE99D0((__int64)"%s/%s", a1, a2);
  v3 = (CHAR *)v2;
  if ( !v2 )
    return nullptr;
  v4 = sub_1E5DCFE7D20(v2);
  off_1E5DD2F6DA0(v3);
  if ( !v4 )
    return nullptr;
  v5 = off_1E5DD2F6DC0(v4);
  sub_1E5DD0C58E0(v4);
  return v5;
}

