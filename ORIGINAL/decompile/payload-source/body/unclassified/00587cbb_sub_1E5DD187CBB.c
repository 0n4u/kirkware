// RVA 0x587cbb  size 183 B  kind function
// class -
// symbol sub_1E5DD187CBB  category unclassified
// body is Hex-Rays output, unmodified: 00587cbb.c
// RVA 0x587CBB  EA 0x1E5DD187CBB  size 183
// name sub_1E5DD187CBB
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD187CBB(__int64 a1, __int64 a2)
{
  volatile signed __int32 *v3; // rbx

  sub_1E5DD0C58E0(*(LPVOID *)(a2 + 152));
  *(_OWORD *)(a2 + 48) = 0;
  *(_DWORD *)(a2 + 32) = 8;
  _InterlockedIncrement(&dword_1E5DD2F8D08);
  *(_QWORD *)(a2 + 48) = &unk_1E5DD2F8D10;
  *(_QWORD *)(a2 + 56) = &off_1E5DD2F8D00;
  sub_1E5DD0A1C78(*(_QWORD **)(a2 + 128), (__int64 *)(a2 + 48));
  *(_DWORD *)(a2 + 32) = 0;
  v3 = *(volatile signed __int32 **)(a2 + 56);
  if ( v3 )
  {
    if ( _InterlockedExchangeAdd(v3 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v3)(v3);
      if ( _InterlockedExchangeAdd(v3 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
    }
  }
  return 0;
}

