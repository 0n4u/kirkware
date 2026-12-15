// RVA 0x4ef070  size 82 B  kind function
// class -
// symbol sub_1E5DD0EF070  category crt-stl
// body is Hex-Rays output, unmodified: 004ef070.c
// RVA 0x4EF070  EA 0x1E5DD0EF070  size 82
// name sub_1E5DD0EF070
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD0EF070()
{
  char *FileW; // rax
  unsigned int v1; // ebx

  FileW = (char *)hObject;
  v1 = 0;
  if ( hObject == (HANDLE)-2LL )
  {
    FileW = (char *)CreateFileW(L"CONOUT$", 0x40000000u, 3u, nullptr, 3u, 0, nullptr);
    hObject = FileW;
  }
  LOBYTE(v1) = FileW + 1 != nullptr;
  return v1;
}

