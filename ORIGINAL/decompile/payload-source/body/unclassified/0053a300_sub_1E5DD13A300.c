// RVA 0x53a300  size 346 B  kind function
// class -
// symbol sub_1E5DD13A300  category unclassified
// body is Hex-Rays output, unmodified: 0053a300.c
// RVA 0x53A300  EA 0x1E5DD13A300  size 346
// name sub_1E5DD13A300
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD13A300(
        int a1,
        int a2,
        int a3,
        int a4,
        unsigned int a5,
        int a6,
        const char *a7,
        const char *a8)
{
  const char *v9; // rdi
  bool v13; // zf
  unsigned int v14; // eax
  __int64 v15; // rdx
  const char *v16; // rax
  __int64 v17; // r8
  __int64 v18; // r9
  unsigned int v20; // eax
  __int64 v21; // rdx
  const char *v22; // rax
  __int64 v23; // r8

  v9 = a8;
  v13 = a7 == nullptr;
  if ( a7 )
  {
    if ( a8 )
    {
      v14 = sub_1E5DD1382F0(a6);
      v16 = (const char *)sub_1E5DD13DF80(a5, v15, v14);
      return sub_1E5DD1599B0(
               a1,
               a2,
               a3,
               a4,
               "%s: %s(%u) extension %s %s.",
               v16,
               *(const char **)(v18 + 8 * v17),
               a6,
               a7,
               a8);
    }
    v13 = a7 == nullptr;
  }
  if ( !v13 )
    v9 = a7;
  v20 = sub_1E5DD1382F0(a6);
  v22 = (const char *)sub_1E5DD13DF80(a5, v21, v20);
  if ( v9 )
    return sub_1E5DD1599B0(a1, a2, a3, a4, "%s: %s(%u) extension %s.", v22, off_1E5DD2F9D20[v23], a6, v9);
  else
    return sub_1E5DD1599B0(a1, a2, a3, a4, "%s: %s(%u) extension.", v22, off_1E5DD2F9D20[v23], a6);
}

