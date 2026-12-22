// RVA 0xd9060  size 106 B  kind function
// class -
// symbol sub_1E5DCCD9060  category unclassified
// body is Hex-Rays output, unmodified: 000d9060.c
// RVA 0xD9060  EA 0x1E5DCCD9060  size 106
// name sub_1E5DCCD9060
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCD9060(__int128 *a1)
{
  int v2; // ebx
  __int64 result; // rax
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF

  if ( !*((_DWORD *)a1 + 2) )
    sub_1E5DD0A0268(1);
  v2 = *((_DWORD *)a1 + 2);
  if ( v2 == GetCurrentThreadId() )
    sub_1E5DD0A0268(5);
  v4 = *a1;
  result = sub_1E5DD0A06D8(&v4, 0);
  if ( (_DWORD)result )
    sub_1E5DD0A0268(2);
  *a1 = 0;
  return result;
}

