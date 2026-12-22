// RVA 0x532e60  size 148 B  kind function
// class -
// symbol sub_1E5DD132E60  category unclassified
// body is Hex-Rays output, unmodified: 00532e60.c
// RVA 0x532E60  EA 0x1E5DD132E60  size 148
// name sub_1E5DD132E60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD132E60(_QWORD *a1, _DWORD *a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  unsigned __int8 v9; // al
  unsigned __int8 v10; // al

  result = sub_1E5DD101F40(a1, a2, 1);
  if ( !(_DWORD)result )
  {
    v9 = sub_1E5DD101B90((__int64)a2);
    result = sub_1E5DD101CF0(a1, a1 + 3, v9);
    if ( !(_DWORD)result )
    {
      v10 = sub_1E5DD101B90((__int64)a2);
      memset(a1 + 3, 1, v10);
      return sub_1E5DD132F00(a1, a3, a4);
    }
  }
  return result;
}

