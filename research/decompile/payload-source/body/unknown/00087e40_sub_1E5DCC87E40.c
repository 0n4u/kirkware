// RVA 0x87e40  size 208 B  kind function
// class -
// symbol sub_1E5DCC87E40  category unknown
// body is Hex-Rays output, unmodified: 00087e40.c
// RVA 0x87E40  EA 0x1E5DCC87E40  size 208
// name sub_1E5DCC87E40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCC87E40(__int64 a1)
{
  int v2; // eax
  int v3; // eax
  __int64 v5; // rdi
  _BYTE v6[32]; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v7[8]; // [rsp+50h] [rbp-8h] BYREF
  _BYTE *v8; // [rsp+60h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 104) && *(_BYTE *)(a1 + 113) )
  {
    if ( (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 24LL))(a1, 0xFFFFFFFFLL) != -1 )
    {
      v2 = (*(__int64 (__fastcall **)(_QWORD, __int64, _BYTE *, _BYTE *, _BYTE **))(**(_QWORD **)(a1 + 104) + 64LL))(
             *(_QWORD *)(a1 + 104),
             a1 + 116,
             v6,
             v7,
             &v8);
      if ( v2 )
      {
        v3 = v2 - 1;
        if ( v3 )
        {
          if ( v3 == 2 )
          {
            *(_BYTE *)(a1 + 113) = 0;
            return 1;
          }
          return 0;
        }
      }
      else
      {
        *(_BYTE *)(a1 + 113) = 0;
      }
      if ( v8 == v6 )
        return *(_BYTE *)(a1 + 113) == 0;
      v5 = v8 - v6;
      if ( v5 == sub_1E5DD0CC400(v6, 1, v8 - v6) )
        return *(_BYTE *)(a1 + 113) == 0;
    }
    return 0;
  }
  return 1;
}

