// RVA 0x412f00  size 224 B  kind function
// class -
// symbol sub_1E5DD012F00  category unclassified
// body is Hex-Rays output, unmodified: 00412f00.c
// RVA 0x412F00  EA 0x1E5DD012F00  size 224
// name sub_1E5DD012F00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BYTE *__fastcall sub_1E5DD012F00(DWORD dwMessageId, _BYTE *a2, __int64 a3)
{
  __int64 v6; // rdi
  __int64 v7; // rax
  _BYTE *v8; // rax
  WCHAR Buffer[256]; // [rsp+40h] [rbp-228h] BYREF

  if ( !a3 )
    return nullptr;
  *a2 = 0;
  v6 = 0;
  Buffer[0] = 0;
  if ( FormatMessageW(0x1200u, nullptr, dwMessageId, 0, Buffer, 0x100u, nullptr) )
  {
    v7 = sub_1E5DD0D71DC(a2, Buffer, a3 - 1);
    if ( v7 == -1 )
      *a2 = 0;
    else
      a2[v7] = 0;
  }
  v8 = (_BYTE *)sub_1E5DD0BDD7C(a2, 10);
  if ( v8 )
  {
    if ( v8 > a2 && *(v8 - 1) == 13 )
      *(v8 - 1) = 0;
    else
      *v8 = 0;
  }
  if ( *a2 )
    return a2;
  return (_BYTE *)v6;
}

