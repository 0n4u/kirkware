// RVA 0x4eb2ac  size 108 B  kind function
// class -
// symbol sub_1E5DD0EB2AC  category crt-stl
// body is Hex-Rays output, unmodified: 004eb2ac.c
// RVA 0x4EB2AC  EA 0x1E5DD0EB2AC  size 108
// name sub_1E5DD0EB2AC
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD0EB2AC(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx

  if ( a1 )
  {
    v2 = *(void **)a1;
    if ( v2 != off_1E5DD2F8FA0 )
      sub_1E5DD0E06E0(v2);
    v3 = *(void **)(a1 + 8);
    if ( v3 != off_1E5DD2F8FA8 )
      sub_1E5DD0E06E0(v3);
    v4 = *(void **)(a1 + 16);
    if ( v4 != off_1E5DD2F8FB0 )
      sub_1E5DD0E06E0(v4);
    v5 = *(void **)(a1 + 88);
    if ( v5 != off_1E5DD2F8FF8 )
      sub_1E5DD0E06E0(v5);
    v6 = *(void **)(a1 + 96);
    if ( v6 != off_1E5DD2F9000 )
      sub_1E5DD0E06E0(v6);
  }
}

