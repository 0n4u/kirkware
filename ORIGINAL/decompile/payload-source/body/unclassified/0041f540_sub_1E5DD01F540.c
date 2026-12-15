// RVA 0x41f540  size 255 B  kind function
// class -
// symbol sub_1E5DD01F540  category unclassified
// body is Hex-Rays output, unmodified: 0041f540.c
// RVA 0x41F540  EA 0x1E5DD01F540  size 255
// name sub_1E5DD01F540
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD01F540(__int64 a1)
{
  __int64 v1; // rbx
  __int64 result; // rax
  unsigned int v4; // esi
  bool v5; // zf
  __int64 v6; // rbp
  char v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 24);
  v7 = 0;
  if ( (unsigned __int8)sub_1E5DD002DB0(v1, 0) || (result = sub_1E5DCFEC510(a1, v1, 0), !(_DWORD)result) )
  {
    result = sub_1E5DD0025D0(a1, 0, 0, &v7);
    v4 = result;
    if ( !(_DWORD)result )
    {
      v5 = *(_DWORD *)(v1 + 1888) == 5;
      *(_BYTE *)(v1 + 1904) = v7;
      if ( !v5 )
      {
        v6 = *(_QWORD *)(a1 + 24);
        if ( *(_DWORD *)(v6 + 1888) != 5 )
          sub_1E5DCFE9410(a1, (__int64)"state change from %s to %s", off_1E5DD1B8CC0[*(int *)(v6 + 1888)], "UPGRADETLS");
        *(_DWORD *)(v6 + 1888) = 5;
      }
      if ( *(_BYTE *)(v1 + 1904) )
      {
        *(_BYTE *)(v1 + 979) = 1;
        *(_QWORD *)(v1 + 992) = &off_1E5DD1B8E30;
        return sub_1E5DD01EDF0(a1);
      }
      else
      {
        return v4;
      }
    }
  }
  return result;
}

