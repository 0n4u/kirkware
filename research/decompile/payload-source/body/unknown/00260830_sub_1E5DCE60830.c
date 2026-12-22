// RVA 0x260830  size 232 B  kind function
// class -
// symbol sub_1E5DCE60830  category unknown
// body is Hex-Rays output, unmodified: 00260830.c
// RVA 0x260830  EA 0x1E5DCE60830  size 232
// name sub_1E5DCE60830
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCE60830(__int64 a1, int a2, char a3)
{
  unsigned __int64 result; // rax
  int v4; // r9d
  int v5; // edx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx

  result = qword_1E5DD769EB0;
  v4 = qword_1E5DD769EB0 + a2;
  v5 = -1431655765 * (((__int64)xmmword_1E5DD769E90 - qword_1E5DD769E88) >> 3) - 1;
  if ( v4 < v5 )
    v5 = v4;
  v6 = 0;
  if ( v5 > 0 )
    v6 = (unsigned int)v5;
  LODWORD(qword_1E5DD769EB0) = v6;
  if ( (_DWORD)v6 != (_DWORD)result || (v6 = HIDWORD(result), HIDWORD(qword_1E5DD769EB0) != HIDWORD(result)) )
  {
    if ( a3 )
    {
      if ( (_DWORD)result != (_DWORD)qword_1E5DD76A230
        || (v6 = HIDWORD(result), HIDWORD(result) != HIDWORD(qword_1E5DD76A230)) )
      {
        if ( (_DWORD)result == (_DWORD)qword_1E5DD76A228 )
        {
          v6 = HIDWORD(result);
          if ( HIDWORD(result) == HIDWORD(qword_1E5DD76A228) )
          {
            qword_1E5DD76A228 = qword_1E5DD769EB0;
LABEL_17:
            sub_1E5DCE60190(v6, (unsigned int *)&qword_1E5DD76A228, (unsigned int *)&qword_1E5DD76A230, 0);
            return sub_1E5DCE639A0(v9, v8);
          }
        }
        qword_1E5DD76A228 = result;
      }
      v7 = qword_1E5DD769EB0;
    }
    else
    {
      v7 = qword_1E5DD769EB0;
      qword_1E5DD76A228 = qword_1E5DD769EB0;
    }
    qword_1E5DD76A230 = v7;
    goto LABEL_17;
  }
  return result;
}

