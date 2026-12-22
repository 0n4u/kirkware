// RVA 0x260760  size 207 B  kind function
// class -
// symbol sub_1E5DCE60760  category unknown
// body is Hex-Rays output, unmodified: 00260760.c
// RVA 0x260760  EA 0x1E5DCE60760  size 207
// name sub_1E5DCE60760
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCE60760(__int64 a1, int a2, char a3)
{
  unsigned __int64 result; // rax
  __int64 v4; // rcx
  int v5; // edx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx

  result = qword_1E5DD769EB0;
  v4 = (unsigned int)(qword_1E5DD769EB0 - a2);
  v5 = 0;
  if ( (int)v4 > 0 )
    v5 = v4;
  LODWORD(qword_1E5DD769EB0) = v5;
  if ( (_DWORD)result != v5 || (v4 = HIDWORD(result), HIDWORD(result) != HIDWORD(qword_1E5DD769EB0)) )
  {
    if ( a3 )
    {
      if ( (_DWORD)result != (_DWORD)qword_1E5DD76A228
        || (v4 = HIDWORD(result), HIDWORD(result) != HIDWORD(qword_1E5DD76A228)) )
      {
        if ( (_DWORD)result == (_DWORD)qword_1E5DD76A230
          && (v4 = HIDWORD(result), HIDWORD(result) == HIDWORD(qword_1E5DD76A230)) )
        {
          qword_1E5DD76A230 = qword_1E5DD769EB0;
        }
        else
        {
          v4 = qword_1E5DD769EB0;
          qword_1E5DD76A228 = qword_1E5DD769EB0;
          qword_1E5DD76A230 = result;
        }
        goto LABEL_15;
      }
      v6 = qword_1E5DD769EB0;
    }
    else
    {
      v6 = qword_1E5DD769EB0;
      qword_1E5DD76A230 = qword_1E5DD769EB0;
    }
    qword_1E5DD76A228 = v6;
LABEL_15:
    sub_1E5DCE60190(v4, (unsigned int *)&qword_1E5DD76A228, (unsigned int *)&qword_1E5DD76A230, 0);
    return sub_1E5DCE639A0(v8, v7);
  }
  return result;
}

