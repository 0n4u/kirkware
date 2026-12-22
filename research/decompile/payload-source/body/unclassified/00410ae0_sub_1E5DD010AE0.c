// RVA 0x410ae0  size 131 B  kind function
// class -
// symbol sub_1E5DD010AE0  category unclassified
// body is Hex-Rays output, unmodified: 00410ae0.c
// RVA 0x410AE0  EA 0x1E5DD010AE0  size 131
// name sub_1E5DD010AE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD010AE0(__int64 a1)
{
  LONGLONG v2; // r9
  DWORD TickCount; // eax
  LARGE_INTEGER PerformanceCount; // [rsp+30h] [rbp+8h] BYREF

  if ( byte_1E5DD781524 )
  {
    QueryPerformanceCounter(&PerformanceCount);
    v2 = PerformanceCount.QuadPart / Frequency.QuadPart;
    *(_DWORD *)(a1 + 8) = 1000000 * (PerformanceCount.QuadPart % Frequency.QuadPart) / Frequency.QuadPart;
    *(_QWORD *)a1 = v2;
  }
  else
  {
    TickCount = GetTickCount();
    *(_DWORD *)(a1 + 8) = 1000 * (TickCount % 0x3E8);
    *(_QWORD *)a1 = TickCount / 0x3E8;
  }
  return a1;
}

