// RVA 0x291240  size 59 B  kind function
// class -
// symbol sub_1E5DCE91240  category unknown
// body is Hex-Rays output, unmodified: 00291240.c
// RVA 0x291240  EA 0x1E5DCE91240  size 59
// name sub_1E5DCE91240
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int sub_1E5DCE91240()
{
  HANDLE Thread; // rax

  Thread = CreateThread(nullptr, 0, sub_1E5DCE91B00, nullptr, 0, nullptr);
  if ( Thread )
    LODWORD(Thread) = CloseHandle(Thread);
  return (int)Thread;
}

