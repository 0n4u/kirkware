# Priority Function Index

| RVA | Label | Ghidra File | Strings |
|-----|-------|-------------|--------|
| 0x340590 | In-game ImGui menu settings initialization | 00340590_FUN_1e5dcf40590.c | legit_fov, legit_enable, legit_recoil, legit_hitscan, legit_hitboxes |
| 0x2af2e0 | ESP menu | 002AF2E0_FUN_1e5dceaf2e0.c | esp_player_ignore, esp_player_dormant, esp_player_enable, esp_player_name, esp_player_box |
| 0x2fc560 | CreateMove gameplay orchestration | 002FC560_FUN_1e5dcefc560.c | m_pitch, m_yaw, rage_antiaim_enable_key, rage_enable_key, misc_fakelag_key |
| 0x2fde50 | ClientMode CreateMove hook | 002FDE50_FUN_1e5dcefde50.c | exploits_cusercmd_override, exploits_cusercmd_restoration |
| 0xd100 | Legitbot entry | 0000D100_FUN_1e5dcc0d100.c | legit_enable, legit_recoil, legit_aimingat_check, legit_smoothing_delta, legit_smoothing_multiply |
| 0x1bd0c0 | Ragebot entry | 001BD0C0_FUN_1e5dcdbd0c0.c | rage_enable_key, rage_autofire, rage_enable, rage_norecoil, rage_nospread |
| 0x2f7110 | Anti-aim entry | 002F7110_FUN_1e5dcef7110.c | misc_freecam, misc_freecam_key, m_vecVelocity[0], rage_antiaim_enable_key, rage_antiaim_jitter_range |
| 0x1a4b0 | Chams draw body | 0001A4B0_FUN_1e5dcc1a4b0.c | m_iTeamNum, esp_player_render_distance, chams_enable, chams_material, chams_overlay |
| 0x31e550 | VGUI PaintTraverse hook | 0031E550_FUN_1e5dcf1e550.c | client, misc_event_listeners, menu_gameui, C:/secretservice/luas/autorun, script executed! |
| 0x31cd70 | ESP per-frame draw | 0031CD70_FUN_1e5dcf1cd70.c | ios_base::failbit set, ios_base::badbit set, ios_base::eofbit set, directory_iterator::directory_iterator, create_directories |
| 0x30e10 | ESP option processing | 00030E10_FUN_1e5dcc30e10.c | m_iHealth, m_iTeamNum, m_CollisionGroup, backtrack, m_flSimulationTime |
| 0x138b0 | Backtrack consumer | 000138B0_FUN_1e5dcc138b0.c | m_vecPunchAngle, backtrack, backtrack_onshot, backtrack_ticks, m_iClip1 |
| 0x163b0 | Backtrack interp reader | 000163B0_FUN_1e5dcc163b0.c | cl_interp, cl_interp_ratio, cl_interpolate |
| 0x2f8f20 | Movement helper (bhop/strafe) | 002F8F20_FUN_1e5dcef8f20.c | m_iClip1, misc_auto_strafe_key, misc_bunnyhop_key, misc_auto_pistol_delay, misc_bunnyhop_chance |
| 0x2f6d40 | Fake-duck | 002F6D40_FUN_1e5dcef6d40.c | m_fFlags, exploits_fakeduck_key, exploits_fakeduck, exploits_fakeduck_ticks |
| 0x31bd50 | Chams rendering hook | 0031BD50_FUN_1e5dcf1bd50.c | misc_screengrab_notify, misc_screengrab_log, TakingScreenshot has been called!, view_render_post |
| 0x31fc20 | DrawModelExecute hook | 0031FC20_FUN_1e5dcf1fc20.c | esp_player_render_distance, chams_enable, chams_material, chams_overlay, chams_material_color |
| 0x2fe988 | CreateMove precursor call site (call 0x2F9D60 inside 0x2FDE50) | In 002FDE50_FUN_1e5dcefde50.c | call 0x2F9D60 precursor |
| 0x2f9d60 | CreateMove precursor | 002F9D60_FUN_1e5dcef9d60.c | m_vecOrigin, m_vecVelocity[0], exploits_seq_freeze_key, exploits_breaklc_key, exploits_seq_freeze |
| 0x1b4120 | Rage spread and seed | 001B4120_FUN_1e5dcdb4120.c | m_vecPunchAngle, m_nTickBase, Entity, rage_nospread_strength, rage_nospread_type |
| 0x1b6360 | Rage recoil | 001B6360_FUN_1e5dcdb6360.c | Entity, rage_norecoil_strength, rage_nospread_type, rccw_, guns_ |
| 0x568060 | Legit numeric loop | 00568060_FUN_1e5dd168060.c |  |
| 0x56aba0 | Legit numerical helper | 0056ABA0_FUN_1e5dd16aba0.c |  |
| 0xf340 | Boolean config accessor | 0000F340_FUN_1e5dcc0f340.c |  |
| 0xf280 | Integer config accessor | 0000F280_FUN_1e5dcc0f280.c |  |
| 0xf120 | Float config accessor | 0000F120_FUN_1e5dcc0f120.c |  |
| 0xca20 | Config object constructor | 0000CA20_FUN_1e5dcc0ca20.c |  |
| 0x10ce0 | Config object destructor | 00010CE0_FUN_1e5dcc10ce0.c |  |
