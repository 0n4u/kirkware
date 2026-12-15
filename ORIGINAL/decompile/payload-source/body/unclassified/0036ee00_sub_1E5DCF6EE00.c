// RVA 0x36ee00  size 76 B  kind function
// class -
// symbol sub_1E5DCF6EE00  category unclassified
// body is Hex-Rays output, unmodified: 0036ee00.c
// RVA 0x36EE00  EA 0x1E5DCF6EE00  size 76
// name sub_1E5DCF6EE00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF6EE00(__int64 a1)
{
  char *v2; // rcx
  __int64 result; // rax
  unsigned __int64 v4; // rdx
  char *v5; // r8
  unsigned __int64 v6; // rdx
  char *v7; // rcx

  v2 = *(char **)a1;
  result = a1 + 32;
  if ( v2 != (char *)(a1 + 32) )
  {
    v4 = *(_QWORD *)(a1 + 16);
    if ( v4 >= 0x1000 )
    {
      v5 = *((char **)v2 - 1);
      v6 = v4 + 39;
      v7 = (char *)(v2 - v5);
      if ( (unsigned __int64)(v7 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v7, v6);
      v2 = v5;
    }
    return operator_delete(v2);
  }
  return result;
}

