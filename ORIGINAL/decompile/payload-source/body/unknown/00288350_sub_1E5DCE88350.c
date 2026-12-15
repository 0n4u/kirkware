// RVA 0x288350  size 131 B  kind function
// class -
// symbol sub_1E5DCE88350  category unknown
// body is Hex-Rays output, unmodified: 00288350.c
// RVA 0x288350  EA 0x1E5DCE88350  size 131
// name sub_1E5DCE88350
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE88350(__int64 *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 result; // rax
  _BYTE v5[24]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(_QWORD *)sub_1E5DCEE6950(a1, v5, a1);
  if ( *((_BYTE *)a1 + 8) )
    *(_BYTE *)(v2 + 157) = 1;
  else
    *(_BYTE *)(v2 + 156) = 1;
  v6 = *a1;
  result = sub_1E5DCEE4460(v3, &v7, &v6);
  if ( (LPVOID)v7 != qword_1E5DD76B868 )
  {
    result = qword_1E5DD3EA8B8;
    if ( qword_1E5DD3EA8B8 )
    {
      if ( *(_BYTE *)(v7 + 156) )
      {
        if ( *(_BYTE *)(v7 + 157) )
        {
          result = *(unsigned int *)qword_1E5DD3EA8B8;
          *(_DWORD *)(v7 + 152) = result;
        }
      }
    }
  }
  return result;
}

