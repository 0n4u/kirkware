// RVA 0x565450  size 344 B  kind function
// class -
// symbol sub_1E5DD165450  category unclassified
// body is Hex-Rays output, unmodified: 00565450.c
// RVA 0x565450  EA 0x1E5DD165450  size 344
// name sub_1E5DD165450
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD165450(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 *a4,
        __int64 a5,
        __int64 a6)
{
  __int64 result; // rax
  int v10; // ebx
  unsigned __int64 v11; // rax
  _BYTE v12[24]; // [rsp+30h] [rbp-18h] BYREF

  if ( !a5 || a3 < sub_1E5DD10B1F0(a1) )
    return 4294954880LL;
  result = sub_1E5DD165020(a1 + 64, a1);
  if ( !(_DWORD)result )
  {
    sub_1E5DD108220((__int64)v12);
    v10 = sub_1E5DD165200(a1, a5, a6);
    if ( !v10 )
    {
      v10 = sub_1E5DD10A4D0((__int64)v12, a1 + 64, (LPVOID *)(a1 + 112));
      if ( !v10 )
      {
        v10 = sub_1E5DD10A300((__int64)v12, (__int64)v12, a1);
        if ( !v10 )
        {
          v10 = sub_1E5DD107220((int)a1 + 80, (int)v12, (int)a1 + 32, a1, a1 + 96);
          if ( !v10 )
          {
            v10 = sub_1E5DD10A4D0(a1 + 80, a1 + 80, (LPVOID *)(a1 + 128));
            if ( !v10 )
            {
              v10 = sub_1E5DD10A300(a1 + 80, a1 + 80, a1);
              if ( !v10 )
              {
                v11 = sub_1E5DD10B1F0(a1 + 80);
                *a4 = v11;
                v10 = sub_1E5DD10B530(a1 + 80, a2, v11);
              }
            }
          }
        }
      }
    }
    sub_1E5DD107710((__int64)v12);
    result = 0;
    if ( v10 )
      return (unsigned int)(v10 - 13056);
  }
  return result;
}

