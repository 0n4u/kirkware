// RVA 0xA2260  EA 0x1E5DCCA2260  size 181
// name sub_1E5DCCA2260
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCA2260(__int64 a1)
{
  __int64 v2; // [rsp+20h] [rbp-148h]
  __int64 v3; // [rsp+28h] [rbp-140h]
  _Mtx_t v4; // [rsp+48h] [rbp-120h] BYREF
  _BYTE v5[280]; // [rsp+50h] [rbp-118h] BYREF

  if ( *(_BYTE *)(a1 + 64) != 15 )
    byte_1E5DD43C64B = 0;
  v3 = sub_1E5DCCA2320(v5, a1);
  v2 = qword_1E5DD769650;
  std::lock_guard<std::mutex>::lock_guard<std::mutex>(&v4, (_DWORD *)qword_1E5DD769650);
  sub_1E5DCCCE390(v2 + 80, v3);
  std::lock_guard<std::mutex>::~lock_guard<std::mutex>(&v4);
  sub_1E5DCCA2070(v3);
  return sub_1E5DCCA2070(a1);
}

