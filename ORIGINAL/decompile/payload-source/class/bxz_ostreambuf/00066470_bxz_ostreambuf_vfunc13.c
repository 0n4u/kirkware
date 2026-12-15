// RVA 0x66470  size 222 B  kind method
// class bxz::ostreambuf  vtable slot 13
// symbol bxz::ostreambuf::vfunc13  category unclassified
// body is Hex-Rays output, unmodified: 00066470.c
// RVA 0x66470  EA 0x1E5DCC66470  size 222
// name bxz::ostreambuf::vfunc13
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall bxz::ostreambuf::vfunc13(__int64 a1)
{
  int v2; // ecx
  int v3; // ecx
  unsigned int v4; // edx
  _BYTE v6[40]; // [rsp+20h] [rbp-28h] BYREF

  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 24LL))(a1, 0xFFFFFFFFLL);
  if ( !**(_QWORD **)(a1 + 64) )
    return 0xFFFFFFFFLL;
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 128) + 72LL))(*(_QWORD *)(a1 + 128), 0);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 128) + 80LL))(*(_QWORD *)(a1 + 128), 0);
  v2 = *(_DWORD *)(a1 + 144);
  if ( v2 )
  {
    v3 = v2 - 1;
    if ( v3 )
    {
      if ( v3 != 1 )
      {
        sub_1E5DCC17240((__int64)v6, (__int64)"Unrecognized compression type.");
        sub_1E5DD0BE040(v6, &_TI2_AVruntime_error_std__);
        JUMPOUT(0x1E5DCC6654DLL);
      }
      v4 = 3;
    }
    else
    {
      v4 = 2;
    }
  }
  else
  {
    v4 = 4;
  }
  if ( (unsigned int)sub_1E5DCC660C0(a1, v4) )
    return 0xFFFFFFFFLL;
  sub_1E5DCC65710((_DWORD *)(a1 + 144), 0, *(_DWORD *)(a1 + 148), (__int64 *)(a1 + 128));
  return 0;
}

