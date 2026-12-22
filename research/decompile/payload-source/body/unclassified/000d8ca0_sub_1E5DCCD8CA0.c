// RVA 0xd8ca0  size 187 B  kind function
// class -
// symbol sub_1E5DCCD8CA0  category unclassified
// body is Hex-Rays output, unmodified: 000d8ca0.c
// RVA 0xD8CA0  EA 0x1E5DCCD8CA0  size 187
// name sub_1E5DCCD8CA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCCD8CA0(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  SOCKET v4; // rcx
  _BYTE *v5; // rbx
  volatile signed __int32 *v6; // rbx
  int v7; // [rsp+20h] [rbp-18h] BYREF
  __int64 (__fastcall ***v8)(); // [rsp+28h] [rbp-10h]

  if ( *(_QWORD *)a2 == -1 )
  {
    v5 = (_BYTE *)(a2 + 8);
  }
  else
  {
    v3 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 16), 0, 0);
    if ( v3 )
      sub_1E5DCCD8660(v3, *(_QWORD *)a2);
    v4 = *(_QWORD *)a2;
    v5 = (_BYTE *)(a2 + 8);
    v7 = 0;
    v8 = &off_1E5DD2FAA68;
    sub_1E5DCCD8070(v4, (char *)(a2 + 8), 1, (__int64)&v7);
  }
  *v5 = 0;
  *(_QWORD *)a2 = -1;
  v6 = *(volatile signed __int32 **)(a2 + 24);
  *(_QWORD *)(a2 + 16) = 0;
  *(_QWORD *)(a2 + 24) = 0;
  if ( v6 && _InterlockedExchangeAdd(v6 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v6)(v6);
    if ( _InterlockedExchangeAdd(v6 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
  }
}

