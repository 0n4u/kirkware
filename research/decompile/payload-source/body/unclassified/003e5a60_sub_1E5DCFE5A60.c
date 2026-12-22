// RVA 0x3e5a60  size 144 B  kind function
// class -
// symbol sub_1E5DCFE5A60  category unclassified
// body is Hex-Rays output, unmodified: 003e5a60.c
// RVA 0x3E5A60  EA 0x1E5DCFE5A60  size 144
// name sub_1E5DCFE5A60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE5A60(__int64 a1, LPVOID *a2, LPVOID *a3)
{
  unsigned __int64 v5; // rdx
  __int64 result; // rax
  void *v7; // [rsp+40h] [rbp+8h] BYREF
  void *v8; // [rsp+58h] [rbp+20h] BYREF

  v7 = nullptr;
  v8 = nullptr;
  if ( !a1 )
    goto LABEL_7;
  v5 = -1;
  do
    ++v5;
  while ( *(_BYTE *)(a1 + v5) );
  if ( v5 > 0x7A1200 )
    return 43;
  result = sub_1E5DCFF3580(a1, v5, (unsigned int)&v7, (unsigned int)&v8, 0);
  if ( !(_DWORD)result )
  {
LABEL_7:
    off_1E5DD2F6DA0(*a2);
    *a2 = v7;
    off_1E5DD2F6DA0(*a3);
    *a3 = v8;
    return 0;
  }
  return result;
}

