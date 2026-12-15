// RVA 0x46e730  size 189 B  kind function
// class -
// symbol sub_1E5DD06E730  category unclassified
// body is Hex-Rays output, unmodified: 0046e730.c
// RVA 0x46E730  EA 0x1E5DD06E730  size 189
// name sub_1E5DD06E730
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD06E730(unsigned __int64 a1, char *a2, __int64 a3)
{
  char *v4; // r9
  _BYTE *v5; // rax
  char *v6; // rdx
  __int128 v7; // xmm1
  char v8; // al
  _DWORD v10[10]; // [rsp+20h] [rbp-D8h] BYREF
  _BYTE v11[40]; // [rsp+48h] [rbp-B0h] BYREF
  _BYTE v12[80]; // [rsp+70h] [rbp-88h] BYREF
  _DWORD v13[10]; // [rsp+C0h] [rbp-38h] BYREF

  v4 = (char *)(a1 + 31);
  if ( a1 > (unsigned __int64)(a2 + 31) || v4 < a2 )
  {
    v7 = *((_OWORD *)a2 + 1);
    *(_OWORD *)a1 = *(_OWORD *)a2;
    *(_OWORD *)(a1 + 16) = v7;
  }
  else
  {
    v5 = (_BYTE *)a1;
    v6 = &a2[-a1];
    a3 = 32;
    do
    {
      *v5 = v5[(_QWORD)v6];
      ++v5;
      --a3;
    }
    while ( a3 );
  }
  v8 = *v4;
  *(_BYTE *)a1 &= 0xF8u;
  *v4 = v8 & 0x3F | 0x40;
  sub_1E5DD064160(v10, (_BYTE *)a1, a3);
  sub_1E5DD06E7F0(v13, v11, v12);
  sub_1E5DD062790((_BYTE *)a1, v13);
  return 0;
}

