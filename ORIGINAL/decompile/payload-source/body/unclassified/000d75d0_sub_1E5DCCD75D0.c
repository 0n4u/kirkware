// RVA 0xd75d0  size 315 B  kind function
// class -
// symbol sub_1E5DCCD75D0  category unclassified
// body is Hex-Rays output, unmodified: 000d75d0.c
// RVA 0xD75D0  EA 0x1E5DCCD75D0  size 315
// name sub_1E5DCCD75D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCCD75D0(__int64 a1)
{
  __int64 v1; // rbx
  _QWORD *result; // rax
  __int64 v3; // rbx
  int v4; // ecx
  __int128 v5; // [rsp+20h] [rbp-58h] BYREF
  __int128 v6; // [rsp+30h] [rbp-48h] BYREF
  __int64 (__fastcall **v7)(LPVOID); // [rsp+40h] [rbp-38h] BYREF
  __int128 v8; // [rsp+48h] [rbp-30h] BYREF
  _OWORD v9[2]; // [rsp+58h] [rbp-20h] BYREF

  v1 = a1 + 40;
  if ( !a1 )
    v1 = 0;
  result = TlsGetValue(dwTlsIndex);
  if ( result )
  {
    while ( *result != v1 )
    {
      result = (_QWORD *)result[2];
      if ( !result )
        return result;
    }
    v3 = result[1];
    if ( v3 )
    {
      v4 = *(_DWORD *)(v3 + 96);
      if ( v4 )
      {
        if ( v4 != 1 )
          return result;
        *(_DWORD *)(v3 + 96) = 2;
        v6 = 0;
        sub_1E5DD0A2448(&v6, v3 + 104);
        v7 = &asio::multiple_exceptions::vtable;
        v8 = 0;
        v9[0] = 0;
        sub_1E5DD0A2448(v9, &v6);
        sub_1E5DD0A2538(&v6);
        v5 = 0;
        sub_1E5DD0A24A0(&v5);
        sub_1E5DD0A2474(&v5, &v7, &_TI2_AVmultiple_exceptions_asio__);
        sub_1E5DD0A2538(v9);
        v7 = &std::exception::vtable;
        sub_1E5DD0BD9B0(&v8);
      }
      else
      {
        *(_DWORD *)(v3 + 96) = 1;
        v5 = 0;
        sub_1E5DD0A24A0(&v5);
        sub_1E5DD0A24B0(&v5);
      }
      sub_1E5DD0A2440(v3 + 104, &v5);
      return (_QWORD *)sub_1E5DD0A2538(&v5);
    }
  }
  return result;
}

