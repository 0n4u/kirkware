// RVA 0x4d8c30  size 110 B  kind function
// class -
// symbol sub_1E5DD0D8C30  category crt-stl
// body is Hex-Rays output, unmodified: 004d8c30.c
// RVA 0x4D8C30  EA 0x1E5DD0D8C30  size 110
// name sub_1E5DD0D8C30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD0D8C30()
{
  unsigned int v0; // edi
  __int64 v2; // rax
  void *v3; // rbx
  void *v4; // rax

  v0 = 0;
  if ( qword_1E5DD3E59E0 )
    return 0;
  v2 = sub_1E5DD0E9764();
  v3 = (void *)v2;
  if ( v2 )
  {
    v4 = (void *)sub_1E5DD0D8DB4(v2);
    if ( v4 )
    {
      qword_1E5DD3E59E8 = (__int64)v4;
      qword_1E5DD3E59E0 = v4;
    }
    else
    {
      v0 = -1;
    }
    sub_1E5DD0E06E0(nullptr);
    sub_1E5DD0E06E0(v3);
    return v0;
  }
  else
  {
    sub_1E5DD0E06E0(nullptr);
    return 0xFFFFFFFFLL;
  }
}

