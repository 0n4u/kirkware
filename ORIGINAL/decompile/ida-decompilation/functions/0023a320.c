// RVA 0x23A320  EA 0x1E5DCE3A320  size 154
// name sub_1E5DCE3A320
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE3A320(__int64 a1)
{
  __int64 result; // rax
  _QWORD *v3; // rcx
  __int64 v4; // rdx
  char v5; // [rsp+30h] [rbp-28h] BYREF

  result = a1 + 80;
  if ( &v5 != (char *)(a1 + 80) )
  {
    v3 = *(_QWORD **)result;
    v4 = *(_QWORD *)(result + 16);
    *(_QWORD *)result = 0;
    *(_QWORD *)(result + 8) = 0;
    *(_QWORD *)(result + 16) = 0;
    if ( v3 )
    {
      if ( (unsigned __int64)(4 * ((v4 - (__int64)v3) >> 2)) >= 0x1000 )
      {
        if ( (unsigned __int64)v3 - *(v3 - 1) - 8 > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          JUMPOUT(0x1E5DCE3A3B9LL);
        }
        v3 = (_QWORD *)*(v3 - 1);
      }
      result = sub_1E5DD09C290(v3);
    }
  }
  *(_DWORD *)(a1 + 76) = 0;
  return result;
}

