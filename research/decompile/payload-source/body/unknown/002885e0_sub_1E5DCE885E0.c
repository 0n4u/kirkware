// RVA 0x2885e0  size 122 B  kind function
// class -
// symbol sub_1E5DCE885E0  category unknown
// body is Hex-Rays output, unmodified: 002885e0.c
// RVA 0x2885E0  EA 0x1E5DCE885E0  size 122
// name sub_1E5DCE885E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCE885E0(__int64 a1)
{
  float v1; // xmm2_4
  bool result; // al
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v3 = a1;
  sub_1E5DCEE4460(a1, &v4, &v3);
  result = false;
  if ( (LPVOID)v4 != qword_1E5DD76B868 )
  {
    if ( qword_1E5DD3EA8B8 )
    {
      if ( *(_BYTE *)(v4 + 156) )
      {
        if ( *(_BYTE *)(v4 + 157) )
        {
          v1 = *(float *)(v4 + 152);
          if ( v1 > 0.0 && (float)(*(float *)qword_1E5DD3EA8B8 - v1) < 180.0 )
            return true;
        }
      }
    }
  }
  return result;
}

