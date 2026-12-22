// RVA 0x215070  size 112 B  kind function
// class -
// symbol sub_1E5DCE15070  category crt-stl
// body is Hex-Rays output, unmodified: 00215070.c
// RVA 0x215070  EA 0x1E5DCE15070  size 112
// name sub_1E5DCE15070
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE15070(int a1)
{
  __int64 v1; // rbx
  int v2; // eax
  int *v3; // rcx

  if ( a1 )
  {
    v1 = qword_1E5DD3EA8C8;
    v2 = *(_DWORD *)(qword_1E5DD3EA8C8 + 20176);
    if ( v2 == a1 )
    {
      *(_DWORD *)(qword_1E5DD3EA8C8 + 23896) = v2;
      v3 = (int *)(v1 + 23904);
      if ( (*(_DWORD *)(v1 + 23888) & 0x4000) != 0 )
      {
        sub_1E5DCDDF4A0(v3, 0);
      }
      else
      {
        sub_1E5DCDDF4A0(v3, *(_DWORD *)(v1 + 20184) + 1);
        memmove(*(void **)(v1 + 23912), *(const void **)(v1 + 20216), *(_DWORD *)(v1 + 20184) + 1);
      }
    }
  }
}

