// RVA 0x414600  size 72 B  kind function
// class -
// symbol sub_1E5DD014600  category unclassified
// body is Hex-Rays output, unmodified: 00414600.c
// RVA 0x414600  EA 0x1E5DD014600  size 72
// name sub_1E5DD014600
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD014600(__int64 a1)
{
  const char *v1; // r8
  int v2; // ebx

  v1 = "proxy";
  v2 = -(*(_BYTE *)(*(_QWORD *)(a1 + 24) + 952LL) != 0);
  if ( !*(_BYTE *)(*(_QWORD *)(a1 + 24) + 952LL) )
    v1 = "host";
  sub_1E5DCFE90A0(a1, "Could not resolve %s: %s", v1, *(_QWORD *)(a1 + 3384));
  return (unsigned int)(v2 + 6);
}

