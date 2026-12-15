// RVA 0x31b280  size 113 B  kind function
// class -
// symbol sub_1E5DCF1B280  category unclassified
// body is Hex-Rays output, unmodified: 0031b280.c
// RVA 0x31B280  EA 0x1E5DCF1B280  size 113
// name sub_1E5DCF1B280
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF1B280(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  unsigned int v4; // eax

  result = qword_1E5DD76BA40();
  if ( qword_1E5DD3EA8A8 )
  {
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 208LL))(qword_1E5DD3EA8A8);
    if ( (_BYTE)result )
    {
      if ( a2 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))(qword_1E5DD3EA8A8);
        result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(
                   qword_1E5DD3EA8A0,
                   v4);
        if ( result )
        {
          if ( a2 == result )
            return sub_1E5DCF49310(a2);
        }
      }
    }
  }
  return result;
}

