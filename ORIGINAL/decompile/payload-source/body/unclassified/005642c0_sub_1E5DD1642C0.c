// RVA 0x5642c0  size 238 B  kind function
// class -
// symbol sub_1E5DD1642C0  category unclassified
// body is Hex-Rays output, unmodified: 005642c0.c
// RVA 0x5642C0  EA 0x1E5DD1642C0  size 238
// name sub_1E5DD1642C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1642C0(int a1, unsigned __int64 a2, __int64 a3, int a4, unsigned int a5, unsigned int *a6)
{
  const char *v9; // rbp
  int v10; // eax
  unsigned __int64 v11; // rdi
  __int64 v12; // rax
  const char *v13; // r8
  __int64 v14; // r10
  int v15; // r11d
  const char *v16; // rdx
  int v17; // eax
  __int64 v19; // [rsp+50h] [rbp+8h] BYREF

  v19 = 0;
  v9 = "???";
  if ( (unsigned int)sub_1E5DD11F150(a3, &v19) )
    v10 = sub_1E5DCC2B4F0(a1, a2, (int)"???");
  else
    v10 = sub_1E5DCC2B4F0(a1, a2, (int)"%s", v19);
  if ( v10 >= 0 && v10 < a2 )
  {
    v11 = a2 - v10;
    if ( a4 != 6 )
      return (unsigned int)(a2 - v11);
    sub_1E5DD164490(a5);
    v12 = sub_1E5DD164490(*a6);
    v16 = "???";
    if ( v12 )
      v16 = (const char *)v12;
    if ( v13 )
      v9 = v13;
    v17 = sub_1E5DCC2B4F0(v15 + a1, v11, (int)" (%s, MGF1-%s, 0x%02X)", v9, v16, *(_DWORD *)(v14 + 4));
    if ( v17 >= 0 && v17 < v11 )
    {
      LODWORD(v11) = v11 - v17;
      return (unsigned int)(a2 - v11);
    }
  }
  return 4294956672LL;
}

