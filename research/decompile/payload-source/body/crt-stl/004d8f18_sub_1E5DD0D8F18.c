// RVA 0x4d8f18  size 186 B  kind function
// class -
// symbol sub_1E5DD0D8F18  category crt-stl
// body is Hex-Rays output, unmodified: 004d8f18.c
// RVA 0x4D8F18  EA 0x1E5DD0D8F18  size 186
// name sub_1E5DD0D8F18
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD0D8F18()
{
  __int64 *v0; // rdi
  __int64 result; // rax
  int v2; // esi
  void *v3; // rbx
  int v4; // eax
  void *v5; // rcx

  v0 = (__int64 *)qword_1E5DD3E59D8;
  if ( !qword_1E5DD3E59D8 )
    return 0xFFFFFFFFLL;
  while ( 1 )
  {
    result = *v0;
    if ( !*v0 )
      return result;
    v2 = sub_1E5DD0E6484(0, 0, result);
    if ( !v2 )
      return 0xFFFFFFFFLL;
    v3 = (void *)sub_1E5DD0E22D0(v2);
    if ( !v3 )
    {
      v5 = nullptr;
LABEL_10:
      sub_1E5DD0E06E0(v5);
      return 0xFFFFFFFFLL;
    }
    v4 = sub_1E5DD0E6484(0, 0, *v0);
    v5 = v3;
    if ( !v4 )
      goto LABEL_10;
    sub_1E5DD0E9C54(v3);
    sub_1E5DD0E06E0(nullptr);
    ++v0;
  }
}

