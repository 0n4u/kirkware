// RVA 0xd7560  size 104 B  kind function
// class -
// symbol sub_1E5DCCD7560  category unclassified
// body is Hex-Rays output, unmodified: 000d7560.c
// RVA 0xD7560  EA 0x1E5DCCD7560  size 104
// name sub_1E5DCCD7560
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DCCD7560(__int64 a1)
{
  __int64 (__fastcall ***v1)(); // rax
  __m128i v3; // [rsp+20h] [rbp-18h] BYREF

  LODWORD(v1) = _InterlockedExchange((volatile __int32 *)(a1 + 52), 1);
  if ( !(_DWORD)v1 && !_InterlockedExchange((volatile __int32 *)(a1 + 56), 1) )
  {
    LODWORD(v1) = PostQueuedCompletionStatus(*(HANDLE *)(a1 + 40), 0, 0, nullptr);
    if ( !(_DWORD)v1 )
    {
      v3.m128i_i32[0] = GetLastError();
      v1 = sub_1E5DCCD6340();
      v3.m128i_i64[1] = (__int64)v1;
      if ( v3.m128i_i32[0] )
        sub_1E5DCCD6310(&v3, "pqcs");
    }
  }
  return (int)v1;
}

