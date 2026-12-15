// RVA 0xe5f695  size 17 B  kind function
// class -
// symbol sub_1E5DDA5F695  category unclassified
// body is Hex-Rays output, unmodified: 00e5f695.c
// RVA 0xE5F695  EA 0x1E5DDA5F695  size 17
// name sub_1E5DDA5F695
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DDA5F695(__int32 a1)
{
  __int64 v2; // rsi

  _InterlockedExchange((volatile __int32 *)(v2 + 109), a1);
  __asm { rcl     dword ptr [rbx-16FEFFFFh], 1 }
  JUMPOUT(0x1E5DDA5F6A6LL);
}

