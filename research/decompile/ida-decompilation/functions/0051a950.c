// RVA 0x51A950  EA 0x1E5DD11A950  size 298
// name sub_1E5DD11A950
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD11A950(_QWORD *a1, _QWORD *a2, _QWORD *a3, _QWORD *a4, _QWORD *a5, _QWORD *a6)
{
  _QWORD *v10; // r15
  _QWORD *v11; // r14
  __int64 result; // rax

  if ( !(unsigned int)sub_1E5DD105390((__int64)(a1 + 2), 0)
    || (v10 = a1 + 8, !(unsigned int)sub_1E5DD105390((__int64)(a1 + 8), 0))
    || (v11 = a1 + 10, !(unsigned int)sub_1E5DD105390((__int64)(a1 + 10), 0))
    || !(unsigned int)sub_1E5DD105390((__int64)(a1 + 6), 0)
    || !(unsigned int)sub_1E5DD105390((__int64)(a1 + 4), 0) )
  {
    v10 = a1 + 8;
    v11 = a1 + 10;
    if ( a3 || a4 || a5 )
      return 4294950784LL;
  }
  if ( !a2 || (result = sub_1E5DD1054C0(a2, a1 + 2), !(_DWORD)result) )
  {
    if ( !a3 || (result = sub_1E5DD1054C0(a3, v10), !(_DWORD)result) )
    {
      if ( !a4 || (result = sub_1E5DD1054C0(a4, v11), !(_DWORD)result) )
      {
        if ( !a5 || (result = sub_1E5DD1054C0(a5, a1 + 6), !(_DWORD)result) )
        {
          if ( !a6 )
            return 0;
          result = sub_1E5DD1054C0(a6, a1 + 4);
          if ( !(_DWORD)result )
            return 0;
        }
      }
    }
  }
  return result;
}

