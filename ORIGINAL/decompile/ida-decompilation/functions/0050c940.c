// RVA 0x50C940  EA 0x1E5DD10C940  size 759
// name sub_1E5DD10C940
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD10C940(__int64 a1, _QWORD *a2, __int64 a3, _QWORD *a4, _QWORD *a5)
{
  __int64 result; // rax

  ++dword_1E5DD3E8A70;
  if ( !a4[4] )
    return 4294946944LL;
  if ( !(unsigned int)sub_1E5DD105390(a3 + 32, 0) )
  {
    result = sub_1E5DD1054C0(a2, a4);
    if ( !(_DWORD)result )
    {
      result = sub_1E5DD1054C0(a2 + 2, a4 + 2);
      if ( !(_DWORD)result )
        return sub_1E5DD1054C0(a2 + 4, a4 + 4);
    }
    return result;
  }
  if ( !(unsigned int)sub_1E5DD105390((__int64)(a4 + 4), 0) )
    return sub_1E5DD1100D0(a2, a3);
  if ( (unsigned int)sub_1E5DD105390((__int64)(a4 + 4), 1) )
    return 4294946944LL;
  result = sub_1E5DD111640(a1, a5, a3 + 32, a3 + 32);
  if ( !(_DWORD)result )
  {
    result = sub_1E5DD111640(a1, a5 + 2, a5, a3 + 32);
    if ( !(_DWORD)result )
    {
      result = sub_1E5DD111640(a1, a5, a5, a4);
      if ( !(_DWORD)result )
      {
        result = sub_1E5DD111640(a1, a5 + 2, a5 + 2, a4 + 2);
        if ( !(_DWORD)result )
        {
          result = sub_1E5DD1117E0(a1, a5, a5, a3);
          if ( !(_DWORD)result )
          {
            result = sub_1E5DD1117E0(a1, a5 + 2, a5 + 2, a3 + 16);
            if ( !(_DWORD)result )
            {
              if ( (unsigned int)sub_1E5DD105390((__int64)a5, 0) )
              {
                result = sub_1E5DD111640(a1, a2 + 4, a3 + 32, a5);
                if ( !(_DWORD)result )
                {
                  result = sub_1E5DD111640(a1, a5 + 4, a5, a5);
                  if ( !(_DWORD)result )
                  {
                    result = sub_1E5DD111640(a1, a5 + 6, a5 + 4, a5);
                    if ( !(_DWORD)result )
                    {
                      result = sub_1E5DD111640(a1, a5 + 4, a5 + 4, a3);
                      if ( !(_DWORD)result )
                      {
                        result = sub_1E5DD1054C0(a5, a5 + 4);
                        if ( !(_DWORD)result )
                        {
                          result = sub_1E5DD111760(a1, a5, 1);
                          if ( !(_DWORD)result )
                          {
                            result = sub_1E5DD111640(a1, a2, a5 + 2, a5 + 2);
                            if ( !(_DWORD)result )
                            {
                              result = sub_1E5DD1117E0(a1, a2, a2, a5);
                              if ( !(_DWORD)result )
                              {
                                result = sub_1E5DD1117E0(a1, a2, a2, a5 + 6);
                                if ( !(_DWORD)result )
                                {
                                  result = sub_1E5DD1117E0(a1, a5 + 4, a5 + 4, a2);
                                  if ( !(_DWORD)result )
                                  {
                                    result = sub_1E5DD111640(a1, a5 + 4, a5 + 4, a5 + 2);
                                    if ( !(_DWORD)result )
                                    {
                                      result = sub_1E5DD111640(a1, a5 + 6, a5 + 6, a3 + 16);
                                      if ( !(_DWORD)result )
                                        return sub_1E5DD1117E0(a1, a2 + 2, a5 + 4, a5 + 6);
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              else if ( (unsigned int)sub_1E5DD105390((__int64)(a5 + 2), 0) )
              {
                return sub_1E5DD110FC0(a2);
              }
              else
              {
                return sub_1E5DD10D140(a1, a2, a3, a5);
              }
            }
          }
        }
      }
    }
  }
  return result;
}

