# Extraction re-audit

Functions checked: 496 (tagged in extracted/ or named by @original in src/).
Instructions below were missing from the old pseudo-C these ports were based on.

## Totals by kind


## Per function (worst first)

| function | missing | moves | ld/sd | lq/sq | other | wrong `j` name | used by |
|---|---|---|---|---|---|---|---|
| func_00100230 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_00100250 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001005b0 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_00100e38 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_00100ea8 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_00101d28 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_00103080 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001030a8 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001033b0 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_00103650 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_00106ee8 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_00107c70 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_00107d30 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_00111678 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_00111f90 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_00112118 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_00112170 | 0 | 0 | 0 | 0 | 0 | 0 | src/system/system_timing.c, src/system/system_timing.h |
| func_001123a0 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001123b0 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_00113098 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_00113130 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_00113448 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_00113630 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_00114190 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_00114300 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_00114380 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_00114770 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_00114800 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_00114fe0 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_00115408 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_00116508 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_00116598 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_00116ac8 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_00116c90 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_00116d40 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_00116f08 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_00116fb0 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001174d8 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001176a8 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001178e0 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_0011cb60 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_0011cba8 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_0011cbb8 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_0011cbc8 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_0011d378 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_0011d390 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_0011d470 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_0011d4b8 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_0011d5b8 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_0011d5c8 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_0011d630 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_0011d678 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_0011d688 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_0011d6f0 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_0011de60 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_0011f260 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_00132478 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_0017fe30 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_0018ccc0 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_0018cd80 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_0018d2f0 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_0018d4c0 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_0018d9e0 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_0018da60 | 0 | 0 | 0 | 0 | 0 | 0 | src/memory/memory_region.c |
| func_0018daf0 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_0018db10 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_mode.c |
| func_0018db40 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_0018dba0 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_0018dca0 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_0018f190 | 0 | 0 | 0 | 0 | 0 | 0 | src/utility/float_trig.c |
| func_00191ca0 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/pad_blocks.c |
| func_00191f40 | 0 | 0 | 0 | 0 | 0 | 0 | src/utility/float_trig.c |
| func_00195e90 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/frame_update.c |
| func_00195ea0 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/frame_update.c |
| func_00195ec0 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_00196050 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_00198130 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_0019c640 | 0 | 0 | 0 | 0 | 0 | 0 | src/memory/resource_pool.c |
| func_0019d440 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_0019e880 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_0019eb90 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_0019ee10 | 0 | 0 | 0 | 0 | 0 | 0 | src/graphics/texture_slot.c, src/graphics/texture_slot.h |
| func_0019f080 | 0 | 0 | 0 | 0 | 0 | 0 | src/graphics/graphics_init.c, src/graphics/graphics_init.h, src/graphics/texture_slot.c, src/graphics/texture_slot.h |
| func_0019f130 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_0019f230 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_0019f2e0 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_0019f390 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/frame_update.c, src/game/frame_update.h |
| func_0019f420 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_mode.c |
| func_0019f4e0 | 0 | 0 | 0 | 0 | 0 | 0 | src/graphics/display_settings.c, src/graphics/display_settings.h |
| func_001a0010 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001a05c0 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001a0850 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001a0970 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001a0980 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001a0990 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001a09a0 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001a0c10 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001a14c0 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/pad_input.c |
| func_001a1530 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/pad_input.c |
| func_001a1590 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/pad_input.c |
| func_001a15a0 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/pad_input.c |
| func_001a15f0 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/pad_blocks.c |
| func_001a1740 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/pad_blocks.c |
| func_001a17e0 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/pad_input.c |
| func_001a18c0 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/pad_input.c |
| func_001a1910 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/pad_input.c |
| func_001a19a0 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/pad_input.c |
| func_001a19f0 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001a1aa0 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001a57e0 | 0 | 0 | 0 | 0 | 0 | 0 | src/graphics/sort_table.c |
| func_001a5890 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/pad_input.c |
| func_001a5aa0 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/pad_input.c |
| func_001a5ad0 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/pad_input.c |
| func_001a5b10 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/pad_input.c |
| func_001a5be0 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/pad_input.c |
| func_001a5c40 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/pad_input.c |
| func_001a5cf0 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/pad_input.c |
| func_001a6030 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/pad_input.c |
| func_001a6180 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/pad_input.c |
| func_001a6250 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/pad_input.c |
| func_001a6310 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/pad_input.c |
| func_001a7690 | 0 | 0 | 0 | 0 | 0 | 0 | src/audio/audio_command_queue.c |
| func_001a8960 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/frame_update.c |
| func_001a8990 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/frame_update.c, src/game/frame_update.h |
| func_001a8a50 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001a8a60 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001a8a90 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001a8dd0 | 0 | 0 | 0 | 0 | 0 | 0 | src/io/file_loader.c |
| func_001a8e70 | 0 | 0 | 0 | 0 | 0 | 0 | src/io/resource_loader.c, src/io/resource_loader.h |
| func_001a8fc0 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_mode.c |
| func_001a9030 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/install_check.c |
| func_001aaca0 | 0 | 0 | 0 | 0 | 0 | 0 | src/io/afs_name_table.c |
| func_001aae40 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_mode.c |
| func_001aaf50 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001ab530 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001ac000 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_state_manager.c |
| func_001ac020 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_secondary_init.c |
| func_001ac0a0 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001ac0c0 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001ac0d0 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001ac0f0 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001ac100 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_secondary_init.c |
| func_001ac220 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001ac8e0 | 0 | 0 | 0 | 0 | 0 | 0 | src/graphics/display_brightness.c |
| func_001ac980 | 0 | 0 | 0 | 0 | 0 | 0 | src/audio/audio_panning.c |
| func_001ac9d0 | 0 | 0 | 0 | 0 | 0 | 0 | src/audio/sound_bank.c, src/audio/sound_bank.h |
| func_001acfe0 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_secondary_init.c |
| func_001ad600 | 0 | 0 | 0 | 0 | 0 | 0 | src/audio/audio_channel_init.c |
| func_001ad9c0 | 0 | 0 | 0 | 0 | 0 | 0 | src/audio/adx_stream.c |
| func_001adb80 | 0 | 0 | 0 | 0 | 0 | 0 | src/audio/adx_stream.c |
| func_001adbe0 | 0 | 0 | 0 | 0 | 0 | 0 | src/audio/adx_stream.c |
| func_001addb0 | 0 | 0 | 0 | 0 | 0 | 0 | src/audio/audio_stereo_setting.c |
| func_001addd0 | 0 | 0 | 0 | 0 | 0 | 0 | src/audio/adx_stream.c |
| func_001ade90 | 0 | 0 | 0 | 0 | 0 | 0 | src/audio/audio_channel_fade.c, src/audio/audio_channel_fade.h |
| func_001ae0b0 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001ae120 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001ae1b0 | 0 | 0 | 0 | 0 | 0 | 0 | src/audio/adx_stream.c |
| func_001ae2f0 | 0 | 0 | 0 | 0 | 0 | 0 | src/audio/adx_stream.c |
| func_001ae380 | 0 | 0 | 0 | 0 | 0 | 0 | src/audio/adx_stream.c |
| func_001ae540 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001ae570 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001ae5a0 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_state_sequence.c |
| func_001ae5c0 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_mode.c |
| func_001ae690 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/settings_buffer.c |
| func_001ae770 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/validate_state.c |
| func_001ae830 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_state_init.c, src/game/game_state_init.h |
| func_001ae8d0 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/frame_update.c |
| func_001ae910 | 0 | 0 | 0 | 0 | 0 | 0 | src/core/timing.c, src/game/frame_update.c |
| func_001ae950 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/boot_init.c |
| func_001aea70 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001aece0 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_mode.c |
| func_001aed20 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001aedf0 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_mode.c |
| func_001aee00 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_mode.c |
| func_001aee10 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001aee20 | 0 | 0 | 0 | 0 | 0 | 0 | src/compression/lz77_decompress.c, src/compression/lz77_decompress.h |
| func_001aeef0 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/boot_init.c |
| func_001aef60 | 0 | 0 | 0 | 0 | 0 | 0 | src/memory/memory_region.c |
| func_001aefd0 | 0 | 0 | 0 | 0 | 0 | 0 | src/graphics/render_state_manager.c, src/graphics/render_state_manager.h |
| func_001af010 | 0 | 0 | 0 | 0 | 0 | 0 | src/graphics/screen_offset.c |
| func_001af020 | 0 | 0 | 0 | 0 | 0 | 0 | src/memory/memory_region.c |
| func_001af180 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001af190 | 0 | 0 | 0 | 0 | 0 | 0 | src/memory/memory_region.c |
| func_001af1f0 | 0 | 0 | 0 | 0 | 0 | 0 | src/memory/memory_region.c |
| func_001af240 | 0 | 0 | 0 | 0 | 0 | 0 | src/core/utility/array.c |
| func_001af280 | 0 | 0 | 0 | 0 | 0 | 0 | src/core/utility/array.c |
| func_001af2f0 | 0 | 0 | 0 | 0 | 0 | 0 | src/core/utility/array.c |
| func_001af3a0 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_state_manager.c |
| func_001af400 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_mode.c |
| func_001af4e0 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_mode.c |
| func_001af5c0 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_mode.c |
| func_001afb10 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_mode.c |
| func_001afb40 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/resource_queue.c |
| func_001afe50 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_state_init.c, src/game/game_state_init.h |
| func_001aff00 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_state_init.c, src/game/game_state_init.h |
| func_001b0430 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/pad_blocks.c |
| func_001b06a0 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/pad_blocks.c |
| func_001b0720 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/entity_check.c, src/game/entity_check.h |
| func_001b07d0 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001b07e0 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_mode.c |
| func_001b0800 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_mode.c |
| func_001b0ae0 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/pad_blocks.c |
| func_001b0ce0 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/entity_ready_check.c, src/game/entity_ready_check.h |
| func_001b0d20 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_mode.c |
| func_001b0df0 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_mode.c |
| func_001b0ec0 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_mode.c |
| func_001b0f40 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_mode.c |
| func_001b1e70 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_mode.c |
| func_001b1e80 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_mode.c |
| func_001b1e90 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_mode.c |
| func_001b1ea0 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_mode.c |
| func_001b2010 | 0 | 0 | 0 | 0 | 0 | 0 | src/graphics/sort_table.c |
| func_001b2080 | 0 | 0 | 0 | 0 | 0 | 0 | src/graphics/sort_table.c |
| func_001b25c0 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_mode.c |
| func_001b3430 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001b3830 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/boot_init.c |
| func_001b38a0 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_mode.c |
| func_001b44c0 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/boot_init.c |
| func_001b4550 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_mode.c |
| func_001b45a0 | 0 | 0 | 0 | 0 | 0 | 0 | src/graphics/game_font.c |
| func_001b4fd0 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001b5010 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001b5040 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001b5060 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001b5400 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001b5920 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001b7390 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001b7490 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_state_sequence.c |
| func_001b74b0 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_state_manager.c, src/game/game_state_manager.h |
| func_001b76c0 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_state_manager.c, src/game/game_state_manager.h |
| func_001b7720 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_state_manager.c |
| func_001b7790 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_state_manager.c |
| func_001b7890 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_state_manager.c |
| func_001b78b0 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/resource_queue.c, src/game/resource_queue.h |
| func_001b7910 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_mode.c |
| func_001b7940 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/resource_queue.c, src/game/resource_queue.h |
| func_001b7970 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/resource_queue.c |
| func_001b79d0 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/resource_queue.c |
| func_001b7a10 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_mode.c |
| func_001b7a60 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001b7a70 | 0 | 0 | 0 | 0 | 0 | 0 | src/system/debug_flags.c |
| func_001b7a80 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001b7a90 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001b7aa0 | 0 | 0 | 0 | 0 | 0 | 0 | src/system/debug_flags.c |
| func_001b7ab0 | 0 | 0 | 0 | 0 | 0 | 0 | src/graphics/display_brightness.c |
| func_001b7e60 | 0 | 0 | 0 | 0 | 0 | 0 | src/audio/audio_mode.c |
| func_001b7e90 | 0 | 0 | 0 | 0 | 0 | 0 | src/audio/audio_volume.c |
| func_001b7f10 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001b7f80 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_secondary_init.c |
| func_001b8000 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001b8ff0 | 0 | 0 | 0 | 0 | 0 | 0 | src/graphics/display_brightness.c |
| func_001b9c10 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_mode.c |
| func_001b9e60 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/menu_controller.c, src/game/menu_controller.h |
| func_001b9ef0 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/menu_state.c, src/game/menu_state.h |
| func_001b9f10 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/menu_state.c, src/game/menu_state.h |
| func_001b9f60 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/menu_state.c |
| func_001ba010 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_state_manager.c, src/game/game_state_manager.h |
| func_001ba060 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001ba070 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/options_screen.c, src/game/options_screen.h, src/game/pad_input.c |
| func_001ba0f0 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_state_manager.c, src/game/game_state_manager.h |
| func_001ba1c0 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/menu_state.c |
| func_001ba1d0 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_state_manager.c, src/game/game_state_manager.h |
| func_001ba2a0 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_state_manager.c, src/game/game_state_manager.h |
| func_001ba310 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/frame_update.c, src/game/frame_update.h |
| func_001ba360 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/frame_update.c, src/game/frame_update.h |
| func_001ba3c0 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_state_flags.c |
| func_001ba660 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_init.c |
| func_001ba8b0 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001ba8f0 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/pad_blocks.c |
| func_001ba960 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_secondary_init.c, src/game/game_secondary_init.h |
| func_001ba9c0 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_state_sequence.c, src/game/game_state_sequence.h |
| func_001baa30 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001babf0 | 0 | 0 | 0 | 0 | 0 | 0 | src/graphics/screen_fade.c |
| func_001badc0 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_mode.c |
| func_001bb060 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_mode.c |
| func_001bb0a0 | 0 | 0 | 0 | 0 | 0 | 0 | src/graphics/screen_fade.c |
| func_001bb230 | 0 | 0 | 0 | 0 | 0 | 0 | src/graphics/screen_fade.c |
| func_001bb280 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_mode.c |
| func_001bb2c0 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_mode.c |
| func_001bb710 | 0 | 0 | 0 | 0 | 0 | 0 | src/graphics/fade_control.c |
| func_001bb740 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_state_manager.c |
| func_001bb890 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/frame_update.c |
| func_001bb9e0 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_frame_callback.c, src/game/game_frame_callback.h |
| func_001bbab0 | 0 | 0 | 0 | 0 | 0 | 0 | src/graphics/fade_control.c |
| func_001bbb80 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001bbba0 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_state_manager.c |
| func_001bbcf0 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001bbe80 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_frame_callback.c, src/game/game_frame_callback.h |
| func_001bbed0 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_frame_callback.c |
| func_001bbf40 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/boot_init.c |
| func_001bbf70 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_state_flags.c |
| func_001bbfb0 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001bc190 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001bc1a0 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/install_check.c |
| func_001bc1b0 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/install_check.c |
| func_001bc2a0 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_frame_callback.c |
| func_001bc6d0 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/boot_init.c |
| func_001bc750 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/boot_load_wait.c, src/game/boot_load_wait.h |
| func_001bd070 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/boot_load_check.c, src/game/boot_load_check.h |
| func_001bdc10 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001bef00 | 0 | 0 | 0 | 0 | 0 | 0 | src/io/memcard.c |
| func_001befe0 | 0 | 0 | 0 | 0 | 0 | 0 | src/io/memcard.c |
| func_001bf010 | 0 | 0 | 0 | 0 | 0 | 0 | src/io/memcard.c |
| func_001bf210 | 0 | 0 | 0 | 0 | 0 | 0 | src/io/memcard.c |
| func_001bf300 | 0 | 0 | 0 | 0 | 0 | 0 | src/io/memcard.c |
| func_001bfb20 | 0 | 0 | 0 | 0 | 0 | 0 | src/io/memcard.c |
| func_001bfb70 | 0 | 0 | 0 | 0 | 0 | 0 | src/io/memcard.c |
| func_001bfbc0 | 0 | 0 | 0 | 0 | 0 | 0 | src/io/memcard.c |
| func_001bfbe0 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001bfbf0 | 0 | 0 | 0 | 0 | 0 | 0 | src/io/memcard.c |
| func_001bfc60 | 0 | 0 | 0 | 0 | 0 | 0 | src/io/memcard.c |
| func_001bfcb0 | 0 | 0 | 0 | 0 | 0 | 0 | src/io/memcard.c |
| func_001bfda0 | 0 | 0 | 0 | 0 | 0 | 0 | src/io/memcard.c |
| func_001bfe40 | 0 | 0 | 0 | 0 | 0 | 0 | src/io/memcard.c |
| func_001bffd0 | 0 | 0 | 0 | 0 | 0 | 0 | src/io/memcard.c |
| func_001c0090 | 0 | 0 | 0 | 0 | 0 | 0 | src/io/memcard.c |
| func_001c0bc0 | 0 | 0 | 0 | 0 | 0 | 0 | src/io/memcard.c |
| func_001c0bf0 | 0 | 0 | 0 | 0 | 0 | 0 | src/io/memcard.c |
| func_001c0c00 | 0 | 0 | 0 | 0 | 0 | 0 | src/io/memcard.c |
| func_001c19e0 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001c2620 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001c2a50 | 0 | 0 | 0 | 0 | 0 | 0 | src/io/memcard.c |
| func_001c2e20 | 0 | 0 | 0 | 0 | 0 | 0 | src/io/memcard.c |
| func_001c32d0 | 0 | 0 | 0 | 0 | 0 | 0 | src/io/memcard.c |
| func_001c69d0 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/install_check.c |
| func_001c73b0 | 0 | 0 | 0 | 0 | 0 | 0 | src/io/memcard.c |
| func_001d30b0 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/frame_update.c |
| func_001d3110 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_secondary_init.c |
| func_001d33e0 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/state_buffer.c |
| func_001d35a0 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001d3ae0 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001d3cb0 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001d3d20 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001d51f0 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_mode.c |
| func_001dac50 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/boot_init.c |
| func_001dac60 | 0 | 0 | 0 | 0 | 0 | 0 | src/audio/sound_bank.c |
| func_001daca0 | 0 | 0 | 0 | 0 | 0 | 0 | src/audio/sound_bank.c |
| func_001daef0 | 0 | 0 | 0 | 0 | 0 | 0 | src/audio/sound_bank.c |
| func_001dbdc0 | 0 | 0 | 0 | 0 | 0 | 0 | src/system/usb_keyboard.c |
| func_001dbdf0 | 0 | 0 | 0 | 0 | 0 | 0 | src/system/usb_keyboard.c |
| func_001dbe10 | 0 | 0 | 0 | 0 | 0 | 0 | src/system/usb_keyboard.c |
| func_001dbe90 | 0 | 0 | 0 | 0 | 0 | 0 | src/system/usb_keyboard.c |
| func_001dbf30 | 0 | 0 | 0 | 0 | 0 | 0 | src/system/usb_keyboard.c |
| func_001dc000 | 0 | 0 | 0 | 0 | 0 | 0 | src/system/usb_keyboard.c |
| func_001dc070 | 0 | 0 | 0 | 0 | 0 | 0 | src/system/usb_keyboard.c |
| func_001dd790 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001dd810 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001dd9a0 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001dd9c0 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/install_check.c |
| func_00344bc0 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_00344c40 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_0034c200 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_0034cd90 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_0034d560 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_0034d9d0 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_0034da30 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_0034db10 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_0034e0c0 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_0034e220 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_0034e310 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_0034e3e0 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_0034e4b0 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_0034e4f0 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_0034e530 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_00350ce0 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_00351ef0 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_003527b0 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_00543080 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_005430d0 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_00543230 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_00543350 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_005433d0 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_00543400 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_00543420 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_00543a50 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_00543b10 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_00543bb0 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_00543c10 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_0054f1c0 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_0054f1e0 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_0054f210 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_0054f230 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_0054f250 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_0054f270 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_0054f2a0 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_0054f3d0 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_0054f650 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_0054f750 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_0054fa50 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_0054faa0 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_0054fad0 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_0054fb00 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_0054fe60 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_00550300 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_005507b0 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_00550c10 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_00550c20 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_00550c90 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_00550d00 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_00550d50 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_00551690 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_005516e0 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_00551700 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_00551740 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_00551780 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_005517c0 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_00551810 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_00551820 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_00551830 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_00551840 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_005518f0 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_00551980 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_00551fc0 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_00552060 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_005520a0 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_00552120 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_00552160 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_00552250 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_00552340 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_00552630 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_00552660 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_00552b50 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_00552b70 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_00552b90 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_00552bb0 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_00552bd0 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_00552bf0 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_00552c10 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_00552c60 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_00552c80 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_00552cf0 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_00553c30 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_005553d0 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_005553f0 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_00555e70 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_00556020 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_005562c0 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_005577a0 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_00558430 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_00558970 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_00558eb0 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_00558fb0 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_00559050 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_0055a1b0 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_0055a310 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_0055a570 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_0055a8a0 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_0055aad0 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_0055aaf0 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_0055abe0 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_0055ada0 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_0055adb0 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_0055adc0 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_0055adf0 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_0055af40 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_0055af50 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_0055af60 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_0055b260 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_0055b3b0 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_0055b570 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_0055b7c0 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_0055b870 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_0055baa0 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_0055bae0 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_005be900 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_005be9e0 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_005bebf0 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_005beda0 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_005bee20 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_005bee40 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_005beec0 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_005bef00 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_005befe0 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_005bfee0 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_005ce690 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_005ce6f0 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_005ce780 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_005ce8c0 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_005ce900 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_005ce9a0 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_005ce9b0 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_005ceb00 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_005ceb70 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_005cece0 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_005ced80 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_005ceed0 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_005cf2f0 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_005cf300 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_005cf310 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_005cfa60 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_005d3d80 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_005d42b0 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_00660530 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_007d21d0 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_007d2200 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_007d2820 | – | | | | | | no longer a function start (merged into a neighbour) |

## Details (functions with anything beyond ld/sd register saves)

