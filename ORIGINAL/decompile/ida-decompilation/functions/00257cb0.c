// RVA 0x257CB0  EA 0x1E5DCE57CB0  size 374
// name sub_1E5DCE57CB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE57CB0(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  int v3; // eax
  unsigned __int64 v4; // rcx
  __int64 v6; // rbp
  unsigned __int64 v7; // rdx
  __int64 v8; // rbx
  __int64 v9; // rbx
  __int64 v10; // rdx
  _QWORD *v11; // rdx
  __int64 result; // rax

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
        sub_1E5DCC10CE0(v8 + 48);
        sub_1E5DCC10CE0(v8);
        v8 += 144;
      }
      while ( v8 != v6 );
    }
    *(_QWORD *)&xmmword_1E5DD769EC0 = v2;
  }
  v9 = v2 - 144;
  if ( v2 - 144 != a2 )
  {
    v10 = a2;
    if ( *(_QWORD *)(a2 + 24) > 0xFu )
      v10 = *(_QWORD *)a2;
    sub_1E5DCC2A700(v2 - 144, v10, *(_QWORD *)(a2 + 16));
  }
  v11 = (_QWORD *)(a2 + 48);
  *(_QWORD *)(v9 + 32) = *(_QWORD *)(a2 + 32);
  *(_QWORD *)(v9 + 40) = *(_QWORD *)(a2 + 40);
  if ( v9 + 48 != a2 + 48 )
  {
    if ( *(_QWORD *)(a2 + 72) > 0xFu )
      v11 = (_QWORD *)*v11;
    sub_1E5DCC2A700(v9 + 48, (__int64)v11, *(_QWORD *)(a2 + 64));
  }
  *(_QWORD *)(v9 + 80) = *(_QWORD *)(a2 + 80);
  result = *(_QWORD *)(a2 + 88);
  *(_QWORD *)(v9 + 88) = result;
  *(_OWORD *)(v9 + 96) = *(_OWORD *)(a2 + 96);
  *(_QWORD *)(v9 + 112) = *(_QWORD *)(a2 + 112);
  *(_OWORD *)(v9 + 120) = *(_OWORD *)(a2 + 120);
  *(_QWORD *)(v9 + 136) = *(_QWORD *)(a2 + 136);
  ++dword_1E5DD769ED0;
  return result;
}

