// RVA 0x4947a0  size 166 B  kind function
// class -
// symbol sub_1E5DD0947A0  category unclassified
// body is Hex-Rays output, unmodified: 004947a0.c
// RVA 0x4947A0  EA 0x1E5DD0947A0  size 166
// name sub_1E5DD0947A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0947A0(__int64 *a1, __int64 a2, __int64 a3, unsigned __int64 *a4, unsigned __int64 a5)
{
  unsigned __int64 v5; // rbx
  __int64 result; // rax
  unsigned __int64 v11; // [rsp+20h] [rbp-28h]
  unsigned __int64 v12; // [rsp+50h] [rbp+8h] BYREF

  v5 = a5;
  v11 = a5;
  a1[1] = 0;
  result = sub_1E5DD094640(a1, nullptr, a3, a4, v11);
  if ( !(_DWORD)result )
  {
    if ( (unsigned __int64)*a1 >= 0x4000000000000000LL )
      return 9;
    result = sub_1E5DD094640((__int64 *)&v12, nullptr, a3, a4, v5);
    if ( (_DWORD)result )
      return result;
    if ( v5 - *a4 < v12 )
    {
      return 9;
    }
    else
    {
      result = sub_1E5DD08B930(a1, a2, *a4 + a3, v12);
      *a4 += v12;
    }
  }
  return result;
}

