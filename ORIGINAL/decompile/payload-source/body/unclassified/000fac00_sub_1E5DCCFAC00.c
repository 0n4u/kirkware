// RVA 0xfac00  size 7897 B  kind function
// class -
// symbol sub_1E5DCCFAC00  category unclassified
// body is Hex-Rays output, unmodified: 000fac00.c
// RVA 0xFAC00  EA 0x1E5DCCFAC00  size 7897
// name sub_1E5DCCFAC00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCCFAC00()
{
  __int64 v0; // rax
  __int64 v1; // rax
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  const void **v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  const void **v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  char v12; // [rsp+20h] [rbp-C08h]
  char v13; // [rsp+21h] [rbp-C07h]
  char v14; // [rsp+22h] [rbp-C06h]
  char v15; // [rsp+23h] [rbp-C05h]
  __int64 v16; // [rsp+28h] [rbp-C00h]
  __int64 v17; // [rsp+30h] [rbp-BF8h]
  unsigned int v18; // [rsp+38h] [rbp-BF0h] BYREF
  _BYTE v19[3]; // [rsp+3Ch] [rbp-BECh] BYREF
  char v20; // [rsp+3Fh] [rbp-BE9h] BYREF
  _BYTE v21[2]; // [rsp+40h] [rbp-BE8h] BYREF
  char v22; // [rsp+42h] [rbp-BE6h] BYREF
  _BYTE v23[5]; // [rsp+43h] [rbp-BE5h] BYREF
  unsigned int v24; // [rsp+48h] [rbp-BE0h] BYREF
  __int64 v25; // [rsp+50h] [rbp-BD8h]
  unsigned int v26; // [rsp+58h] [rbp-BD0h]
  __int64 v27; // [rsp+60h] [rbp-BC8h]
  __int64 v28; // [rsp+68h] [rbp-BC0h] BYREF
  BOOL v29; // [rsp+70h] [rbp-BB8h]
  BOOL v30; // [rsp+74h] [rbp-BB4h]
  BOOL v31; // [rsp+78h] [rbp-BB0h]
  BOOL v32; // [rsp+7Ch] [rbp-BACh]
  BOOL v33; // [rsp+80h] [rbp-BA8h]
  BOOL v34; // [rsp+84h] [rbp-BA4h]
  BOOL v35; // [rsp+88h] [rbp-BA0h]
  __int64 v36; // [rsp+90h] [rbp-B98h] BYREF
  __int64 *v37; // [rsp+98h] [rbp-B90h]
  __int64 v38; // [rsp+A0h] [rbp-B88h]
  _QWORD *v39; // [rsp+A8h] [rbp-B80h]
  _QWORD *v40; // [rsp+B0h] [rbp-B78h]
  __int64 v41; // [rsp+B8h] [rbp-B70h]
  _QWORD *v42; // [rsp+C0h] [rbp-B68h]
  __int64 v43; // [rsp+C8h] [rbp-B60h]
  _QWORD *v44; // [rsp+D0h] [rbp-B58h]
  _QWORD *v45; // [rsp+D8h] [rbp-B50h]
  _QWORD *v46; // [rsp+E0h] [rbp-B48h]
  _QWORD *v47; // [rsp+E8h] [rbp-B40h]
  _QWORD *v48; // [rsp+F0h] [rbp-B38h] BYREF
  __int64 v49; // [rsp+F8h] [rbp-B30h] BYREF
  __int64 v50; // [rsp+100h] [rbp-B28h]
  __int64 v51; // [rsp+108h] [rbp-B20h] BYREF
  __int64 v52; // [rsp+110h] [rbp-B18h] BYREF
  _QWORD *v53; // [rsp+118h] [rbp-B10h]
  __int64 v54; // [rsp+120h] [rbp-B08h]
  __int64 v55; // [rsp+128h] [rbp-B00h] BYREF
  __int64 v56; // [rsp+130h] [rbp-AF8h] BYREF
  _QWORD *v57; // [rsp+138h] [rbp-AF0h]
  _QWORD *v58; // [rsp+140h] [rbp-AE8h]
  _QWORD *v59; // [rsp+148h] [rbp-AE0h] BYREF
  _QWORD *v60; // [rsp+150h] [rbp-AD8h] BYREF
  __int64 *v61; // [rsp+158h] [rbp-AD0h]
  void *v62; // [rsp+160h] [rbp-AC8h]
  __int64 v63; // [rsp+168h] [rbp-AC0h]
  __int64 v64; // [rsp+170h] [rbp-AB8h]
  __int64 v65; // [rsp+178h] [rbp-AB0h]
  __int64 v66; // [rsp+180h] [rbp-AA8h]
  void *v67; // [rsp+188h] [rbp-AA0h]
  _QWORD *v68; // [rsp+190h] [rbp-A98h]
  _QWORD *v69; // [rsp+198h] [rbp-A90h]
  _QWORD *v70; // [rsp+1A0h] [rbp-A88h]
  _QWORD *v71; // [rsp+1A8h] [rbp-A80h]
  _QWORD *v72; // [rsp+1B0h] [rbp-A78h]
  _QWORD *v73; // [rsp+1B8h] [rbp-A70h]
  void *v74; // [rsp+1C0h] [rbp-A68h]
  _QWORD **v75; // [rsp+1C8h] [rbp-A60h]
  __int64 v76; // [rsp+1D0h] [rbp-A58h]
  void *v77; // [rsp+1D8h] [rbp-A50h]
  _QWORD *v78; // [rsp+1E0h] [rbp-A48h]
  _QWORD *v79; // [rsp+1E8h] [rbp-A40h]
  __int64 v80; // [rsp+1F0h] [rbp-A38h]
  void *v81; // [rsp+1F8h] [rbp-A30h]
  _QWORD **v82; // [rsp+200h] [rbp-A28h]
  __int64 v83; // [rsp+208h] [rbp-A20h]
  void *v84; // [rsp+210h] [rbp-A18h]
  _QWORD *v85; // [rsp+218h] [rbp-A10h]
  _QWORD *v86; // [rsp+220h] [rbp-A08h]
  _QWORD *v87; // [rsp+228h] [rbp-A00h]
  _QWORD *v88; // [rsp+230h] [rbp-9F8h]
  _QWORD *v89; // [rsp+238h] [rbp-9F0h]
  _QWORD *v90; // [rsp+240h] [rbp-9E8h]
  _QWORD *v91; // [rsp+248h] [rbp-9E0h]
  _QWORD *v92; // [rsp+250h] [rbp-9D8h]
  _QWORD *v93; // [rsp+258h] [rbp-9D0h]
  _QWORD *v94; // [rsp+260h] [rbp-9C8h]
  _QWORD *v95; // [rsp+268h] [rbp-9C0h]
  __int64 *v96; // [rsp+270h] [rbp-9B8h]
  __int64 *v97; // [rsp+278h] [rbp-9B0h]
  _QWORD *v98; // [rsp+280h] [rbp-9A8h]
  __int64 *v99; // [rsp+288h] [rbp-9A0h]
  int v100; // [rsp+290h] [rbp-998h]
  __int64 v101; // [rsp+298h] [rbp-990h]
  double (__fastcall *v102)(_QWORD); // [rsp+2A0h] [rbp-988h]
  double (__fastcall *v103)(_QWORD); // [rsp+2A8h] [rbp-980h]
  double (__fastcall *v104)(_QWORD); // [rsp+2B0h] [rbp-978h]
  double (__fastcall *v105)(_QWORD); // [rsp+2B8h] [rbp-970h]
  __int64 v106; // [rsp+2C0h] [rbp-968h]
  _BYTE *v107; // [rsp+2C8h] [rbp-960h]
  __int64 v108; // [rsp+2D0h] [rbp-958h]
  __int64 v109; // [rsp+2D8h] [rbp-950h]
  char *v110; // [rsp+2E0h] [rbp-948h]
  char *v111; // [rsp+2E8h] [rbp-940h]
  __int64 v112; // [rsp+2F0h] [rbp-938h]
  char *v113; // [rsp+2F8h] [rbp-930h]
  void (__fastcall *v114)(__int64, char *, __int64); // [rsp+300h] [rbp-928h]
  __int64 v115; // [rsp+308h] [rbp-920h]
  _QWORD v116[2]; // [rsp+310h] [rbp-918h] BYREF
  __int64 v117; // [rsp+320h] [rbp-908h]
  __int64 v118; // [rsp+328h] [rbp-900h] BYREF
  __int64 v119; // [rsp+330h] [rbp-8F8h]
  double (__fastcall *v120)(_QWORD); // [rsp+338h] [rbp-8F0h]
  double (__fastcall *v121)(_QWORD, _QWORD, _QWORD); // [rsp+340h] [rbp-8E8h]
  _BYTE *v122; // [rsp+348h] [rbp-8E0h]
  _QWORD *v123; // [rsp+350h] [rbp-8D8h]
  double (__fastcall *v124)(_QWORD, _QWORD, _QWORD); // [rsp+358h] [rbp-8D0h]
  _BYTE *v125; // [rsp+360h] [rbp-8C8h]
  _QWORD *v126; // [rsp+368h] [rbp-8C0h]
  double (__fastcall *v127)(_QWORD, _QWORD, _QWORD); // [rsp+370h] [rbp-8B8h]
  char *v128; // [rsp+378h] [rbp-8B0h]
  _QWORD *v129; // [rsp+380h] [rbp-8A8h]
  double (__fastcall *v130)(_QWORD, _QWORD, _QWORD); // [rsp+388h] [rbp-8A0h]
  __int64 v131; // [rsp+390h] [rbp-898h]
  _BYTE *v132; // [rsp+398h] [rbp-890h]
  _QWORD *v133; // [rsp+3A0h] [rbp-888h]
  __int64 v134; // [rsp+3A8h] [rbp-880h]
  _BYTE *v135; // [rsp+3B0h] [rbp-878h]
  _QWORD *v136; // [rsp+3B8h] [rbp-870h]
  double (__fastcall *v137)(_QWORD, _QWORD); // [rsp+3C0h] [rbp-868h]
  double (__fastcall *v138)(_QWORD, _QWORD, _QWORD); // [rsp+3C8h] [rbp-860h]
  __int64 v139; // [rsp+3D0h] [rbp-858h]
  _BYTE *v140; // [rsp+3D8h] [rbp-850h]
  __int64 v141; // [rsp+3E0h] [rbp-848h]
  __int64 v142; // [rsp+3E8h] [rbp-840h]
  char *v143; // [rsp+3F0h] [rbp-838h]
  char *v144; // [rsp+3F8h] [rbp-830h]
  __int64 v145; // [rsp+400h] [rbp-828h]
  char *v146; // [rsp+408h] [rbp-820h]
  void (__fastcall *v147)(__int64, char *, __int64); // [rsp+410h] [rbp-818h]
  __int64 v148; // [rsp+418h] [rbp-810h]
  __int64 v149; // [rsp+420h] [rbp-808h]
  __int64 v150; // [rsp+428h] [rbp-800h]
  __int64 v151; // [rsp+430h] [rbp-7F8h]
  __int64 v152; // [rsp+438h] [rbp-7F0h]
  __int64 v153; // [rsp+440h] [rbp-7E8h]
  __int64 v154; // [rsp+448h] [rbp-7E0h]
  __int64 v155; // [rsp+450h] [rbp-7D8h] BYREF
  __int64 v156; // [rsp+458h] [rbp-7D0h]
  double (__fastcall *v157)(_QWORD); // [rsp+460h] [rbp-7C8h]
  double (__fastcall *v158)(_QWORD, _QWORD, _QWORD); // [rsp+468h] [rbp-7C0h]
  _BYTE *v159; // [rsp+470h] [rbp-7B8h]
  _QWORD *v160; // [rsp+478h] [rbp-7B0h]
  double (__fastcall *v161)(_QWORD, _QWORD, _QWORD); // [rsp+480h] [rbp-7A8h]
  _BYTE *v162; // [rsp+488h] [rbp-7A0h]
  _QWORD *v163; // [rsp+490h] [rbp-798h]
  double (__fastcall *v164)(_QWORD, _QWORD, _QWORD); // [rsp+498h] [rbp-790h]
  char *v165; // [rsp+4A0h] [rbp-788h]
  _QWORD *v166; // [rsp+4A8h] [rbp-780h]
  double (__fastcall *v167)(_QWORD, _QWORD, _QWORD); // [rsp+4B0h] [rbp-778h]
  __int64 v168; // [rsp+4B8h] [rbp-770h]
  _BYTE *v169; // [rsp+4C0h] [rbp-768h]
  _QWORD *v170; // [rsp+4C8h] [rbp-760h]
  __int64 v171; // [rsp+4D0h] [rbp-758h]
  _BYTE *v172; // [rsp+4D8h] [rbp-750h]
  _QWORD *v173; // [rsp+4E0h] [rbp-748h]
  double (__fastcall *v174)(_QWORD, _QWORD); // [rsp+4E8h] [rbp-740h]
  double (__fastcall *v175)(_QWORD, _QWORD, _QWORD); // [rsp+4F0h] [rbp-738h]
  __int64 v176; // [rsp+4F8h] [rbp-730h]
  _BYTE *v177; // [rsp+500h] [rbp-728h]
  __int64 v178; // [rsp+508h] [rbp-720h]
  __int64 v179; // [rsp+510h] [rbp-718h]
  char *v180; // [rsp+518h] [rbp-710h]
  char *v181; // [rsp+520h] [rbp-708h]
  __int64 v182; // [rsp+528h] [rbp-700h]
  char *v183; // [rsp+530h] [rbp-6F8h]
  void (__fastcall *v184)(__int64, char *, __int64); // [rsp+538h] [rbp-6F0h]
  __int64 v185; // [rsp+540h] [rbp-6E8h]
  _QWORD v186[2]; // [rsp+548h] [rbp-6E0h] BYREF
  __int64 v187; // [rsp+558h] [rbp-6D0h]
  __int64 v188; // [rsp+560h] [rbp-6C8h] BYREF
  __int64 v189; // [rsp+568h] [rbp-6C0h]
  __int64 v190; // [rsp+570h] [rbp-6B8h]
  __int64 v191; // [rsp+578h] [rbp-6B0h]
  __int64 v192; // [rsp+580h] [rbp-6A8h]
  __int64 v193; // [rsp+588h] [rbp-6A0h]
  __int64 v194; // [rsp+590h] [rbp-698h]
  __int64 v195; // [rsp+598h] [rbp-690h]
  __int64 v196; // [rsp+5A0h] [rbp-688h]
  __int64 v197; // [rsp+5A8h] [rbp-680h]
  __int64 v198; // [rsp+5B0h] [rbp-678h]
  __int64 v199; // [rsp+5B8h] [rbp-670h]
  __int64 v200; // [rsp+5C0h] [rbp-668h]
  __int64 v201; // [rsp+5C8h] [rbp-660h]
  __int64 v202; // [rsp+5D0h] [rbp-658h]
  __int64 v203; // [rsp+5D8h] [rbp-650h] BYREF
  __int64 v204; // [rsp+5E0h] [rbp-648h] BYREF
  __int64 v205; // [rsp+5E8h] [rbp-640h] BYREF
  __int64 v206; // [rsp+5F0h] [rbp-638h]
  __int64 *v207; // [rsp+5F8h] [rbp-630h]
  __int64 v208; // [rsp+600h] [rbp-628h]
  __int64 *v209; // [rsp+608h] [rbp-620h]
  __int64 v210; // [rsp+610h] [rbp-618h] BYREF
  __int64 v211; // [rsp+618h] [rbp-610h]
  __int64 *v212; // [rsp+620h] [rbp-608h]
  __int64 v213; // [rsp+628h] [rbp-600h] BYREF
  __int64 v214; // [rsp+630h] [rbp-5F8h]
  __int64 v215[2]; // [rsp+638h] [rbp-5F0h] BYREF
  __int64 v216[2]; // [rsp+648h] [rbp-5E0h] BYREF
  __int64 v217[2]; // [rsp+658h] [rbp-5D0h] BYREF
  __int64 v218; // [rsp+668h] [rbp-5C0h] BYREF
  __int64 v219; // [rsp+670h] [rbp-5B8h] BYREF
  __int64 v220; // [rsp+678h] [rbp-5B0h] BYREF
  _BYTE v221[8]; // [rsp+680h] [rbp-5A8h] BYREF
  _BYTE v222[8]; // [rsp+688h] [rbp-5A0h] BYREF
  __int64 v223; // [rsp+690h] [rbp-598h] BYREF
  __int64 v224; // [rsp+698h] [rbp-590h] BYREF
  __int64 v225; // [rsp+6A0h] [rbp-588h] BYREF
  _BYTE v226[8]; // [rsp+6A8h] [rbp-580h] BYREF
  _BYTE v227[8]; // [rsp+6B0h] [rbp-578h] BYREF
  __int64 v228; // [rsp+6B8h] [rbp-570h] BYREF
  __int64 v229; // [rsp+6C0h] [rbp-568h] BYREF
  __int64 v230; // [rsp+6C8h] [rbp-560h] BYREF
  _BYTE v231[8]; // [rsp+6D0h] [rbp-558h] BYREF
  _BYTE v232[8]; // [rsp+6D8h] [rbp-550h] BYREF
  const void *v233[4]; // [rsp+6E0h] [rbp-548h] BYREF
  _QWORD v234[4]; // [rsp+700h] [rbp-528h] BYREF
  _QWORD v235[4]; // [rsp+720h] [rbp-508h] BYREF
  _QWORD v236[4]; // [rsp+740h] [rbp-4E8h] BYREF
  _BYTE v237[16]; // [rsp+760h] [rbp-4C8h] BYREF
  _BYTE v238[16]; // [rsp+770h] [rbp-4B8h] BYREF
  _BYTE v239[16]; // [rsp+780h] [rbp-4A8h] BYREF
  _BYTE v240[16]; // [rsp+790h] [rbp-498h] BYREF
  _BYTE v241[32]; // [rsp+7A0h] [rbp-488h] BYREF
  char v242[32]; // [rsp+7C0h] [rbp-468h] BYREF
  _BYTE v243[32]; // [rsp+7E0h] [rbp-448h] BYREF
  _BYTE v244[32]; // [rsp+800h] [rbp-428h] BYREF
  char v245; // [rsp+820h] [rbp-408h] BYREF
  _BYTE v246[32]; // [rsp+840h] [rbp-3E8h] BYREF
  _BYTE v247[32]; // [rsp+860h] [rbp-3C8h] BYREF
  _BYTE v248[32]; // [rsp+880h] [rbp-3A8h] BYREF
  char v249; // [rsp+8A0h] [rbp-388h] BYREF
  _BYTE v250[32]; // [rsp+8C0h] [rbp-368h] BYREF
  _BYTE v251[32]; // [rsp+8E0h] [rbp-348h] BYREF
  char v252; // [rsp+900h] [rbp-328h] BYREF
  _BYTE v253[32]; // [rsp+920h] [rbp-308h] BYREF
  _BYTE v254[32]; // [rsp+940h] [rbp-2E8h] BYREF
  _BYTE v255[32]; // [rsp+960h] [rbp-2C8h] BYREF
  char v256; // [rsp+980h] [rbp-2A8h] BYREF
  _BYTE v257[16]; // [rsp+9A0h] [rbp-288h] BYREF
  int v258; // [rsp+9B0h] [rbp-278h]
  _BYTE v259[32]; // [rsp+9B8h] [rbp-270h] BYREF
  _QWORD *v260[2]; // [rsp+9D8h] [rbp-250h] BYREF
  _BYTE v261[184]; // [rsp+9E8h] [rbp-240h] BYREF
  _BYTE v262[64]; // [rsp+AA0h] [rbp-188h] BYREF
  _BYTE v263[16]; // [rsp+AE0h] [rbp-148h] BYREF
  _BYTE v264[32]; // [rsp+AF8h] [rbp-130h] BYREF
  _QWORD *v265[2]; // [rsp+B18h] [rbp-110h] BYREF
  _BYTE v266[184]; // [rsp+B28h] [rbp-100h] BYREF
  _BYTE v267[72]; // [rsp+BE0h] [rbp-48h] BYREF

  v100 = 0;
  sub_1E5DCC6ACE0((__int64)v217, (__int64)&unk_1E5DD2FA0E0);
  if ( sub_1E5DCD023F0(&unk_1E5DD76B428) )
  {
    v62 = &unk_1E5DD76B428;
    v38 = sub_1E5DCC0EAB0((__int64)&unk_1E5DD76B428);
    v101 = bxz::detail::bz_stream_wrapper::vfunc5((__int64)&unk_1E5DD76B428);
    while ( v38 != v101 )
    {
      v27 = v38;
      v36 = *(_QWORD *)sub_1E5DCD00CE0(v38);
      v25 = sub_1E5DCC571E0(v36);
      if ( sub_1E5DCC56EB0(v25) )
      {
        v24 = *(_DWORD *)sub_1E5DCD00CF0(v27);
        v0 = sub_1E5DCC5FAC0(v27);
        sub_1E5DCC0F400((__int64)v233, v0);
        v63 = *(_QWORD *)sub_1E5DCCE3190(v27);
        v64 = *(_QWORD *)asio::execution::detail::shared_target_executor::impl_class_asio::strand_class_asio::any_io_executor__::vfunc1(v27);
        v65 = *(_QWORD *)std::_Func_impl_no_alloc_class__lambda_102bbc888cbe18f8e486c5e91e99acbd__void_unsigned_short_class_std::basic_string_char_struct_std::char_traits_char__class_std::allocator_char___const___unsigned___int64_bool_::vfunc5(v27);
        v66 = *(_QWORD *)ax::NodeEditor::Detail::ContextMenuAction::vfunc14(v27);
        if ( v63 == -1 && v64 == -1 && v65 == -1 && v66 == -1 )
        {
          sub_1E5DCC530D0(v25, v24);
          std::string::_string(v233);
        }
        else
        {
          sub_1E5DCC55970(v25, v24);
          v102 = qword_1E5DD3EA590;
          qword_1E5DD3EA590(v25);
          v103 = qword_1E5DD3EA590;
          qword_1E5DD3EA590(v25);
          v104 = qword_1E5DD3EA590;
          qword_1E5DD3EA590(v25);
          v105 = qword_1E5DD3EA590;
          qword_1E5DD3EA590(v25);
          if ( (unsigned int)sub_1E5DCC55730(v25, 4u, 1u) )
          {
            sub_1E5DCC557E0(v234, v25, 0xFFFFFFFF);
            v67 = &unk_1E5DD7696F8;
            sub_1E5DCC616F0((_QWORD **)&unk_1E5DD7696F8, &v49);
            sub_1E5DCC616E0((__int64)v67, v19);
            while ( !sub_1E5DCC616D0((__int64)&v49) )
            {
              v106 = sub_1E5DCC603C0(&v49);
              v114 = *(void (__fastcall **)(__int64, char *, __int64))(v106 + 32);
              v107 = v241;
              v108 = sub_1E5DCC0F400((__int64)v241, (__int64)v234);
              v109 = v108;
              v112 = v108;
              v110 = v242;
              v111 = sub_1E5DCC5F910(v242, "progress - ", v233);
              v113 = v111;
              v114(v25, v111, v112);
              sub_1E5DCC616B0();
            }
            sub_1E5DCC29AA0(v116, (__int64)&unk_1E5DD2FA040);
            v68 = qword_1E5DD76B410;
            v31 = qword_1E5DD76B410[0] == qword_1E5DD76B410[1];
            v19[1] = v31;
            if ( !v31 )
            {
              v12 = 1;
              v69 = qword_1E5DD76B410;
              v39 = (_QWORD *)sub_1E5DCC0EAB0((__int64)qword_1E5DD76B410);
              v115 = bxz::detail::bz_stream_wrapper::vfunc5((__int64)v69);
              while ( v39 != (_QWORD *)v115 )
              {
                v70 = v39;
                if ( *v39 == v36 && *((_DWORD *)v70 + 2) == v24 )
                {
                  v12 = 0;
                  break;
                }
                v39 += 2;
              }
              if ( v12 )
              {
                v1 = sub_1E5DCD00D10(v237, &v36, &v24);
                sub_1E5DCD02590(qword_1E5DD76B410, v1);
              }
            }
            sub_1E5DCC29A90(v116);
            std::string::_string(v234);
          }
          else if ( sub_1E5DCC55C00(v25, 0xFFFFFFFF) )
          {
            v116[1] = qword_1E5DD3EA160;
            if ( !(unsigned int)qword_1E5DD3EA160(v25, 0xFFFFFFFFLL) )
            {
              sub_1E5DCC29AA0(&v118, (__int64)&unk_1E5DD2FA040);
              v71 = qword_1E5DD76B410;
              v32 = qword_1E5DD76B410[0] == qword_1E5DD76B410[1];
              v19[2] = v32;
              if ( !v32 )
              {
                v13 = 1;
                v72 = qword_1E5DD76B410;
                v40 = (_QWORD *)sub_1E5DCC0EAB0((__int64)qword_1E5DD76B410);
                v117 = bxz::detail::bz_stream_wrapper::vfunc5((__int64)v72);
                while ( v40 != (_QWORD *)v117 )
                {
                  v73 = v40;
                  if ( *v40 == v36 && *((_DWORD *)v73 + 2) == v24 )
                  {
                    v13 = 0;
                    break;
                  }
                  v40 += 2;
                }
                if ( v13 )
                {
                  v2 = sub_1E5DCD00D10(v238, &v36, &v24);
                  sub_1E5DCD02590(qword_1E5DD76B410, v2);
                }
              }
              sub_1E5DCC29A90(&v118);
            }
          }
          sub_1E5DCC55E80(v25, 1u);
          std::string::_string(v233);
        }
      }
      v38 += 80;
    }
    sub_1E5DCD02410(&unk_1E5DD76B428);
  }
  sub_1E5DCC6AC90(v217);
  sub_1E5DCC6ACE0((__int64)v216, (__int64)&unk_1E5DD2FA090);
  if ( sub_1E5DCD022C0(&unk_1E5DD76B440) )
  {
    v74 = &unk_1E5DD76B440;
    v41 = sub_1E5DCC0EAB0((__int64)&unk_1E5DD76B440);
    v119 = bxz::detail::bz_stream_wrapper::vfunc5((__int64)v74);
    while ( v41 != v119 )
    {
      v50 = v41;
      v80 = *(_QWORD *)sub_1E5DCD00D20(v41);
      v17 = sub_1E5DCC571E0(v80);
      if ( sub_1E5DCC56EB0(v17) )
      {
        v26 = *(_DWORD *)sub_1E5DCD00D30(v50);
        v3 = ax::NodeEditor::Detail::ContextMenuAction::vfunc14(v50);
        sub_1E5DCCFCAE0(v263, v3);
        sub_1E5DCC55970(v17, v26);
        sub_1E5DCC530D0(v17, v26);
        sub_1E5DCC55E50(v17);
        v120 = qword_1E5DD3EA590;
        qword_1E5DD3EA590(v17);
        v121 = qword_1E5DD3EA158;
        qword_1E5DD3EA158(v17, 4294967294LL, "status");
        v122 = v243;
        v123 = (_QWORD *)sub_1E5DCC0F400((__int64)v243, (__int64)v264);
        sub_1E5DCC55850(v17, v123);
        v124 = qword_1E5DD3EA158;
        qword_1E5DD3EA158(v17, 4294967294LL, "body");
        v125 = v244;
        v126 = (_QWORD *)sub_1E5DCC0F400((__int64)v244, (__int64)v267);
        sub_1E5DCC55850(v17, v126);
        v127 = qword_1E5DD3EA158;
        qword_1E5DD3EA158(v17, 4294967294LL, "reason");
        v128 = &v245;
        v4 = std::_Func_impl_no_alloc_class__lambda_102bbc888cbe18f8e486c5e91e99acbd__void_unsigned_short_class_std::basic_string_char_struct_std::char_traits_char__class_std::allocator_char___const___unsigned___int64_bool_::vfunc5((__int64)v266);
        v129 = (_QWORD *)sub_1E5DCC0F400((__int64)v128, v4);
        sub_1E5DCC55850(v17, v129);
        v130 = qword_1E5DD3EA158;
        qword_1E5DD3EA158(v17, 4294967294LL, "url");
        sub_1E5DCC55E50(v17);
        v75 = v265;
        sub_1E5DCC616F0(v265, &v51);
        sub_1E5DCC616E0((__int64)v75, &v20);
        while ( !sub_1E5DCC616D0((__int64)&v51) )
        {
          v76 = sub_1E5DCC603C0(&v51);
          v131 = ax::NodeEditor::Detail::ContextMenuAction::vfunc14(v76);
          v134 = sub_1E5DCC5FAC0(v76);
          v132 = v246;
          v133 = (_QWORD *)sub_1E5DCC0F400((__int64)v246, v131);
          sub_1E5DCC55850(v17, v133);
          v135 = v247;
          v136 = (_QWORD *)sub_1E5DCC0F400((__int64)v247, v134);
          sub_1E5DCC55850(v17, v136);
          v137 = qword_1E5DD3EA468;
          qword_1E5DD3EA468(v17, 4294967293LL);
          sub_1E5DCD030F0(&v51);
        }
        v138 = qword_1E5DD3EA158;
        qword_1E5DD3EA158(v17, 4294967294LL, "headers");
        if ( (unsigned int)sub_1E5DCC55730(v17, 1u, 0) )
        {
          sub_1E5DCC557E0(v235, v17, 0xFFFFFFFF);
          sub_1E5DCC55E80(v17, 1u);
          v77 = &unk_1E5DD7696F8;
          sub_1E5DCC616F0((_QWORD **)&unk_1E5DD7696F8, &v52);
          sub_1E5DCC616E0((__int64)v77, v21);
          while ( !sub_1E5DCC616D0((__int64)&v52) )
          {
            v139 = sub_1E5DCC603C0(&v52);
            v147 = *(void (__fastcall **)(__int64, char *, __int64))(v139 + 32);
            v140 = v248;
            v141 = sub_1E5DCC0F400((__int64)v248, (__int64)v235);
            v142 = v141;
            v145 = v141;
            v143 = &v249;
            v5 = (const void **)std::_Func_impl_no_alloc_class__lambda_102bbc888cbe18f8e486c5e91e99acbd__void_unsigned_short_class_std::basic_string_char_struct_std::char_traits_char__class_std::allocator_char___const___unsigned___int64_bool_::vfunc5((__int64)v266);
            v144 = sub_1E5DCC5F910(v143, "http - ", v5);
            v146 = v144;
            v147(v17, v144, v145);
            sub_1E5DCC616B0();
          }
          std::string::_string(v235);
        }
        sub_1E5DCC29AA0(&v155, (__int64)&unk_1E5DD2FA040);
        v78 = qword_1E5DD76B410;
        v33 = qword_1E5DD76B410[0] == qword_1E5DD76B410[1];
        v21[1] = v33;
        if ( !v33 )
        {
          v79 = qword_1E5DD76B410;
          v42 = (_QWORD *)sub_1E5DCC0EAB0((__int64)qword_1E5DD76B410);
          v148 = bxz::detail::bz_stream_wrapper::vfunc5((__int64)v79);
          while ( v42 != (_QWORD *)v148 )
          {
            v53 = v42;
            if ( *v42 == v80 && *((_DWORD *)v53 + 2) == v26 )
            {
              v149 = *sub_1E5DCC0E870((__int64)qword_1E5DD76B410, &v218);
              v153 = v149;
              v150 = *sub_1E5DCC0E870((__int64)qword_1E5DD76B410, &v219);
              v151 = *sub_1E5DCC0E880(qword_1E5DD76B410, &v220);
              v152 = *(_QWORD *)sub_1E5DCD00D40(v221, v151, v150, v53);
              v154 = v152;
              sub_1E5DCD02520(qword_1E5DD76B410, v222, v152, v153);
            }
            v42 += 2;
          }
        }
        sub_1E5DCC29A90(&v155);
        sub_1E5DCCE9F00((__int64)v263);
      }
      v41 += 328;
    }
    sub_1E5DCD022E0(&unk_1E5DD76B440);
  }
  sub_1E5DCC6AC90(v216);
  sub_1E5DCC6ACE0((__int64)v215, (__int64)&unk_1E5DD2F9F00);
  if ( sub_1E5DCD022C0(&unk_1E5DD76B458) )
  {
    v81 = &unk_1E5DD76B458;
    v43 = sub_1E5DCC0EAB0((__int64)&unk_1E5DD76B458);
    v156 = bxz::detail::bz_stream_wrapper::vfunc5((__int64)v81);
    while ( v43 != v156 )
    {
      v54 = v43;
      v28 = *(_QWORD *)sub_1E5DCD00D20(v43);
      v16 = sub_1E5DCC571E0(v28);
      if ( sub_1E5DCC56EB0(v16) )
      {
        v18 = *(_DWORD *)sub_1E5DCD00D30(v54);
        v6 = ax::NodeEditor::Detail::ContextMenuAction::vfunc14(v54);
        sub_1E5DCCFCAE0(v257, v6);
        sub_1E5DCC55970(v16, v18);
        sub_1E5DCC55E50(v16);
        v157 = qword_1E5DD3EA590;
        qword_1E5DD3EA590(v16);
        v158 = qword_1E5DD3EA158;
        qword_1E5DD3EA158(v16, 4294967294LL, "status");
        v159 = v250;
        v160 = (_QWORD *)sub_1E5DCC0F400((__int64)v250, (__int64)v259);
        sub_1E5DCC55850(v16, v160);
        v161 = qword_1E5DD3EA158;
        qword_1E5DD3EA158(v16, 4294967294LL, "body");
        v162 = v251;
        v163 = (_QWORD *)sub_1E5DCC0F400((__int64)v251, (__int64)v262);
        sub_1E5DCC55850(v16, v163);
        v164 = qword_1E5DD3EA158;
        qword_1E5DD3EA158(v16, 4294967294LL, "reason");
        v165 = &v252;
        v7 = std::_Func_impl_no_alloc_class__lambda_102bbc888cbe18f8e486c5e91e99acbd__void_unsigned_short_class_std::basic_string_char_struct_std::char_traits_char__class_std::allocator_char___const___unsigned___int64_bool_::vfunc5((__int64)v261);
        v166 = (_QWORD *)sub_1E5DCC0F400((__int64)v165, v7);
        sub_1E5DCC55850(v16, v166);
        v167 = qword_1E5DD3EA158;
        qword_1E5DD3EA158(v16, 4294967294LL, "url");
        sub_1E5DCC55E50(v16);
        v82 = v260;
        sub_1E5DCC616F0(v260, &v55);
        sub_1E5DCC616E0((__int64)v82, &v22);
        while ( !sub_1E5DCC616D0((__int64)&v55) )
        {
          v83 = sub_1E5DCC603C0(&v55);
          v168 = ax::NodeEditor::Detail::ContextMenuAction::vfunc14(v83);
          v171 = sub_1E5DCC5FAC0(v83);
          v169 = v253;
          v170 = (_QWORD *)sub_1E5DCC0F400((__int64)v253, v168);
          sub_1E5DCC55850(v16, v170);
          v172 = v254;
          v173 = (_QWORD *)sub_1E5DCC0F400((__int64)v254, v171);
          sub_1E5DCC55850(v16, v173);
          v174 = qword_1E5DD3EA468;
          qword_1E5DD3EA468(v16, 4294967293LL);
          sub_1E5DCD030F0(&v55);
        }
        v175 = qword_1E5DD3EA158;
        qword_1E5DD3EA158(v16, 4294967294LL, "headers");
        if ( (unsigned int)sub_1E5DCC55730(v16, 1u, 1u) )
        {
          sub_1E5DCC557E0(v236, v16, 0xFFFFFFFF);
          v84 = &unk_1E5DD7696F8;
          sub_1E5DCC616F0((_QWORD **)&unk_1E5DD7696F8, &v56);
          sub_1E5DCC616E0((__int64)v84, v23);
          while ( !sub_1E5DCC616D0((__int64)&v56) )
          {
            v176 = sub_1E5DCC603C0(&v56);
            v184 = *(void (__fastcall **)(__int64, char *, __int64))(v176 + 32);
            v177 = v255;
            v178 = sub_1E5DCC0F400((__int64)v255, (__int64)v236);
            v179 = v178;
            v182 = v178;
            v180 = &v256;
            v8 = (const void **)std::_Func_impl_no_alloc_class__lambda_102bbc888cbe18f8e486c5e91e99acbd__void_unsigned_short_class_std::basic_string_char_struct_std::char_traits_char__class_std::allocator_char___const___unsigned___int64_bool_::vfunc5((__int64)v261);
            v181 = sub_1E5DCC5F910(v180, "stream - ", v8);
            v183 = v181;
            v184(v16, v181, v182);
            sub_1E5DCC616B0();
          }
          sub_1E5DCC29AA0(v186, (__int64)&unk_1E5DD2F9F50);
          v85 = qword_1E5DD76B470;
          v34 = qword_1E5DD76B470[0] == qword_1E5DD76B470[1];
          v23[1] = v34;
          if ( !v34 )
          {
            v14 = 1;
            v86 = qword_1E5DD76B470;
            v44 = (_QWORD *)sub_1E5DCC0EAB0((__int64)qword_1E5DD76B470);
            v185 = bxz::detail::bz_stream_wrapper::vfunc5((__int64)v86);
            while ( v44 != (_QWORD *)v185 )
            {
              v87 = v44;
              if ( *v44 == v28 && *((_DWORD *)v87 + 2) == v18 )
              {
                v14 = 0;
                break;
              }
              v44 += 2;
            }
            if ( v14 )
            {
              v9 = sub_1E5DCD00D10(v239, &v28, &v18);
              sub_1E5DCD02590(qword_1E5DD76B470, v9);
            }
          }
          sub_1E5DCC29A90(v186);
          std::string::_string(v236);
        }
        else if ( sub_1E5DCC55C00(v16, 0xFFFFFFFF) )
        {
          v186[1] = qword_1E5DD3EA160;
          if ( !(unsigned int)qword_1E5DD3EA160(v16, 0xFFFFFFFFLL) )
          {
            sub_1E5DCC29AA0(&v188, (__int64)&unk_1E5DD2F9F50);
            v88 = qword_1E5DD76B470;
            v35 = qword_1E5DD76B470[0] == qword_1E5DD76B470[1];
            v23[2] = v35;
            if ( !v35 )
            {
              v15 = 1;
              v89 = qword_1E5DD76B470;
              v45 = (_QWORD *)sub_1E5DCC0EAB0((__int64)qword_1E5DD76B470);
              v187 = bxz::detail::bz_stream_wrapper::vfunc5((__int64)v89);
              while ( v45 != (_QWORD *)v187 )
              {
                v90 = v45;
                if ( *v45 == v28 && *((_DWORD *)v90 + 2) == v18 )
                {
                  v15 = 0;
                  break;
                }
                v45 += 2;
              }
              if ( v15 )
              {
                v10 = sub_1E5DCD00D10(v240, &v28, &v18);
                sub_1E5DCD02590(qword_1E5DD76B470, v10);
              }
            }
            sub_1E5DCC29A90(&v188);
          }
        }
        sub_1E5DCC55E80(v16, 1u);
        if ( v258 != 100 )
        {
          sub_1E5DCC530D0(v16, v18);
          sub_1E5DCC29AA0(&v204, (__int64)&unk_1E5DD2FA040);
          v91 = qword_1E5DD76B410;
          v29 = qword_1E5DD76B410[0] == qword_1E5DD76B410[1];
          v23[3] = v29;
          if ( !v29 )
          {
            v92 = qword_1E5DD76B410;
            v46 = (_QWORD *)sub_1E5DCC0EAB0((__int64)qword_1E5DD76B410);
            v189 = bxz::detail::bz_stream_wrapper::vfunc5((__int64)v92);
            while ( v46 != (_QWORD *)v189 )
            {
              v57 = v46;
              if ( *v46 == v28 && *((_DWORD *)v57 + 2) == v18 )
              {
                v190 = *sub_1E5DCC0E870((__int64)qword_1E5DD76B410, &v223);
                v194 = v190;
                v191 = *sub_1E5DCC0E870((__int64)qword_1E5DD76B410, &v224);
                v192 = *sub_1E5DCC0E880(qword_1E5DD76B410, &v225);
                v193 = *(_QWORD *)sub_1E5DCD00D40(v226, v192, v191, v57);
                v195 = v193;
                sub_1E5DCD02520(qword_1E5DD76B410, v227, v193, v194);
              }
              v46 += 2;
            }
          }
          sub_1E5DCC29AA0(&v203, (__int64)&unk_1E5DD2F9F50);
          v93 = qword_1E5DD76B470;
          v30 = qword_1E5DD76B470[0] == qword_1E5DD76B470[1];
          v23[4] = v30;
          if ( !v30 )
          {
            v94 = qword_1E5DD76B470;
            v47 = (_QWORD *)sub_1E5DCC0EAB0((__int64)qword_1E5DD76B470);
            v196 = bxz::detail::bz_stream_wrapper::vfunc5((__int64)v94);
            while ( v47 != (_QWORD *)v196 )
            {
              v58 = v47;
              if ( *v47 == v28 && *((_DWORD *)v58 + 2) == v18 )
              {
                v197 = *sub_1E5DCC0E870((__int64)qword_1E5DD76B470, &v228);
                v201 = v197;
                v198 = *sub_1E5DCC0E870((__int64)qword_1E5DD76B470, &v229);
                v199 = *sub_1E5DCC0E880(qword_1E5DD76B470, &v230);
                v200 = *(_QWORD *)sub_1E5DCD00D40(v231, v199, v198, v58);
                v202 = v200;
                sub_1E5DCD02520(qword_1E5DD76B470, v232, v200, v201);
              }
              v47 += 2;
            }
          }
          sub_1E5DCC29A90(&v203);
          sub_1E5DCC29A90(&v204);
        }
        sub_1E5DCCE9F00((__int64)v257);
      }
      v43 += 328;
    }
    sub_1E5DCD022E0(&unk_1E5DD76B458);
  }
  sub_1E5DCC6AC90(v215);
  if ( NetMessageWriteable::vfunc10((__int64)qword_1E5DD769790) )
  {
    v95 = qword_1E5DD769790;
    sub_1E5DCC0F250((__int64)qword_1E5DD769790, &v59);
    sub_1E5DCC0E870((__int64)v95, &v205);
    while ( !sub_1E5DCC0E860(&v59, &v205) )
    {
      v96 = (__int64 *)sub_1E5DCC0F240(&v59);
      v206 = sub_1E5DCC57140(*v96);
      if ( sub_1E5DCC56EB0(v206) )
      {
        v207 = v96 + 1;
        v97 = v96 + 1;
        v37 = (__int64 *)sub_1E5DCC0EAB0((__int64)(v96 + 1));
        v208 = bxz::detail::bz_stream_wrapper::vfunc5((__int64)v97);
        while ( v37 != (__int64 *)v208 )
        {
          v209 = v37;
          sub_1E5DCCE8700(*v37++);
        }
      }
      sub_1E5DCC0F230(&v59);
    }
  }
  if ( NetMessageWriteable::vfunc10((__int64)qword_1E5DD769710) )
  {
    v98 = qword_1E5DD769710;
    sub_1E5DCC0F250((__int64)qword_1E5DD769710, &v60);
    sub_1E5DCC0E870((__int64)v98, &v210);
    while ( !sub_1E5DCC0E860(&v60, &v210) )
    {
      v99 = (__int64 *)sub_1E5DCC0F240(&v60);
      v211 = sub_1E5DCC57140(*v99);
      if ( sub_1E5DCC56EB0(v211) )
      {
        v212 = v99 + 1;
        v61 = v99 + 1;
        sub_1E5DCC0F250((__int64)(v99 + 1), &v48);
        sub_1E5DCC0E870((__int64)v61, &v213);
        while ( !sub_1E5DCC0E860(&v48, &v213) )
        {
          v214 = sub_1E5DCC0F240(&v48);
          sub_1E5DCCF3B30(*(_QWORD *)(v214 + 8));
          sub_1E5DCC0F230(&v48);
        }
      }
      sub_1E5DCC0F230(&v60);
    }
  }
  sub_1E5DCC6ACD0((__int64)v215);
  sub_1E5DCC6ACD0((__int64)v216);
  return sub_1E5DCC6ACD0((__int64)v217);
}

