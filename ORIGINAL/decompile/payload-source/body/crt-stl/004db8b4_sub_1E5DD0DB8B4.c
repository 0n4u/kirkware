// RVA 0x4db8b4  size 205 B  kind function
// class -
// symbol sub_1E5DD0DB8B4  category crt-stl
// body is Hex-Rays output, unmodified: 004db8b4.c
// RVA 0x4DB8B4  EA 0x1E5DD0DB8B4  size 205
// name sub_1E5DD0DB8B4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0DB8B4(int a1, __int64 a2)
{
  __int64 v2; // rdi
  DWORD LastError; // ebx
  __int64 v5; // rbx
  void *v6; // rax

  v2 = a1;
  if ( sub_1E5DD0D40D8(a1) == -1
    || ((_DWORD)v2 == 1 && (*(_BYTE *)(qword_1E5DD3E5CD0[0] + 200) & 1) != 0
     || (_DWORD)v2 == 2 && (*(_BYTE *)(qword_1E5DD3E5CD0[0] + 128) & 1) != 0)
    && (v5 = sub_1E5DD0D40D8(2), sub_1E5DD0D40D8(1) == v5)
    || (v6 = (void *)sub_1E5DD0D40D8(v2), CloseHandle(v6)) )
  {
    LastError = 0;
  }
  else
  {
    LastError = GetLastError();
  }
  sub_1E5DD0D401C(v2);
  *(_BYTE *)(qword_1E5DD3E5CD0[v2 >> 6] + 72 * (v2 & 0x3F) + 56) = 0;
  if ( !LastError )
    return 0;
  sub_1E5DD0C5C28(LastError, a2);
  return 0xFFFFFFFFLL;
}

