// RVA 0x257cb0  size 374 B  kind function
// class -
// symbol sub_1E5DCE57CB0  category unknown
// body is Hex-Rays output, unmodified: 00257cb0.c
// RVA 0x257CB0  EA 0x1E5DCE57CB0  size 374
// name sub_1E5DCE57CB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

const void *__fastcall sub_1E5DCE57CB0(__int64 a1, const void **a2)
{
  __int64 v2; // rsi
  int v3; // eax
  unsigned __int64 v4; // rcx
  __int64 v6; // rbp
  unsigned __int64 v7; // rdx
  __int64 v8; // rbx
  __int64 v9; // rbx
  const void *v10; // rdx
  _QWORD *v11; // rdx
  const void *result; // rax

  v2 = xmmword_1E5DD769EC0;
  v3 = dword_1E5DD769ED0 + 1;
  v4 = 0x8E38E38E38E38E39uLL * (((__int64)xmmword_1E5DD769EC0 - qword_1E5DD769EB8) >> 4);
  v6 = xmmword_1E5DD769EC0;
  v7 = dword_1E5DD769ED0 + 1;
  if ( v7 >= v4 )
  {
    if ( v3 > v4 )
    {
      if ( v7 <= 0x8E38E38E38E38E39uLL * ((*((_QWORD *)&xmmword_1E5DD769EC0 + 1) - qword_1E5DD769EB8) >> 4) )
      {
        v2 = sub_1E5DCE67BE0(xmmword_1E5DD769EC0, v7 - v4);
        *(_QWORD *)&xmmword_1E5DD769EC0 = v2;
      }
      else
      {
        sub_1E5DCE67980(&qword_1E5DD769EB8);
        v2 = xmmword_1E5DD769EC0;
      }
    }
  }
  else
  {
    v2 = qword_1E5DD769EB8 + 144LL * v3;
    v8 = v2;
    if ( v2 != (_QWORD)xmmword_1E5DD769EC0 )
    {
      do
      {
        std::string::_Tidy_deallocate(v8 + 48);
        std::string::_Tidy_deallocate(v8);
        v8 += 144;
      }
      while ( v8 != v6 );
    }
    *(_QWORD *)&xmmword_1E5DD769EC0 = v2;
  }
  v9 = v2 - 144;
  if ( (const void **)(v2 - 144) != a2 )
  {
    v10 = a2;
    if ( (unsigned __int64)a2[3] > 0xF )
      v10 = *a2;
    sub_1E5DCC2A700(v2 - 144, v10, (size_t)a2[2]);
  }
  v11 = a2 + 6;
  *(_QWORD *)(v9 + 32) = a2[4];
  *(_QWORD *)(v9 + 40) = a2[5];
  if ( (const void **)(v9 + 48) != a2 + 6 )
  {
    if ( (unsigned __int64)a2[9] > 0xF )
      v11 = (_QWORD *)*v11;
    sub_1E5DCC2A700(v9 + 48, v11, (size_t)a2[8]);
  }
  *(_QWORD *)(v9 + 80) = a2[10];
  result = a2[11];
  *(_QWORD *)(v9 + 88) = result;
  *(_OWORD *)(v9 + 96) = *((_OWORD *)a2 + 6);
  *(_QWORD *)(v9 + 112) = a2[14];
  *(_OWORD *)(v9 + 120) = *(_OWORD *)(a2 + 15);
  *(_QWORD *)(v9 + 136) = a2[17];
  ++dword_1E5DD769ED0;
  return result;
}

