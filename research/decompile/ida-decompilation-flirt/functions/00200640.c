// RVA 0x200640  EA 0x1E5DCE00640  size 87
// name sub_1E5DCE00640
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BYTE *__fastcall sub_1E5DCE00640(unsigned __int64 a1, unsigned int a2)
{
  _BYTE *result; // rax
  unsigned __int64 v3; // r9

  result = qword_1E5DD76B7A8;
  if ( (unsigned __int64)qword_1E5DD76B7A8 + a2 <= qword_1E5DD76B798 )
  {
    if ( a1 >= qword_1E5DD76B7A0 )
    {
      if ( a2 )
      {
        v3 = a1 - (_QWORD)qword_1E5DD76B7A8;
        do
        {
          *result = result[v3];
          ++result;
          --a2;
        }
        while ( a2 );
        qword_1E5DD76B7A8 = result;
      }
    }
    else
    {
      qword_1E5DD76B7A8 = (void *)(qword_1E5DD76B798 + 1);
      return (_BYTE *)(qword_1E5DD76B798 + 1);
    }
  }
  else
  {
    qword_1E5DD76B7A8 = (char *)qword_1E5DD76B7A8 + a2;
  }
  return result;
}

