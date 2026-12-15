// RVA 0x240AE0  EA 0x1E5DCE40AE0  size 237
// name sub_1E5DCE40AE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCE40AE0(char *Src, char *a2)
{
  char *v4; // rbx
  size_t v5; // rdi
  char *v6; // r14
  __int64 v7; // r8
  char *v8; // rdx
  __int128 v9; // xmm6
  float v10; // xmm1_4
  char *v11; // rcx
  __int64 v12; // rax

  if ( Src == a2 )
    return a2;
  v4 = Src + 16;
  if ( Src + 16 != a2 )
  {
    v5 = 16;
    v6 = Src + 16;
    do
    {
      v7 = *((_QWORD *)v4 + 1);
      v8 = v4;
      v9 = *(_OWORD *)v4;
      v10 = *(float *)(v7 + 52);
      if ( *(float *)(*((_QWORD *)Src + 1) + 52LL) <= v10 )
      {
        v11 = &Src[v5 - 16];
        if ( *(float *)(*(_QWORD *)&v6[v5 - 24] + 52LL) > v10 )
        {
          do
          {
            *(_OWORD *)v8 = *(_OWORD *)v11;
            v12 = *((_QWORD *)v11 - 1);
            v8 = v11;
            v11 -= 16;
          }
          while ( *(float *)(v12 + 52) > *(float *)(v7 + 52) );
        }
        *(_OWORD *)v8 = v9;
      }
      else
      {
        memcpy(v6, Src, v5);
        *(_OWORD *)Src = v9;
      }
      v4 += 16;
      v5 += 16LL;
    }
    while ( v4 != a2 );
  }
  return a2;
}

