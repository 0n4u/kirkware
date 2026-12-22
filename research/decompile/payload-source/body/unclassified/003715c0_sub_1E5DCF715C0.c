// RVA 0x3715c0  size 142 B  kind function
// class -
// symbol sub_1E5DCF715C0  category unclassified
// body is Hex-Rays output, unmodified: 003715c0.c
// RVA 0x3715C0  EA 0x1E5DCF715C0  size 142
// name sub_1E5DCF715C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF715C0(__int64 *a1, int a2)
{
  unsigned __int64 v2; // r11
  unsigned int v3; // r10d
  _BYTE *v5; // r8
  int v6; // r9d
  __int64 *v7; // rax
  __int64 v8; // rdx
  __int64 *v9; // rax
  int v10; // eax
  int v11; // edx

  v2 = a1[3];
  v3 = 0;
  v5 = a1;
  if ( v2 > 0xF )
    v5 = (_BYTE *)*a1;
  v6 = 0;
  while ( 1 )
  {
    if ( !a1[6] )
      goto LABEL_13;
    v7 = a1;
    if ( v2 > 0xF )
      v7 = (__int64 *)*a1;
    v8 = a1[2];
    if ( v5 != (char *)v7 + v8 )
    {
      v11 = (char)*v5;
      if ( (unsigned __int8)(*v5 - 1) <= 0x7Du )
      {
        ++v5;
        v6 += v11;
        v10 = v6;
        goto LABEL_14;
      }
LABEL_13:
      v10 = 0x7FFFFFFF;
      goto LABEL_14;
    }
    v9 = a1;
    if ( v2 > 0xF )
      v9 = (__int64 *)*a1;
    v6 += *((char *)v9 + v8 - 1);
    v10 = v6;
LABEL_14:
    if ( a2 <= v10 )
      return v3;
    ++v3;
  }
}

