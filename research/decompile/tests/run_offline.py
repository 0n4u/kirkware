"""Run the bounded, offline recovery tests; writes compiled probes to Hermes scratch only."""
import os
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
COMPILER = Path("C:/tools/llvm-mingw/bin/clang++.exe")
SCRATCH = Path(os.environ["LOCALAPPDATA"]) / "hermes" / "cache" / "scratch" / "kirkware-decompile-tests"
TESTS = [
    ("config_accessors_test", [ROOT/"recovered-cpp/config/config.cpp", ROOT/"tests/config_accessors_test.cpp"]),
    ("semantic_store_test", [ROOT/"tests/semantic_store_test.cpp"]),
    ("scalar_defaults_test", [ROOT/"tests/scalar_defaults_test.cpp"]),
    ("color_defaults_test", [ROOT/"tests/color_defaults_test.cpp"]),
    ("text_option_defaults_test", [ROOT/"tests/text_option_defaults_test.cpp"]),
    ("b64_digit_454f50_test", [ROOT/"tests/utility-recovery/b64_digit_454f50_test.cpp", ROOT/"recovered-cpp/utility-recovery/b64_digit_454f50.cpp"]),
    ("b64url_digit_454ff0_test", [ROOT/"tests/utility-recovery/b64url_digit_454ff0_test.cpp", ROOT/"recovered-cpp/utility-recovery/b64url_digit_454ff0.cpp"]),
    ("bhop_mode0_2f9181_test", [ROOT/"tests/gameplay-recovery/bhop_mode0_2f9181_test.cpp", ROOT/"recovered-cpp/gameplay-recovery/bhop_mode0_2f9181.cpp"]),
    ("auto_pistol_cadence_test", [ROOT/"tests/gameplay-next/auto_pistol_cadence_test.cpp", ROOT/"recovered-cpp/gameplay-next/auto_pistol_cadence.cpp"]),
    ("fake_duck_test", [ROOT/"tests/gameplay-next/fake_duck_test.cpp"]),
    ("fake_duck_boundary_test", [ROOT/"tests/gameplay-next/fake_duck_boundary_test.cpp"]),
    ("legit_smoothing_test", [ROOT/"tests/gameplay-next/legit_smoothing_test.cpp"]),
    ("anti_aim_test", [ROOT/"tests/gameplay-next/anti_aim_test.cpp"]),
    ("backtrack_test", [ROOT/"tests/gameplay-next/backtrack_test.cpp"]),
    ("rage_spread_test", [ROOT/"tests/gameplay-next/rage_spread_test.cpp"]),
    ("no_recoil_test", [ROOT/"tests/gameplay-next/no_recoil_test.cpp"]),
    ("legitbot_test", [ROOT/"tests/gameplay-next/legitbot_test.cpp"]),
    ("movement_test", [ROOT/"tests/gameplay-next/movement_test.cpp"]),
    ("ragebot_test", [ROOT/"tests/gameplay-next/ragebot_test.cpp"]),
    ("createmove_orchestration_test", [ROOT/"tests/gameplay-next/createmove_orchestration_test.cpp"]),
    ("gameplay_header_compile_test", [ROOT/"tests/gameplay_header_compile_test.cpp"]),
    ("esp_projection_binding_test", [ROOT/"tests/esp_projection_binding_test.cpp", ROOT/"recovered-cpp/esp/projection_binding.cpp", ROOT/"recovered-cpp/esp/projection_7930.cpp"]),
    ("sdk_header_compile_test", [ROOT/"tests/sdk_header_compile_test.cpp"]),
    ("sdk_pattern_test", [ROOT/"tests/sdk_pattern_test.cpp", ROOT/"recovered-cpp/sdk_interfaces.cpp"]),
    # Integration compile+link now runs as a registered gate at the end of main().
    # Never execute loader_test.cpp: it invokes DllMain and starts lifecycle work.
    ("menu_system_test", [ROOT/"tests/menu_system_test.cpp"]),
    ("menu_original_presentation_test", [ROOT/"tests/menu_original_presentation_test.cpp"]),
    ("config_manager_test", [ROOT/"tests/config_manager_test.cpp", ROOT/"recovered-cpp/config/config_manager.cpp"]),
    ("menu_config_persistence_test", [ROOT/"tests/menu_config_persistence_test.cpp", ROOT/"recovered-cpp/config/config_manager.cpp"]),
    ("base64_decoder_455090_test", [ROOT/"tests/decoder-recovery/base64_decoder_455090_test.cpp", ROOT/"recovered-cpp/decoder-recovery/base64_decoder_455090.cpp", ROOT/"recovered-cpp/utility-recovery/b64_digit_454f50.cpp", ROOT/"recovered-cpp/utility-recovery/b64url_digit_454ff0.cpp"]),
    ("base64_decoder_455090_extended_test", [ROOT/"tests/decoder-recovery/base64_decoder_455090_extended_test.cpp", ROOT/"recovered-cpp/decoder-recovery/base64_decoder_455090.cpp", ROOT/"recovered-cpp/utility-recovery/b64_digit_454f50.cpp", ROOT/"recovered-cpp/utility-recovery/b64url_digit_454ff0.cpp"]),
    ("base64_decoder_455090_comprehensive_test", [ROOT/"tests/decoder-recovery/base64_decoder_455090_comprehensive_test.cpp", ROOT/"recovered-cpp/decoder-recovery/base64_decoder_455090.cpp", ROOT/"recovered-cpp/utility-recovery/b64_digit_454f50.cpp", ROOT/"recovered-cpp/utility-recovery/b64url_digit_454ff0.cpp"]),
    ("base64_decoder_455090_oracle_regression_test", [ROOT/"tests/decoder-recovery/base64_decoder_455090_oracle_regression_test.cpp", ROOT/"recovered-cpp/decoder-recovery/base64_decoder_455090.cpp", ROOT/"recovered-cpp/utility-recovery/b64_digit_454f50.cpp", ROOT/"recovered-cpp/utility-recovery/b64url_digit_454ff0.cpp"]),
]

def run(args):
    result = subprocess.run([str(a) for a in args], cwd=str(ROOT), capture_output=True, text=True)
    if result.stdout: print(result.stdout.strip(), flush=True)
    if result.stderr: print(result.stderr.strip(), file=sys.stderr, flush=True)
    result.check_returncode()


def main():
    if not COMPILER.is_file(): raise FileNotFoundError(COMPILER)
    SCRATCH.mkdir(parents=True, exist_ok=True)
    run([sys.executable, "-m", "pytest", "-q", ROOT/"tests"])
    for name in ("feature_ranking.py", "extract_scalar_defaults.py", "generate_scalar_defaults_cpp.py", "extract_color_defaults.py", "generate_color_defaults_cpp.py", "extract_long_color_defaults.py", "extract_string_defaults.py", "extract_multiselect_defaults.py", "generate_text_option_defaults_cpp.py"):
        run([sys.executable, ROOT/"ghidra-scripts"/name, "--check"])
    for name, sources in TESTS:
        executable = SCRATCH/(name + ".exe")
        standard = "-std=c++20" if name in {"b64_digit_454f50_test", "b64url_digit_454ff0_test", "bhop_mode0_2f9181_test", "auto_pistol_cadence_test", "config_manager_test", "menu_config_persistence_test", "sdk_header_compile_test", "sdk_pattern_test", "esp_projection_binding_test", "createmove_orchestration_test", "legitbot_test", "movement_test", "ragebot_test"} else "-std=c++17"
        include = ["-I", ROOT/"recovered-cpp/gameplay-next"] if name == "auto_pistol_cadence_test" else []
        if name in {"createmove_orchestration_test", "legitbot_test", "movement_test", "ragebot_test"}:
            include = ["-I", ROOT/"recovered-cpp", "-I", ROOT/"recovered-cpp/gameplay-next"]
        if name in {"menu_system_test", "menu_original_presentation_test"}:
            include = ["-I", ROOT/"recovered-cpp"]
        if name == "config_manager_test":
            include = ["-I", ROOT/"recovered-cpp", "-I", ROOT/"recovered-cpp/config-persistence"]
        if name == "menu_config_persistence_test":
            include = ["-I", ROOT/"recovered-cpp", "-I", ROOT/"recovered-cpp/config-persistence"]
        if name == "fake_duck_test":
            include = ["-I", ROOT/"recovered-cpp/gameplay-next"]
        if name == "fake_duck_boundary_test":
            include = ["-I", ROOT/"recovered-cpp/gameplay-next"]
        if name == "legit_smoothing_test":
            include = ["-I", ROOT/"recovered-cpp/gameplay-next"]
        if name == "anti_aim_test":
            include = ["-I", ROOT/"recovered-cpp/gameplay-next"]
        if name == "backtrack_test":
            include = ["-I", ROOT/"recovered-cpp/gameplay-next"]
        if name == "rage_spread_test":
            include = ["-I", ROOT/"recovered-cpp/gameplay-next"]
        if name == "no_recoil_test":
            include = ["-I", ROOT/"recovered-cpp/gameplay-next"]
        if name in {"gameplay_header_compile_test", "sdk_header_compile_test", "sdk_pattern_test", "esp_projection_binding_test"}:
            include = ["-I", ROOT/"recovered-cpp"]

        link = ["-lpsapi"] if name == "sdk_pattern_test" else []
        floating = ["-ffp-contract=off", "-fno-fast-math"] if name == "esp_projection_binding_test" else []
        run([COMPILER, standard, "-Wall", "-Wextra", "-Werror", "-UNDEBUG", "-static", *floating, *include, *sources, *link, "-o", executable])
        arguments = [ROOT/"tests/gameplay-recovery/bhop_mode0_2f9181_oracle.txt"] if name == "bhop_mode0_2f9181_test" else []
        if name == "auto_pistol_cadence_test":
            arguments = [ROOT/"tests/gameplay-next/oracle_vectors.txt"]
        run([executable, *arguments])
        print(name, "PASS")
    analysis_python = ROOT.parent / "tools/analysis-venv/Scripts/python.exe"
    if not analysis_python.is_file():
        raise FileNotFoundError(f"Pinned fake-duck replay interpreter missing: {analysis_python}")
    run([analysis_python, ROOT/"tests/gameplay-next/verify_fake_duck.py"])
    # The hash-pinned projection leaf is still distinct from a wired ESP renderer.
    run([analysis_python, ROOT/"tests/esp_projection_verify.py", "--phase", "green", "--mutations"])
    run([sys.executable, ROOT/"tests/esp_header_verify.py"])
    # Phase 0 call graph: re-derived from image bytes and compared, so the
    # closure the program is scheduled against cannot drift unnoticed.
    run([analysis_python, ROOT/"tools/build_full_callgraph.py", "--check"])
    # Phase 0b classification and its inference pass, both re-derived and
    # compared. Evidence and inference stay in separate artifacts on purpose.
    run([analysis_python, ROOT/"tools/classify_closure.py", "--check"])
    run([analysis_python, ROOT/"tools/infer_closure_classes.py", "--check"])
    # Phase 1 leaf recovery. The oracle check re-runs the original bytes in
    # Unicorn and compares the frozen vectors; the verify gate rebuilds the
    # model plus every mutant and requires each mutant to die.
    run([analysis_python, ROOT/"tests/utility-recovery/clamp_ref_e540_oracle.py", "--check"])
    run([sys.executable, ROOT/"tests/utility-recovery/verify_clamp_ref_e540.py", "--check"])
    run([analysis_python, ROOT/"tools/phase1_queue.py", "--check"])
    run([analysis_python, ROOT/"tools/check_vendored_triage.py", "--check"])
    run([analysis_python, ROOT/"tools/check_doc_totals.py", "--check"])
    run([analysis_python, ROOT/"tools/check_boundaries.py", "--check"])
    # The merged closure classification and the two passes that feed it. All
    # three are pure re-derivations from files in this tree, so they belong in
    # the offline suite; `tools/ida_dump_rtti.py` is deliberately not here
    # because it needs the analysed .i64 in scratch and would make an offline
    # run depend on a GUI toolchain.
    run([analysis_python, ROOT/"tools/classify_from_hexrays.py", "--check"])
    run([analysis_python, ROOT/"tools/classify_by_region.py", "--check"])
    run([analysis_python, ROOT/"tools/reconcile_closure.py", "--check"])
    run([analysis_python, ROOT/"tools/extract_config_keys.py", "--check"])
    run([analysis_python, ROOT/"tools/build_feature_map.py", "--check"])
    # The menu: page sections, their widgets, and the header the preview builds
    # from. These three are what make the GUI mechanical rather than hand-built,
    # so each re-derives from files in this tree and must not drift.
    run([analysis_python, ROOT/"tools/find_ui_page_bodies.py", "--check"])
    run([analysis_python, ROOT/"tools/extract_ui_widgets.py", "--check"])
    run([analysis_python, ROOT/"tools/gen_menu_data.py", "--check"])
    run([analysis_python, ROOT/"tools/resolve_indirect.py", "--check"])
    run([analysis_python, ROOT/"tools/check_unit_completeness.py", "--check"])
    run([analysis_python, ROOT/"tools/register_units.py", "--check"])
    run([analysis_python, ROOT/"tests/utility-recovery/counter_58280_oracle.py", "--check"])
    run([sys.executable, ROOT/"tests/utility-recovery/verify_counter_58280.py", "--check"])
    run([analysis_python, ROOT/"tests/utility-recovery/store4_19040_oracle.py", "--check"])
    run([sys.executable, ROOT/"tests/utility-recovery/verify_store4_19040.py", "--check"])
    run([analysis_python, ROOT/"tests/utility-recovery/iszero3_5db0_oracle.py", "--check"])
    run([sys.executable, ROOT/"tests/utility-recovery/verify_iszero3_5db0.py", "--check"])
    run([analysis_python, ROOT/"tests/utility-recovery/vec3_ops_oracle.py", "--check"])
    run([sys.executable, ROOT/"tests/utility-recovery/verify_vec3_ops.py", "--check"])
    run([analysis_python, ROOT/"tests/utility-recovery/ordinals_1975b0_oracle.py", "--check"])
    run([sys.executable, ROOT/"tests/utility-recovery/verify_ordinals_1975b0.py", "--check"])
    run([analysis_python, ROOT/"tests/utility-recovery/reset_1a21b0_oracle.py", "--check"])
    run([sys.executable, ROOT/"tests/utility-recovery/verify_reset_1a21b0.py", "--check"])
    run([analysis_python, ROOT/"tests/utility-recovery/publish_2e3f00_oracle.py", "--check"])
    run([sys.executable, ROOT/"tests/utility-recovery/verify_publish_2e3f00.py", "--check"])
    run([analysis_python, ROOT/"tests/utility-recovery/randrange_2f6cf0_oracle.py", "--check"])
    run([sys.executable, ROOT/"tests/utility-recovery/verify_randrange_2f6cf0.py", "--check"])
    run([analysis_python, ROOT/"tests/utility-recovery/find_strided_oracle.py", "--check"])
    run([sys.executable, ROOT/"tests/utility-recovery/verify_find_strided.py", "--check"])
    run([analysis_python, ROOT/"tests/utility-recovery/vec3len_5de0_oracle.py", "--check"])
    run([sys.executable, ROOT/"tests/utility-recovery/verify_vec3len_5de0.py", "--check"])
    run([analysis_python, ROOT/"tests/utility-recovery/anglestep_cc40_oracle.py", "--check"])
    run([sys.executable, ROOT/"tests/utility-recovery/verify_anglestep_cc40.py", "--check"])
    run([analysis_python, ROOT/"tests/utility-recovery/distance3_5e20_oracle.py", "--check"])
    run([sys.executable, ROOT/"tests/utility-recovery/verify_distance3_5e20.py", "--check"])
    run([analysis_python, ROOT/"tests/utility-recovery/record_76d0_oracle.py", "--check"])
    run([sys.executable, ROOT/"tests/utility-recovery/verify_record_76d0.py", "--check"])
    run([analysis_python, ROOT/"tests/utility-recovery/zerofill_constructors_oracle.py", "--check"])
    run([sys.executable, ROOT/"tests/utility-recovery/verify_zerofill_constructors.py", "--check"])
    run([analysis_python, ROOT/"tests/utility-recovery/globalget_153e0_oracle.py", "--check"])
    run([sys.executable, ROOT/"tests/utility-recovery/verify_globalget_153e0.py", "--check"])
    run([analysis_python, ROOT/"tests/utility-recovery/netvar_access_oracle.py", "--check"])
    run([sys.executable, ROOT/"tests/utility-recovery/verify_netvar_access.py", "--check"])
    run([analysis_python, ROOT/"tests/utility-recovery/color_hsv_oracle.py", "--check"])
    run([sys.executable, ROOT/"tests/utility-recovery/verify_color_hsv.py", "--check"])
    run([analysis_python, ROOT/"tests/utility-recovery/global_reset_oracle.py", "--check"])
    run([sys.executable, ROOT/"tests/utility-recovery/verify_global_reset.py", "--check"])
    run([analysis_python, ROOT/"tests/utility-recovery/target_select_oracle.py", "--check"])
    run([sys.executable, ROOT/"tests/utility-recovery/verify_target_select.py", "--check"])
    run([analysis_python, ROOT/"tests/utility-recovery/normalize3_oracle.py", "--check"])
    run([sys.executable, ROOT/"tests/utility-recovery/verify_normalize3.py", "--check"])
    run([analysis_python, ROOT/"tests/utility-recovery/path_quantize_oracle.py", "--check"])
    run([sys.executable, ROOT/"tests/utility-recovery/verify_path_quantize.py", "--check"])
    run([analysis_python, ROOT/"tests/utility-recovery/normalize3_div_oracle.py", "--check"])
    run([sys.executable, ROOT/"tests/utility-recovery/verify_normalize3_div.py", "--check"])
    run([analysis_python, ROOT/"tests/utility-recovery/bitbuf_append_oracle.py", "--check"])
    run([sys.executable, ROOT/"tests/utility-recovery/verify_bitbuf_append.py", "--check"])
    run([analysis_python, ROOT/"tests/utility-recovery/ray_init_oracle.py", "--check"])
    run([sys.executable, ROOT/"tests/utility-recovery/verify_ray_init.py", "--check"])
    run([analysis_python, ROOT/"tests/utility-recovery/p2_cb90_oracle.py", "--check"])
    run([sys.executable, ROOT/"tests/utility-recovery/p2_cb90_verify.py", "--check"])
    run([analysis_python, ROOT/"tests/utility-recovery/p2_2f4450_oracle.py", "--check"])
    run([sys.executable, ROOT/"tests/utility-recovery/verify_p2_2f4450.py", "--check"])
    run([analysis_python, ROOT/"tests/utility-recovery/esp_opt_oracle.py", "--check"])
    run([analysis_python, ROOT/"tests/utility-recovery/p2_192ab0_oracle.py", "--check"])
    run([analysis_python, ROOT/"tests/utility-recovery/p2_1b18a0_oracle.py", "--check"])
    run([sys.executable, ROOT/"tests/utility-recovery/verify_esp_opt.py", "--check"])
    run([sys.executable, ROOT/"tests/utility-recovery/verify_p2_192ab0.py", "--check"])
    run([sys.executable, ROOT/"tests/utility-recovery/verify_p2_1b18a0.py", "--check"])
    run([analysis_python, ROOT/"tests/utility-recovery/p2_6cb0_oracle.py", "--check"])
    run([analysis_python, ROOT/"tests/utility-recovery/p2_7930_oracle.py", "--check"])
    run([sys.executable, ROOT/"tests/utility-recovery/verify_p2_6cb0.py", "--check"])
    run([sys.executable, ROOT/"tests/utility-recovery/verify_p2_7930.py", "--check"])
    run([analysis_python, ROOT/"tests/utility-recovery/p2_1b1b90_oracle.py", "--check"])
    run([analysis_python, ROOT/"tests/utility-recovery/p2_3b850_oracle.py", "--check"])
    run([analysis_python, ROOT/"tests/utility-recovery/p2_56f80_oracle.py", "--check"])
    run([sys.executable, ROOT/"tests/utility-recovery/verify_p2_1b1b90.py", "--check"])
    run([sys.executable, ROOT/"tests/utility-recovery/verify_p2_3b850.py", "--check"])
    run([sys.executable, ROOT/"tests/utility-recovery/verify_p2_56f80.py", "--check"])
    run([analysis_python, ROOT/"tests/utility-recovery/p2_1a55b0_oracle.py", "--check"])
    run([sys.executable, ROOT/"tests/utility-recovery/verify_p2_1a55b0.py", "--check"])
    run([analysis_python, ROOT/"tests/utility-recovery/p2_2a6b40_oracle.py", "--check"])
    run([sys.executable, ROOT/"tests/utility-recovery/verify_p2_2a6b40.py", "--check"])
    run([analysis_python, ROOT/"tests/utility-recovery/p2_19de0_oracle.py", "--check"])
    run([sys.executable, ROOT/"tests/utility-recovery/verify_p2_19de0.py", "--check"])
    run([analysis_python, ROOT/"tests/utility-recovery/p2_1a55b0_harness_oracle.py", "--check"])
    run([sys.executable, ROOT/"tools/check_unit_completeness.py", "--check"])
    # Compiles every active TU, then links them into a scratch DLL to prove the
    # set closes under the linker. The DLL is a diagnostic artifact, never run.
    run([sys.executable, ROOT/"tools/check_integration_compile.py"])
    print("All bounded offline recovery gates PASS; no gameplay parity implied")

if __name__ == "__main__":
    main()
