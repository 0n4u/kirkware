// RVA 0xd73a0  size 364 B  kind function
// class -
// symbol sub_1E5DCCD73A0  category unclassified
// body is Hex-Rays output, unmodified: 000d73a0.c
// RVA 0xD73A0  EA 0x1E5DCCD73A0  size 364
// name sub_1E5DCCD73A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCD73A0(__int64 a1, _OWORD *a2)
{
  __int64 v4; // rbx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rax
  _QWORD *v10; // rdi
  __int64 v11; // rsi
  __int128 TlsValue; // [rsp+20h] [rbp-A8h] BYREF
  LPVOID lpTlsValue; // [rsp+30h] [rbp-98h]
  _OWORD v14[6]; // [rsp+40h] [rbp-88h] BYREF
  int v15; // [rsp+A0h] [rbp-28h]
  _QWORD v16[3]; // [rsp+A8h] [rbp-20h] BYREF

  v4 = 0;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 48), 0) )
  {
    v15 = 0;
    v16[0] = 0;
    v16[1] = 0;
    sub_1E5DD0A24A0(v16);
    memset(v14, 0, sizeof(v14));
    v6 = a1 + 40;
    if ( !a1 )
      v6 = 0;
    *(_QWORD *)&TlsValue = v6;
    *((_QWORD *)&TlsValue + 1) = v14;
    lpTlsValue = TlsGetValue(dwTlsIndex);
    TlsSetValue(dwTlsIndex, &TlsValue);
    if ( sub_1E5DCCD7920(a1, v7, v14, a2, TlsValue, *((_QWORD *)&TlsValue + 1)) )
    {
      do
      {
        v9 = v4 + 1;
        if ( v4 == -1 )
          v9 = -1;
        v4 = v9;
      }
      while ( sub_1E5DCCD7920(a1, v8, v14, a2, TlsValue, *((_QWORD *)&TlsValue + 1)) );
    }
    TlsSetValue(dwTlsIndex, lpTlsValue);
    v10 = v14;
    v11 = 12;
    do
    {
      if ( *v10 )
        sub_1E5DD0CD420();
      ++v10;
      --v11;
    }
    while ( v11 );
    sub_1E5DD0A2538(v16);
    return v4;
  }
  else
  {
    sub_1E5DCCD7560(a1);
    LODWORD(TlsValue) = 0;
    *((_QWORD *)&TlsValue + 1) = &off_1E5DD2FAA68;
    *a2 = TlsValue;
    return 0;
  }
}

