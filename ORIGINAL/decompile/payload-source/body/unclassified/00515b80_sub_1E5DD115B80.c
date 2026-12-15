// RVA 0x515b80  size 242 B  kind function
// class -
// symbol sub_1E5DD115B80  category unclassified
// body is Hex-Rays output, unmodified: 00515b80.c
// RVA 0x515B80  EA 0x1E5DD115B80  size 242
// name sub_1E5DD115B80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD115B80(__int16 a1, _QWORD *a2, _BYTE *a3, unsigned __int64 a4, unsigned __int64 *a5)
{
  int v8; // eax
  __int64 result; // rax
  int v10; // eax
  unsigned int v11; // ebx
  int v12; // eax

  if ( (a1 & 0x7000) == 0x4000 )
  {
    if ( !sub_1E5DD1105E0((__int64)(a2 + 26))
      || (v8 = sub_1E5DD1106A0(
                 a2,
                 (__int64)(a2 + 26),
                 (__int64)(a2 + 24),
                 (__int64)(a2 + 7),
                 (__int64)sub_1E5DD117780,
                 0),
          result = sub_1E5DD0F9D70(v8),
          !(_DWORD)result) )
    {
      v10 = sub_1E5DD110C80((__int64)a2, (__int64)(a2 + 26), 0, a5, a3, a4);
      v11 = sub_1E5DD0F9D70(v10);
      if ( v11 )
        memset(a3, 0, a4);
      return v11;
    }
  }
  else
  {
    v12 = sub_1E5DD111550((__int64)a2, a5, (__int64)a3, a4);
    return sub_1E5DD0F9D70(v12);
  }
  return result;
}

