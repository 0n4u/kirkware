// RVA 0x41cb50  size 210 B  kind function
// class -
// symbol sub_1E5DD01CB50  category unclassified
// body is Hex-Rays output, unmodified: 0041cb50.c
// RVA 0x41CB50  EA 0x1E5DD01CB50  size 210
// name sub_1E5DD01CB50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD01CB50(_QWORD *a1, _BYTE *a2)
{
  __int64 result; // rax
  unsigned __int8 *v5; // rcx
  char v6; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0;
  result = sub_1E5DCFE5F00((unsigned __int8 *)(a1[566] + 1LL), 0, (LPVOID *)(a1[57] + 8LL), nullptr, 3);
  if ( !(_DWORD)result )
  {
    v5 = (unsigned __int8 *)a1[252];
    if ( !v5 || (result = sub_1E5DCFE5F00(v5, 0, (LPVOID *)(a1[57] + 16LL), nullptr, 3), !(_DWORD)result) )
    {
      a1[32] = -1;
      sub_1E5DD0070E0((__int64)a1, 0);
      sub_1E5DD0070A0((__int64)a1, 0);
      sub_1E5DD0070F0((__int64)a1, -1);
      sub_1E5DD0070B0((__int64)a1, -1);
      result = sub_1E5DD01D330(a1, &v6, a2);
      if ( !(_DWORD)result )
      {
        if ( *a2 )
          return 0;
      }
    }
  }
  return result;
}

