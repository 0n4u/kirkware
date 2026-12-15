// RVA 0xD9260  EA 0x1E5DCCD9260  size 175
// name sub_1E5DCCD9260
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCCD9260(__int64 a1, _QWORD *a2, int a3)
{
  const char *v4; // rax
  size_t v5; // r8
  const char *v6; // rdx

  switch ( a3 )
  {
    case 1:
      v6 = "broken promise";
      break;
    case 2:
      v6 = "future already retrieved";
      break;
    case 3:
      v6 = "promise already satisfied";
      break;
    case 4:
      v6 = "no state";
      break;
    default:
      v4 = std::_Syserror_map(a3);
      v5 = -1;
      *(_OWORD *)a2 = 0;
      a2[2] = 0;
      a2[3] = 0;
      do
        ++v5;
      while ( v4[v5] );
      v6 = v4;
      goto LABEL_14;
  }
  v5 = -1;
  *(_OWORD *)a2 = 0;
  a2[2] = 0;
  a2[3] = 0;
  do
    ++v5;
  while ( v6[v5] );
LABEL_14:
  sub_1E5DCC0CA90(a2, v6, v5);
  return a2;
}

