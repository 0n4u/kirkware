// RVA 0x562a50  size 103 B  kind function
// class -
// symbol sub_1E5DD162A50  category unclassified
// body is Hex-Rays output, unmodified: 00562a50.c
// RVA 0x562A50  EA 0x1E5DD162A50  size 103
// name sub_1E5DD162A50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD162A50(unsigned __int8 **a1, unsigned __int8 *a2, _BYTE *a3)
{
  int v4; // eax
  __int64 result; // rax
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  char v7; // [rsp+28h] [rbp-20h]
  _BYTE *v8; // [rsp+30h] [rbp-18h]

  v6 = 0;
  v7 = 0;
  v8 = nullptr;
  v4 = sub_1E5DD11E3D0(a1, a2, (__int64)&v6);
  if ( v4 )
    return (unsigned int)(v4 - 9472);
  result = v6;
  if ( v6 )
  {
    if ( v6 == 1 )
    {
      *a3 = *v8;
      return 0;
    }
    else
    {
      return 4294957724LL;
    }
  }
  else
  {
    *a3 = 0;
  }
  return result;
}

