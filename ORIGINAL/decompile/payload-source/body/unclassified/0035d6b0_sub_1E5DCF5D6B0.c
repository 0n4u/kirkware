// RVA 0x35d6b0  size 178 B  kind function
// class -
// symbol sub_1E5DCF5D6B0  category unclassified
// body is Hex-Rays output, unmodified: 0035d6b0.c
// RVA 0x35D6B0  EA 0x1E5DCF5D6B0  size 178
// name sub_1E5DCF5D6B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF5D6B0(__int64 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 i; // rdi
  char *v10; // rcx
  unsigned __int64 v11; // rdx
  char *v12; // r8
  unsigned __int64 v13; // rdx
  char *v14; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( *a1 )
  {
    for ( i = a1[1]; v4 != i; v4 += 64 )
      sub_1E5DCCEA930(v4);
    v10 = (char *)*a1;
    v11 = (a1[2] - *a1) & 0xFFFFFFFFFFFFFFC0uLL;
    if ( v11 >= 0x1000 )
    {
      v12 = *((char **)v10 - 1);
      v13 = v11 + 39;
      v14 = (char *)(v10 - v12);
      if ( (unsigned __int64)(v14 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v14, v13);
      v10 = v12;
    }
    result = operator_delete(v10);
  }
  *a1 = a2;
  a1[1] = a2 + (a3 << 6);
  a1[2] = a2 + (a4 << 6);
  return result;
}

