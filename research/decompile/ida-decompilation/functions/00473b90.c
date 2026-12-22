// RVA 0x473B90  EA 0x1E5DD073B90  size 144
// name sub_1E5DD073B90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD073B90(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  _DWORD *v6; // r10
  _DWORD v8[16]; // [rsp+20h] [rbp-58h] BYREF

  if ( a2 )
  {
    sub_1E5DD073B40(v8, a4);
    sub_1E5DD073B10(v8, v6, nullptr);
    sub_1E5DD16B110(a1, 0, a2);
    sub_1E5DD073CC0(v8, a1, a1, a2);
    sub_1E5DD05D0D0(v8, 0x40u);
  }
  return 0;
}

