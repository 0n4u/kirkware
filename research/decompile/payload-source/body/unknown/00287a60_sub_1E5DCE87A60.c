// RVA 0x287a60  size 84 B  kind function
// class -
// symbol sub_1E5DCE87A60  category unknown
// body is Hex-Rays output, unmodified: 00287a60.c
// RVA 0x287A60  EA 0x1E5DCE87A60  size 84
// name sub_1E5DCE87A60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE87A60(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF
  __int64 v3; // [rsp+38h] [rbp+10h] BYREF

  v2 = a1;
  result = sub_1E5DCEE4460(a1, &v3, &v2);
  if ( (LPVOID)v3 != qword_1E5DD76B868 )
  {
    result = qword_1E5DD3EA8B8;
    if ( qword_1E5DD3EA8B8 )
    {
      if ( *(_BYTE *)(v3 + 156) )
      {
        if ( *(_BYTE *)(v3 + 157) )
        {
          result = *(unsigned int *)qword_1E5DD3EA8B8;
          *(_DWORD *)(v3 + 152) = result;
        }
      }
    }
  }
  return result;
}

