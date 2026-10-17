# Extraction re-audit

Functions checked: 328 (tagged in extracted/ or named by @original in src/).
Instructions below were missing from the old pseudo-C these ports were based on.

## Totals by kind

- register moves (daddu/move lost): 808
- 64-bit register save/restore (ld/sd): 713
- 64-bit shifts / sign extension: 267
- 128-bit copies (lq/sq): 164
- other: 97
- 3-operand mult/div, mflo/mfhi: 22
- VU0 / COP2: 7
- multimedia (MMI): 4
- branch-likely (control flow was a comment): 1

## Per function (worst first)

| function | missing | moves | ld/sd | lq/sq | other | wrong `j` name | used by |
|---|---|---|---|---|---|---|---|
| func_001a0010 | 131 | 5 | 25 | 1 | 100 | 0 |  |
| func_0019f4e0 | 144 | 29 | 78 | 3 | 34 | 0 | src/graphics/display_settings.c, src/graphics/display_settings.h |
| func_0018dca0 | 69 | 59 | 2 | 7 | 1 | 0 |  |
| func_00111678 | 39 | 1 | 4 | 0 | 34 | 0 |  |
| func_001b74b0 | 33 | 5 | 2 | 8 | 18 | 0 | src/game/game_state_manager.c, src/game/game_state_manager.h |
| func_001176a8 | 47 | 27 | 20 | 0 | 0 | 0 |  |
| func_001ab530 | 32 | 1 | 5 | 4 | 22 | 0 |  |
| func_001ac220 | 30 | 10 | 3 | 7 | 10 | 0 |  |
| func_001aaf50 | 28 | 25 | 2 | 1 | 0 | 0 |  |
| func_001c2e20 | 27 | 23 | 3 | 1 | 0 | 0 | src/io/memcard.c |
| func_00113448 | 37 | 3 | 16 | 1 | 17 | 0 |  |
| func_001a0c10 | 25 | 19 | 3 | 3 | 0 | 0 |  |
| func_001a05c0 | 40 | 4 | 20 | 1 | 15 | 0 |  |
| func_001ae1b0 | 21 | 14 | 2 | 5 | 0 | 0 | src/audio/adx_stream.c |
| func_001174d8 | 28 | 18 | 10 | 0 | 0 | 0 |  |
| func_0019f420 | 20 | 14 | 2 | 2 | 2 | 0 |  |
| func_001a6030 | 20 | 12 | 2 | 2 | 4 | 0 | src/game/camera_input.c |
| func_001bc1b0 | 20 | 0 | 2 | 0 | 18 | 0 | src/game/install_check.c |
| func_001c2620 | 19 | 13 | 2 | 4 | 0 | 0 |  |
| func_001af020 | 18 | 3 | 2 | 6 | 7 | 0 | src/memory/memory_region.c |
| func_001c73b0 | 18 | 13 | 2 | 3 | 0 | 0 | src/io/memcard.c |
| func_001dbf30 | 18 | 13 | 2 | 3 | 0 | 0 | src/system/usb_keyboard.c |
| func_001dd9c0 | 18 | 12 | 2 | 2 | 2 | 0 | src/game/install_check.c |
| func_0019ee10 | 16 | 12 | 0 | 4 | 0 | 0 | src/graphics/texture_slot.c, src/graphics/texture_slot.h |
| func_0018d2f0 | 22 | 6 | 7 | 2 | 7 | 0 |  |
| func_00113130 | 17 | 12 | 2 | 0 | 3 | 0 |  |
| func_001dd810 | 16 | 9 | 2 | 3 | 2 | 0 |  |
| func_00116d40 | 24 | 8 | 16 | 0 | 0 | 1 |  |
| func_001a5890 | 20 | 10 | 7 | 3 | 0 | 0 |  |
| func_00196050 | 16 | 10 | 3 | 1 | 2 | 0 |  |
| func_001ad600 | 15 | 5 | 2 | 4 | 4 | 0 | src/audio/audio_channel_init.c |
| func_0018ccc0 | 14 | 8 | 2 | 4 | 0 | 0 |  |
| func_001a8dd0 | 14 | 11 | 2 | 1 | 0 | 0 | src/io/file_loader.c |
| func_001bc750 | 14 | 11 | 2 | 1 | 0 | 0 | src/game/boot_load_wait.c, src/game/boot_load_wait.h |
| func_00132478 | 11 | 2 | 9 | 0 | 0 | 2 |  |
| func_001b5920 | 14 | 4 | 3 | 1 | 6 | 0 |  |
| func_001bbfb0 | 14 | 9 | 3 | 2 | 0 | 0 |  |
| func_00198130 | 17 | 3 | 7 | 1 | 6 | 0 |  |
| func_00101d28 | 23 | 9 | 14 | 0 | 0 | 0 |  |
| func_00113630 | 13 | 8 | 3 | 0 | 2 | 0 |  |
| func_001a1aa0 | 12 | 7 | 2 | 3 | 0 | 0 |  |
| func_001ae950 | 12 | 9 | 2 | 1 | 0 | 0 | src/game/boot_init.c |
| func_001baa30 | 12 | 9 | 2 | 1 | 0 | 0 |  |
| func_00107c70 | 11 | 5 | 1 | 2 | 3 | 0 |  |
| func_001178e0 | 11 | 5 | 6 | 0 | 0 | 1 |  |
| func_00116ac8 | 11 | 9 | 2 | 0 | 0 | 0 |  |
| func_001b45a0 | 11 | 6 | 2 | 1 | 2 | 0 | src/graphics/game_font.c |
| func_0017fe30 | 6 | 0 | 2 | 2 | 2 | 1 |  |
| func_001bb0a0 | 11 | 2 | 3 | 0 | 6 | 0 | src/graphics/screen_fade.c |
| func_001ade90 | 10 | 4 | 2 | 3 | 1 | 0 | src/audio/audio_channel_fade.c, src/audio/audio_channel_fade.h |
| func_001c32d0 | 10 | 7 | 2 | 1 | 0 | 0 | src/io/memcard.c |
| func_001daef0 | 10 | 7 | 2 | 1 | 0 | 0 | src/audio/sound_bank.c |
| func_001a0850 | 17 | 2 | 10 | 0 | 5 | 0 |  |
| func_00100ea8 | 15 | 7 | 8 | 0 | 0 | 0 |  |
| func_00113098 | 14 | 1 | 7 | 0 | 6 | 0 |  |
| func_00112170 | 13 | 3 | 6 | 0 | 4 | 0 | src/system/system_timing.c, src/system/system_timing.h |
| func_001bb740 | 10 | 2 | 3 | 1 | 4 | 0 | src/game/game_state_manager.c |
| func_001bc2a0 | 10 | 4 | 3 | 1 | 2 | 0 | src/game/game_frame_callback.c |
| func_001a8e70 | 9 | 5 | 2 | 2 | 0 | 0 | src/io/resource_loader.c, src/io/resource_loader.h |
| func_001bef00 | 9 | 4 | 2 | 3 | 0 | 0 | src/io/memcard.c |
| func_00111f90 | 13 | 2 | 7 | 0 | 4 | 0 |  |
| func_001b8000 | 2 | 2 | 0 | 0 | 0 | 1 |  |
| func_0018cd80 | 8 | 3 | 2 | 3 | 0 | 0 |  |
| func_0019f080 | 8 | 6 | 2 | 0 | 0 | 0 | src/graphics/graphics_init.c, src/graphics/graphics_init.h, src/graphics/texture_slot.c, src/graphics/texture_slot.h |
| func_001b76c0 | 8 | 3 | 2 | 1 | 2 | 0 | src/game/game_state_manager.c, src/game/game_state_manager.h |
| func_001b7720 | 8 | 3 | 2 | 1 | 2 | 0 |  |
| func_001bb890 | 8 | 5 | 2 | 1 | 0 | 0 | src/game/frame_update.c |
| func_001bfcb0 | 8 | 2 | 2 | 4 | 0 | 0 | src/io/memcard.c |
| func_001d3ae0 | 8 | 4 | 2 | 2 | 0 | 0 |  |
| func_001a1910 | 6 | 1 | 0 | 0 | 5 | 0 | src/game/camera_update.c |
| func_001030a8 | 11 | 5 | 6 | 0 | 0 | 0 |  |
| func_001b7490 | 1 | 1 | 0 | 0 | 0 | 1 | src/game/game_state_sequence.c |
| func_001b9ef0 | 1 | 1 | 0 | 0 | 0 | 1 | src/game/menu_state.c, src/game/menu_state.h |
| func_001ba060 | 1 | 1 | 0 | 0 | 0 | 1 |  |
| func_001bbb80 | 1 | 1 | 0 | 0 | 0 | 1 |  |
| func_001dac50 | 1 | 1 | 0 | 0 | 0 | 1 | src/game/boot_init.c |
| func_0011d4b8 | 20 | 4 | 16 | 0 | 0 | 0 |  |
| func_001a8990 | 9 | 2 | 4 | 0 | 3 | 0 | src/game/frame_update.c, src/game/frame_update.h |
| func_001c2a50 | 8 | 4 | 3 | 1 | 0 | 0 | src/io/memcard.c |
| func_00195ec0 | 7 | 5 | 2 | 0 | 0 | 0 |  |
| func_001a5cf0 | 7 | 4 | 2 | 1 | 0 | 0 |  |
| func_001b2080 | 7 | 3 | 2 | 1 | 1 | 0 | src/graphics/sort_table.c |
| func_001b7390 | 7 | 2 | 2 | 1 | 2 | 0 |  |
| func_001b7790 | 7 | 2 | 2 | 1 | 2 | 0 | src/game/game_state_manager.c |
| func_001dbe10 | 7 | 4 | 2 | 1 | 0 | 0 | src/system/usb_keyboard.c |
| func_001dbe90 | 7 | 4 | 2 | 1 | 0 | 0 | src/system/usb_keyboard.c |
| func_001123b0 | 5 | 1 | 0 | 2 | 2 | 0 |  |
| func_001c0c00 | 5 | 5 | 0 | 0 | 0 | 0 | src/io/memcard.c |
| func_001005b0 | 13 | 4 | 9 | 0 | 0 | 0 |  |
| func_00114770 | 2 | 0 | 2 | 0 | 0 | 1 |  |
| func_00100250 | 10 | 4 | 6 | 0 | 0 | 0 |  |
| func_001033b0 | 10 | 4 | 6 | 0 | 0 | 0 |  |
| func_00106ee8 | 10 | 4 | 6 | 0 | 0 | 0 |  |
| func_00116f08 | 10 | 4 | 6 | 0 | 0 | 0 |  |
| func_0018daf0 | 0 | 0 | 0 | 0 | 0 | 1 |  |
| func_001a09a0 | 0 | 0 | 0 | 0 | 0 | 1 |  |
| func_001a1590 | 0 | 0 | 0 | 0 | 0 | 1 |  |
| func_001a19f0 | 0 | 0 | 0 | 0 | 0 | 1 |  |
| func_001aea70 | 0 | 0 | 0 | 0 | 0 | 1 |  |
| func_001aeef0 | 0 | 0 | 0 | 0 | 0 | 1 | src/game/boot_init.c |
| func_001aefd0 | 0 | 0 | 0 | 0 | 0 | 1 | src/graphics/render_state_manager.c, src/graphics/render_state_manager.h |
| func_001af010 | 0 | 0 | 0 | 0 | 0 | 1 | src/graphics/screen_offset.c |
| func_001b07d0 | 0 | 0 | 0 | 0 | 0 | 1 |  |
| func_001bbab0 | 0 | 0 | 0 | 0 | 0 | 1 | src/graphics/fade_control.c |
| func_001bc190 | 0 | 0 | 0 | 0 | 0 | 1 |  |
| func_001bfb20 | 0 | 0 | 0 | 0 | 0 | 1 | src/io/memcard.c |
| func_0011d688 | 8 | 4 | 4 | 0 | 0 | 0 |  |
| func_0011de60 | 8 | 4 | 4 | 0 | 0 | 0 |  |
| func_001b9e60 | 7 | 3 | 3 | 1 | 0 | 0 | src/game/menu_controller.c, src/game/menu_controller.h |
| func_0019c640 | 6 | 3 | 2 | 1 | 0 | 0 | src/memory/resource_pool.c |
| func_0019f230 | 6 | 3 | 2 | 1 | 0 | 0 |  |
| func_001a1530 | 6 | 3 | 2 | 1 | 0 | 0 |  |
| func_001af190 | 6 | 3 | 2 | 1 | 0 | 0 | src/memory/memory_region.c |
| func_001ba2a0 | 6 | 3 | 2 | 1 | 0 | 0 | src/game/game_state_manager.c, src/game/game_state_manager.h |
| func_001bfe40 | 6 | 3 | 2 | 1 | 0 | 0 | src/io/memcard.c |
| func_001c0090 | 6 | 3 | 2 | 1 | 0 | 0 | src/io/memcard.c |
| func_001dc000 | 6 | 3 | 2 | 1 | 0 | 0 | src/system/usb_keyboard.c |
| func_001dd790 | 6 | 3 | 2 | 1 | 0 | 0 |  |
| func_001b78b0 | 4 | 0 | 0 | 0 | 4 | 0 | src/game/resource_queue.c, src/game/resource_queue.h |
| func_001d3d20 | 4 | 4 | 0 | 0 | 0 | 0 |  |
| func_00112118 | 7 | 1 | 4 | 0 | 2 | 0 |  |
| func_0011f260 | 7 | 3 | 4 | 0 | 0 | 0 |  |
| func_001ba0f0 | 6 | 0 | 3 | 1 | 2 | 0 | src/game/game_state_manager.c, src/game/game_state_manager.h |
| func_001ba1d0 | 6 | 3 | 3 | 0 | 0 | 0 | src/game/game_state_manager.c, src/game/game_state_manager.h |
| func_001bdc10 | 6 | 2 | 3 | 1 | 0 | 0 |  |
| func_001bf210 | 6 | 2 | 3 | 1 | 0 | 0 | src/io/memcard.c |
| func_001d3cb0 | 6 | 3 | 3 | 0 | 0 | 0 |  |
| func_00115408 | 5 | 2 | 2 | 0 | 1 | 0 |  |
| func_0019f130 | 5 | 3 | 2 | 0 | 0 | 0 |  |
| func_001ad9c0 | 5 | 1 | 2 | 1 | 1 | 0 | src/audio/adx_stream.c |
| func_001adbe0 | 5 | 2 | 2 | 1 | 0 | 0 | src/audio/adx_stream.c |
| func_001ae120 | 5 | 2 | 2 | 1 | 0 | 0 |  |
| func_001ae380 | 5 | 2 | 2 | 1 | 0 | 0 | src/audio/adx_stream.c |
| func_001b0720 | 5 | 1 | 2 | 0 | 2 | 0 | src/game/entity_check.c, src/game/entity_check.h |
| func_001b7e60 | 5 | 2 | 2 | 1 | 0 | 0 | src/audio/audio_mode.c |
| func_001b7e90 | 5 | 2 | 2 | 1 | 0 | 0 | src/audio/audio_volume.c |
| func_001bbcf0 | 5 | 0 | 2 | 1 | 2 | 0 |  |
| func_001bf010 | 5 | 2 | 2 | 1 | 0 | 0 | src/io/memcard.c |
| func_001bf300 | 5 | 2 | 2 | 1 | 0 | 0 | src/io/memcard.c |
| func_001bffd0 | 5 | 2 | 2 | 1 | 0 | 0 | src/io/memcard.c |
| func_001a7690 | 3 | 1 | 0 | 0 | 2 | 0 | src/audio/audio_command_queue.c |
| func_001bb9e0 | 3 | 0 | 0 | 0 | 3 | 0 | src/game/game_frame_callback.c, src/game/game_frame_callback.h |
| func_00114fe0 | 10 | 2 | 8 | 0 | 0 | 0 |  |
| func_0011cbc8 | 10 | 2 | 8 | 0 | 0 | 0 |  |
| func_0011d6f0 | 10 | 2 | 8 | 0 | 0 | 0 |  |
| func_0018db40 | 4 | 1 | 2 | 1 | 0 | 0 |  |
| func_0019f2e0 | 4 | 1 | 2 | 0 | 1 | 0 |  |
| func_001a5b10 | 4 | 1 | 2 | 1 | 0 | 0 | src/game/camera_input.c, src/game/camera_input.h |
| func_001ac020 | 4 | 2 | 2 | 0 | 0 | 0 | src/game/game_secondary_init.c |
| func_001ae830 | 4 | 2 | 2 | 0 | 0 | 0 | src/game/game_state_init.c, src/game/game_state_init.h |
| func_001aed20 | 4 | 2 | 2 | 0 | 0 | 0 |  |
| func_001b5400 | 4 | 1 | 2 | 1 | 0 | 0 |  |
| func_001ba660 | 4 | 2 | 2 | 0 | 0 | 0 | src/game/game_init.c |
| func_001ba960 | 4 | 2 | 2 | 0 | 0 | 0 | src/game/game_secondary_init.c, src/game/game_secondary_init.h |
| func_001bbed0 | 4 | 2 | 2 | 0 | 0 | 0 | src/game/game_frame_callback.c |
| func_001bc6d0 | 4 | 2 | 2 | 0 | 0 | 0 | src/game/boot_init.c |
| func_001bfc60 | 4 | 1 | 2 | 1 | 0 | 0 | src/io/memcard.c |
| func_001bfda0 | 4 | 1 | 2 | 1 | 0 | 0 | src/io/memcard.c |
| func_001d3110 | 4 | 2 | 2 | 0 | 0 | 0 | src/game/game_secondary_init.c |
| func_00103080 | 2 | 1 | 0 | 0 | 1 | 0 |  |
| func_0018da60 | 2 | 2 | 0 | 0 | 0 | 0 | src/memory/memory_region.c |
| func_001aee20 | 2 | 2 | 0 | 0 | 0 | 0 | src/compression/lz77_decompress.c, src/compression/lz77_decompress.h |
| func_001b7890 | 2 | 0 | 0 | 0 | 2 | 0 | src/game/game_state_manager.c |
| func_001d35a0 | 2 | 2 | 0 | 0 | 0 | 0 |  |
| func_00107d30 | 7 | 1 | 6 | 0 | 0 | 0 |  |
| func_00100e38 | 6 | 1 | 5 | 0 | 0 | 0 |  |
| func_00114800 | 4 | 1 | 3 | 0 | 0 | 0 |  |
| func_00103650 | 3 | 1 | 2 | 0 | 0 | 0 |  |
| func_00116508 | 13 | 0 | 13 | 0 | 0 | 0 |  |
| func_0011d390 | 3 | 1 | 2 | 0 | 0 | 0 |  |
| func_0018d4c0 | 3 | 1 | 2 | 0 | 0 | 0 |  |
| func_0019e880 | 3 | 1 | 2 | 0 | 0 | 0 |  |
| func_001ac100 | 3 | 1 | 2 | 0 | 0 | 0 | src/game/game_secondary_init.c |
| func_001acfe0 | 3 | 1 | 2 | 0 | 0 | 0 | src/game/game_secondary_init.c |
| func_001addb0 | 3 | 1 | 2 | 0 | 0 | 0 | src/audio/audio_stereo_setting.c |
| func_001ae0b0 | 3 | 0 | 2 | 1 | 0 | 0 |  |
| func_001ae540 | 3 | 1 | 2 | 0 | 0 | 0 |  |
| func_001ae570 | 3 | 1 | 2 | 0 | 0 | 0 |  |
| func_001ae690 | 3 | 1 | 2 | 0 | 0 | 0 | src/game/settings_buffer.c |
| func_001af3a0 | 3 | 0 | 2 | 1 | 0 | 0 | src/game/game_state_manager.c |
| func_001b2010 | 3 | 1 | 2 | 0 | 0 | 0 | src/graphics/sort_table.c |
| func_001b44c0 | 3 | 1 | 2 | 0 | 0 | 0 | src/game/boot_init.c |
| func_001b7f10 | 3 | 1 | 2 | 0 | 0 | 0 |  |
| func_001babf0 | 3 | 1 | 2 | 0 | 0 | 0 | src/graphics/screen_fade.c |
| func_001bb710 | 3 | 1 | 2 | 0 | 0 | 0 | src/graphics/fade_control.c |
| func_001befe0 | 3 | 1 | 2 | 0 | 0 | 0 | src/io/memcard.c |
| func_001d33e0 | 3 | 1 | 2 | 0 | 0 | 0 | src/game/state_buffer.c |
| func_0011d378 | 1 | 0 | 0 | 0 | 1 | 0 |  |
| func_0018d9e0 | 1 | 1 | 0 | 0 | 0 | 0 |  |
| func_001a57e0 | 1 | 1 | 0 | 0 | 0 | 0 | src/graphics/sort_table.c |
| func_001a6180 | 1 | 1 | 0 | 0 | 0 | 0 | src/game/camera_input.c |
| func_001a8a50 | 1 | 1 | 0 | 0 | 0 | 0 |  |
| func_001addd0 | 1 | 1 | 0 | 0 | 0 | 0 | src/audio/adx_stream.c |
| func_001aee10 | 1 | 1 | 0 | 0 | 0 | 0 |  |
| func_001af1f0 | 1 | 1 | 0 | 0 | 0 | 0 | src/memory/memory_region.c |
| func_001af280 | 1 | 1 | 0 | 0 | 0 | 0 | src/core/utility/array.c |
| func_001af2f0 | 1 | 1 | 0 | 0 | 0 | 0 | src/core/utility/array.c |
| func_001afe50 | 1 | 1 | 0 | 0 | 0 | 0 | src/game/game_state_init.c, src/game/game_state_init.h |
| func_001b0ce0 | 1 | 1 | 0 | 0 | 0 | 0 | src/game/entity_ready_check.c, src/game/entity_ready_check.h |
| func_001b7a70 | 1 | 1 | 0 | 0 | 0 | 0 | src/system/debug_flags.c |
| func_001bbf70 | 1 | 1 | 0 | 0 | 0 | 0 | src/game/game_state_flags.c |
| func_001bd070 | 1 | 1 | 0 | 0 | 0 | 0 | src/game/boot_load_check.c, src/game/boot_load_check.h |
| func_001a8a60 | 5 | 0 | 5 | 0 | 0 | 0 |  |
| func_0018dba0 | 3 | 0 | 3 | 0 | 0 | 0 |  |
| func_001bbe80 | 3 | 0 | 3 | 0 | 0 | 0 | src/game/game_frame_callback.c, src/game/game_frame_callback.h |
| func_00100230 | 2 | 0 | 2 | 0 | 0 | 0 |  |
| func_0011d5c8 | 2 | 0 | 2 | 0 | 0 | 0 |  |
| func_0019eb90 | 2 | 0 | 2 | 0 | 0 | 0 |  |
| func_0019f390 | 2 | 0 | 2 | 0 | 0 | 0 | src/game/frame_update.c, src/game/frame_update.h |
| func_001a17e0 | 2 | 0 | 2 | 0 | 0 | 0 | src/game/camera_update.c, src/game/camera_update.h |
| func_001a9030 | 2 | 0 | 2 | 0 | 0 | 0 | src/game/install_check.c |
| func_001ae8d0 | 2 | 0 | 2 | 0 | 0 | 0 | src/game/frame_update.c |
| func_001ae910 | 2 | 0 | 2 | 0 | 0 | 0 | src/core/timing.c, src/game/frame_update.c |
| func_001aff00 | 2 | 0 | 2 | 0 | 0 | 0 | src/game/game_state_init.c, src/game/game_state_init.h |
| func_001b3830 | 2 | 0 | 2 | 0 | 0 | 0 | src/game/boot_init.c |
| func_001b7940 | 2 | 0 | 2 | 0 | 0 | 0 | src/game/resource_queue.c, src/game/resource_queue.h |
| func_001b7ab0 | 2 | 0 | 2 | 0 | 0 | 0 | src/graphics/display_brightness.c |
| func_001ba010 | 2 | 0 | 2 | 0 | 0 | 0 | src/game/game_state_manager.c, src/game/game_state_manager.h |
| func_001ba310 | 2 | 0 | 2 | 0 | 0 | 0 | src/game/frame_update.c, src/game/frame_update.h |
| func_001ba360 | 2 | 0 | 2 | 0 | 0 | 0 | src/game/frame_update.c, src/game/frame_update.h |
| func_001ba3c0 | 2 | 0 | 2 | 0 | 0 | 0 | src/game/game_state_flags.c |
| func_001ba8b0 | 2 | 0 | 2 | 0 | 0 | 0 |  |
| func_001ba8f0 | 2 | 0 | 2 | 0 | 0 | 0 | src/game/frame_update.c |
| func_001ba9c0 | 2 | 0 | 2 | 0 | 0 | 0 | src/game/game_state_sequence.c, src/game/game_state_sequence.h |
| func_001bbf40 | 2 | 0 | 2 | 0 | 0 | 0 | src/game/boot_init.c |
| func_001bfbf0 | 2 | 0 | 2 | 0 | 0 | 0 | src/io/memcard.c |
| func_001d30b0 | 2 | 0 | 2 | 0 | 0 | 0 | src/game/frame_update.c |
| func_001123a0 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_00114190 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_00114300 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_00114380 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_00116598 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_00116c90 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_00116fb0 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_0011cb60 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_0011cba8 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_0011cbb8 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_0011d470 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_0011d5b8 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_0011d630 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_0011d678 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_00195e90 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/frame_update.c |
| func_00195ea0 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/frame_update.c |
| func_0019d440 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001a0970 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001a0980 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001a0990 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001a18c0 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/camera_update.c |
| func_001a8960 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/frame_update.c |
| func_001a8a90 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001aaca0 | – | | | | | | new function (not in the old extraction) |
| func_001ac000 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001ac0c0 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001ac8e0 | – | | | | | | new function (not in the old extraction) |
| func_001ac980 | 0 | 0 | 0 | 0 | 0 | 0 | src/audio/audio_panning.c |
| func_001ac9d0 | – | | | | | | new function (not in the old extraction) |
| func_001adb80 | – | | | | | | new function (not in the old extraction) |
| func_001ae5a0 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_state_sequence.c |
| func_001ae770 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/validate_state.c |
| func_001aef60 | 0 | 0 | 0 | 0 | 0 | 0 | src/memory/memory_region.c |
| func_001af180 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001af240 | 0 | 0 | 0 | 0 | 0 | 0 | src/core/utility/array.c |
| func_001b3430 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001b4fd0 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001b5010 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001b5040 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001b5060 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001b7a60 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001b7a80 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001b7aa0 | 0 | 0 | 0 | 0 | 0 | 0 | src/system/debug_flags.c |
| func_001b7f80 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_secondary_init.c |
| func_001b8ff0 | – | | | | | | new function (not in the old extraction) |
| func_001b9f10 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/menu_state.c, src/game/menu_state.h |
| func_001b9f60 | – | | | | | | new function (not in the old extraction) |
| func_001ba070 | – | | | | | | new function (not in the old extraction) |
| func_001ba1c0 | – | | | | | | new function (not in the old extraction) |
| func_001bb230 | 0 | 0 | 0 | 0 | 0 | 0 | src/graphics/screen_fade.c |
| func_001bbba0 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/game_state_manager.c |
| func_001bc1a0 | – | | | | | | new function (not in the old extraction) |
| func_001bfb70 | – | | | | | | new function (not in the old extraction) |
| func_001bfbc0 | 0 | 0 | 0 | 0 | 0 | 0 | src/io/memcard.c |
| func_001bfbe0 | – | | | | | | new function (not in the old extraction) |
| func_001c0bc0 | 0 | 0 | 0 | 0 | 0 | 0 | src/io/memcard.c |
| func_001c0bf0 | 0 | 0 | 0 | 0 | 0 | 0 | src/io/memcard.c |
| func_001c19e0 | 0 | 0 | 0 | 0 | 0 | 0 |  |
| func_001c69d0 | 0 | 0 | 0 | 0 | 0 | 0 | src/game/install_check.c |
| func_001dac60 | – | | | | | | new function (not in the old extraction) |
| func_001daca0 | – | | | | | | new function (not in the old extraction) |
| func_001dbdc0 | 0 | 0 | 0 | 0 | 0 | 0 | src/system/usb_keyboard.c |
| func_001dbdf0 | – | | | | | | new function (not in the old extraction) |
| func_001dc070 | – | | | | | | new function (not in the old extraction) |
| func_001dd9a0 | – | | | | | | new function (not in the old extraction) |
| func_0034cd90 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_0034d560 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_0034d9d0 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_0034da30 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_0034e0c0 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_0034e220 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_0034e310 | – | | | | | | no longer a function start (merged into a neighbour) |
| func_0034e3e0 | – | | | | | | no longer a function start (merged into a neighbour) |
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
| func_00550c10 | – | | | | | | no longer a function start (merged into a neighbour) |

## Details (functions with anything beyond ld/sd register saves)

### func_001a0010
- 64-bit shifts / sign extension: 87
- 64-bit register save/restore (ld/sd): 25
- other: 12
- register moves (daddu/move lost): 5
- 128-bit copies (lq/sq): 1
- 3-operand mult/div, mflo/mfhi: 1
    0x001a0018: sd $ra, 0x20($sp)
    0x001a0028: sq $s0, 0($sp)
    0x001a0034: move $s1, $a0
    0x001a0078: dsll32 $v0, $v0, 0

### func_0019f4e0
Ported in: src/graphics/display_settings.c, src/graphics/display_settings.h
- 64-bit register save/restore (ld/sd): 78
- register moves (daddu/move lost): 29
- 64-bit shifts / sign extension: 23
- 3-operand mult/div, mflo/mfhi: 7
- other: 4
- 128-bit copies (lq/sq): 3
    0x0019f4e8: sd $ra, 0x40($sp)
    0x0019f4f4: sq $s2, 0x20($sp)
    0x0019f4f8: move $s3, $a0
    0x0019f500: move $s2, $a1

### func_0018dca0
- register moves (daddu/move lost): 59
- 128-bit copies (lq/sq): 7
- 64-bit register save/restore (ld/sd): 2
- 3-operand mult/div, mflo/mfhi: 1
    0x0018dca4: sd $ra, 0x90($sp)
    0x0018dca8: sq $fp, 0x80($sp)
    0x0018dcb0: move $fp, $a1
    0x0018dcb4: sq $s6, 0x60($sp)

### func_00111678
- other: 26
- 64-bit shifts / sign extension: 7
- 64-bit register save/restore (ld/sd): 4
- register moves (daddu/move lost): 1
- branch-likely (control flow was a comment): 1
    0x00111678: ld $v0, 0($a0)
    0x0011167c: move $a2, $a1
    0x00111684: dsrl $a1, $a1, 0xc
    0x00111688: dsrl32 $v1, $v0, 0x14

### func_001b74b0
Ported in: src/game/game_state_manager.c, src/game/game_state_manager.h
- other: 18
- 128-bit copies (lq/sq): 8
- register moves (daddu/move lost): 5
- 64-bit register save/restore (ld/sd): 2
    0x001b74b8: sd $ra, 0x40($sp)
    0x001b74bc: sq $s3, 0x30($sp)
    0x001b74c0: sq $s2, 0x20($sp)
    0x001b74c4: sq $s1, 0x10($sp)

### func_001176a8
- register moves (daddu/move lost): 27
- 64-bit register save/restore (ld/sd): 20
    0x001176ac: sd $s1, 0x30($sp)
    0x001176b0: move $s1, $a0
    0x001176b4: sd $fp, 0xa0($sp)
    0x001176b8: sd $s7, 0x90($sp)

### func_001ab530
- 64-bit shifts / sign extension: 22
- 64-bit register save/restore (ld/sd): 5
- 128-bit copies (lq/sq): 4
- register moves (daddu/move lost): 1
    0x001ab538: sd $ra, 0x50($sp)
    0x001ab53c: sq $s4, 0x40($sp)
    0x001ab544: sq $s2, 0x20($sp)
    0x001ab54c: sq $s0, 0($sp)

### func_001ac220
- register moves (daddu/move lost): 10
- 64-bit shifts / sign extension: 8
- 128-bit copies (lq/sq): 7
- 64-bit register save/restore (ld/sd): 3
- 3-operand mult/div, mflo/mfhi: 2
    0x001ac228: sd $ra, 0x90($sp)
    0x001ac230: sq $fp, 0x80($sp)
    0x001ac240: sq $s6, 0x60($sp)
    0x001ac250: sq $s4, 0x40($sp)

### func_001aaf50
- register moves (daddu/move lost): 25
- 64-bit register save/restore (ld/sd): 2
- 128-bit copies (lq/sq): 1
    0x001aaf54: move $a0, $zero
    0x001aaf58: sd $ra, 0x20($sp)
    0x001aaf64: sq $s0, 0($sp)
    0x001aaf74: move $a0, $zero

### func_001c2e20
Ported in: src/io/memcard.c
- register moves (daddu/move lost): 23
- 64-bit register save/restore (ld/sd): 3
- 128-bit copies (lq/sq): 1
    0x001c2e28: sd $ra, 0x10($sp)
    0x001c2e2c: sq $s0, 0($sp)
    0x001c2ebc: move $v0, $zero
    0x001c2ecc: ld $ra, 0x10($sp)

### func_00113448
- 64-bit register save/restore (ld/sd): 16
- 64-bit shifts / sign extension: 16
- register moves (daddu/move lost): 3
- multimedia (MMI): 1
- 128-bit copies (lq/sq): 1
    0x00113474: sd $ra, 0($sp)
    0x00113488: move $t6, $a0
    0x00113494: move $a2, $zero
    0x00113510: move $v0, $zero

### func_001a0c10
- register moves (daddu/move lost): 19
- 64-bit register save/restore (ld/sd): 3
- 128-bit copies (lq/sq): 3
    0x001a0c14: sd $ra, 0x40($sp)
    0x001a0c1c: sq $s2, 0x20($sp)
    0x001a0c20: move $s3, $a0
    0x001a0c28: move $s2, $a1

### func_001a05c0
- 64-bit register save/restore (ld/sd): 20
- 64-bit shifts / sign extension: 14
- register moves (daddu/move lost): 4
- 128-bit copies (lq/sq): 1
- other: 1
    0x001a05c8: sd $ra, 0x10($sp)
    0x001a05cc: dsll32 $t1, $v0, 0
    0x001a05d0: sq $s0, 0($sp)
    0x001a05fc: dsll32 $a3, $a3, 0

### func_001ae1b0
Ported in: src/audio/adx_stream.c
- register moves (daddu/move lost): 14
- 128-bit copies (lq/sq): 5
- 64-bit register save/restore (ld/sd): 2
    0x001ae1b4: sd $ra, 0x70($sp)
    0x001ae1b8: sq $s6, 0x60($sp)
    0x001ae1c0: move $s6, $a0
    0x001ae1c4: sq $s4, 0x40($sp)

### func_001174d8
- register moves (daddu/move lost): 18
- 64-bit register save/restore (ld/sd): 10
    0x001174dc: sd $s1, 0x30($sp)
    0x001174e0: sd $s3, 0x50($sp)
    0x001174e4: move $s1, $a0
    0x001174e8: sd $s2, 0x40($sp)

### func_0019f420
- register moves (daddu/move lost): 14
- 64-bit register save/restore (ld/sd): 2
- 128-bit copies (lq/sq): 2
- 64-bit shifts / sign extension: 2
    0x0019f428: sd $ra, 0x30($sp)
    0x0019f42c: move $a1, $zero
    0x0019f430: sq $s2, 0x20($sp)
    0x0019f438: sq $s0, 0($sp)

### func_001a6030
Ported in: src/game/camera_input.c
- register moves (daddu/move lost): 12
- 64-bit register save/restore (ld/sd): 2
- 128-bit copies (lq/sq): 2
- 3-operand mult/div, mflo/mfhi: 2
- 64-bit shifts / sign extension: 2
    0x001a6034: sd $ra, 0x40($sp)
    0x001a603c: sq $s1, 0x20($sp)
    0x001a6044: move $s1, $a0
    0x001a605c: move $s0, $a1

### func_001bc1b0
Ported in: src/game/install_check.c
- other: 18
- 64-bit register save/restore (ld/sd): 2
    0x001bc1b0: addiu $sp, $sp, -0x10
    0x001bc1b4: sd $ra, 0($sp)
    0x001bc1b8: lw $v1, -0x6330($gp)
    0x001bc1bc: bnez $v1, 0x1bc1f4

### func_001c2620
- register moves (daddu/move lost): 13
- 128-bit copies (lq/sq): 4
- 64-bit register save/restore (ld/sd): 2
    0x001c2624: sd $ra, 0x60($sp)
    0x001c262c: sq $s4, 0x40($sp)
    0x001c2634: sq $s2, 0x20($sp)
    0x001c2640: move $s2, $a0

### func_001af020
Ported in: src/memory/memory_region.c
- other: 7
- 128-bit copies (lq/sq): 6
- register moves (daddu/move lost): 3
- 64-bit register save/restore (ld/sd): 2
    0x001af024: sd $ra, 0x30($sp)
    0x001af028: sq $s2, 0x20($sp)
    0x001af02c: sq $s1, 0x10($sp)
    0x001af030: move $s2, $a0

### func_001c73b0
Ported in: src/io/memcard.c
- register moves (daddu/move lost): 13
- 128-bit copies (lq/sq): 3
- 64-bit register save/restore (ld/sd): 2
    0x001c73b4: sd $ra, 0x40($sp)
    0x001c73bc: sq $s2, 0x20($sp)
    0x001c73c0: move $s3, $a0
    0x001c73c8: move $s2, $a1

### func_001dbf30
Ported in: src/system/usb_keyboard.c
- register moves (daddu/move lost): 13
- 128-bit copies (lq/sq): 3
- 64-bit register save/restore (ld/sd): 2
    0x001dbf38: sd $ra, 0x40($sp)
    0x001dbf40: sq $s2, 0x20($sp)
    0x001dbf48: sq $s0, 0($sp)
    0x001dbf54: move $s0, $a0

### func_001dd9c0
Ported in: src/game/install_check.c
- register moves (daddu/move lost): 12
- 64-bit register save/restore (ld/sd): 2
- 128-bit copies (lq/sq): 2
- 64-bit shifts / sign extension: 2
    0x001dd9c4: sd $ra, 0x30($sp)
    0x001dd9c8: sq $s2, 0x20($sp)
    0x001dd9d0: move $s2, $a0
    0x001dd9d4: sq $s0, 0($sp)

### func_0019ee10
Ported in: src/graphics/texture_slot.c, src/graphics/texture_slot.h
- register moves (daddu/move lost): 12
- 128-bit copies (lq/sq): 4
    0x0019ee14: move $t8, $zero
    0x0019ee18: sq $s4, 0x40($sp)
    0x0019ee20: sq $s2, 0x20($sp)
    0x0019ee28: sq $s0, 0($sp)

### func_0018d2f0
- 64-bit register save/restore (ld/sd): 7
- register moves (daddu/move lost): 6
- 64-bit shifts / sign extension: 4
- 128-bit copies (lq/sq): 2
- other: 2
- multimedia (MMI): 1
    0x0018d2f8: sd $ra, 0x30($sp)
    0x0018d300: sq $s2, 0x20($sp)
    0x0018d310: sq $s0, 0($sp)
    0x0018d3bc: daddiu $a2, $zero, 0x40

### func_00113130
- register moves (daddu/move lost): 12
- VU0 / COP2: 3
- 64-bit register save/restore (ld/sd): 2
    0x00113134: move $a1, $zero
    0x0011313c: sd $ra, 0($sp)
    0x00113160: move $v0, $a1
    0x00113180: move $v0, $a1

### func_001dd810
- register moves (daddu/move lost): 9
- 128-bit copies (lq/sq): 3
- 64-bit register save/restore (ld/sd): 2
- 64-bit shifts / sign extension: 2
    0x001dd814: sd $ra, 0x40($sp)
    0x001dd81c: sq $s2, 0x20($sp)
    0x001dd82c: sq $s0, 0($sp)
    0x001dd838: move $s2, $a0

### func_00116d40
- 64-bit register save/restore (ld/sd): 16
- register moves (daddu/move lost): 8
    0x00116d44: sd $ra, 0x30($sp)
    0x00116d48: sd $s2, 0x20($sp)
    0x00116d4c: sd $s1, 0x10($sp)
    0x00116d54: sd $s0, 0($sp)
- WRONG TAIL-CALL NAME: 0x00116d78: j 0x11d378 was named func_0011d390

### func_001a5890
- register moves (daddu/move lost): 10
- 64-bit register save/restore (ld/sd): 7
- 128-bit copies (lq/sq): 3
    0x001a5894: sd $ra, 0x10($sp)
    0x001a589c: sq $s0, 0($sp)
    0x001a58ac: move $v0, $zero
    0x001a58fc: sq $a1, 0($t0)

### func_00196050
- register moves (daddu/move lost): 10
- 64-bit register save/restore (ld/sd): 3
- 64-bit shifts / sign extension: 2
- 128-bit copies (lq/sq): 1
    0x00196054: sd $ra, 0x20($sp)
    0x0019605c: sq $s0, 0($sp)
    0x001960c8: ld $ra, 0x20($sp)
    0x0019616c: move $a1, $a3

### func_001ad600
Ported in: src/audio/audio_channel_init.c
- register moves (daddu/move lost): 5
- 128-bit copies (lq/sq): 4
- 3-operand mult/div, mflo/mfhi: 4
- 64-bit register save/restore (ld/sd): 2
    0x001ad604: sd $ra, 0x50($sp)
    0x001ad608: sq $s4, 0x40($sp)
    0x001ad610: sq $s2, 0x20($sp)
    0x001ad618: sq $s0, 0($sp)

### func_0018ccc0
- register moves (daddu/move lost): 8
- 128-bit copies (lq/sq): 4
- 64-bit register save/restore (ld/sd): 2
    0x0018ccc4: sd $ra, 0x50($sp)
    0x0018ccc8: sq $s4, 0x40($sp)
    0x0018ccd0: sq $s2, 0x20($sp)
    0x0018ccd4: move $s3, $a0

### func_001a8dd0
Ported in: src/io/file_loader.c
- register moves (daddu/move lost): 11
- 64-bit register save/restore (ld/sd): 2
- 128-bit copies (lq/sq): 1
    0x001a8dd4: move $v0, $a0
    0x001a8dd8: sd $ra, 0x20($sp)
    0x001a8de4: move $s1, $a1
    0x001a8de8: sq $s0, 0($sp)

### func_001bc750
Ported in: src/game/boot_load_wait.c, src/game/boot_load_wait.h
- register moves (daddu/move lost): 11
- 64-bit register save/restore (ld/sd): 2
- 128-bit copies (lq/sq): 1
    0x001bc758: sd $ra, 0x20($sp)
    0x001bc760: sq $s0, 0($sp)
    0x001bc768: move $s0, $a0
    0x001bc780: move $a0, $zero

### func_00132478
- 64-bit register save/restore (ld/sd): 9
- register moves (daddu/move lost): 2
    0x0013247c: sd $s1, 8($sp)
    0x00132480: move $s1, $a0
    0x00132484: sd $s0, 0($sp)
    0x0013248c: sd $ra, 0x10($sp)
- WRONG TAIL-CALL NAME: 0x001324a4: j 0x127d90 was named func_00127de8
- WRONG TAIL-CALL NAME: 0x001324d8: j 0x12c4b8 was named func_0012c4d0
- 9 instructions of the old file now belong to another function (boundary moved): 0x001324e0..

### func_001b5920
- register moves (daddu/move lost): 4
- other: 4
- 64-bit register save/restore (ld/sd): 3
- 64-bit shifts / sign extension: 2
- 128-bit copies (lq/sq): 1
    0x001b5928: sd $ra, 0x10($sp)
    0x001b592c: sq $s0, 0($sp)
    0x001b5968: ld $ra, 0x10($sp)
    0x001b597c: move $a1, $zero

### func_001bbfb0
- register moves (daddu/move lost): 9
- 64-bit register save/restore (ld/sd): 3
- 128-bit copies (lq/sq): 2
    0x001bbfb8: sd $ra, 0x30($sp)
    0x001bbfbc: sq $s2, 0x20($sp)
    0x001bbfc4: sq $s0, 0($sp)
    0x001bbfec: ld $ra, 0x30($sp)

### func_00198130
- 64-bit register save/restore (ld/sd): 7
- 64-bit shifts / sign extension: 6
- register moves (daddu/move lost): 3
- 128-bit copies (lq/sq): 1
    0x00198138: sd $ra, 0x10($sp)
    0x0019813c: sq $s0, 0($sp)
    0x00198140: move $s0, $a0
    0x00198154: dsll $a1, $v1, 0x10

### func_00101d28
- 64-bit register save/restore (ld/sd): 14
- register moves (daddu/move lost): 9
    0x00101d2c: sd $s2, 0x30($sp)
    0x00101d30: move $s2, $a0
    0x00101d34: sd $ra, 0x50($sp)
    0x00101d38: sd $s3, 0x40($sp)

### func_00113630
- register moves (daddu/move lost): 8
- 64-bit register save/restore (ld/sd): 3
- 64-bit shifts / sign extension: 2
    0x00113638: sd $ra, 0($sp)
    0x00113640: move $a3, $a0
    0x00113644: move $t0, $a1
    0x00113654: move $a2, $zero

### func_001a1aa0
- register moves (daddu/move lost): 7
- 128-bit copies (lq/sq): 3
- 64-bit register save/restore (ld/sd): 2
    0x001a1aa4: sd $ra, 0x40($sp)
    0x001a1aac: sq $s2, 0x20($sp)
    0x001a1ab4: sq $s0, 0($sp)
    0x001a1abc: move $s0, $a0

### func_001ae950
Ported in: src/game/boot_init.c
- register moves (daddu/move lost): 9
- 64-bit register save/restore (ld/sd): 2
- 128-bit copies (lq/sq): 1
    0x001ae95c: sd $ra, 0x10($sp)
    0x001ae960: sq $s0, 0($sp)
    0x001ae96c: move $s0, $a0
    0x001ae98c: move $a1, $zero

### func_001baa30
- register moves (daddu/move lost): 9
- 64-bit register save/restore (ld/sd): 2
- 128-bit copies (lq/sq): 1
    0x001baa38: sd $ra, 0x10($sp)
    0x001baa40: sq $s0, 0($sp)
    0x001baa7c: move $a1, $v0
    0x001baa88: move $a0, $zero

### func_00107c70
- register moves (daddu/move lost): 5
- multimedia (MMI): 2
- 128-bit copies (lq/sq): 2
- 64-bit shifts / sign extension: 1
- 64-bit register save/restore (ld/sd): 1
    0x00107c78: move $v1, $a0
    0x00107c84: move $a3, $a0
    0x00107c90: move $t0, $t1
    0x00107c94: dsll $v1, $t0, 8

### func_001178e0
- 64-bit register save/restore (ld/sd): 6
- register moves (daddu/move lost): 5
    0x001178e4: sd $s1, 0x10($sp)
    0x001178e8: sd $s0, 0($sp)
    0x001178ec: move $s1, $a0
    0x001178f0: sd $ra, 0x20($sp)
- WRONG TAIL-CALL NAME: 0x0011796c: j 0x11d378 was named func_0011d390
- 51 instructions of the old file now belong to another function (boundary moved): 0x00117974..

### func_00116ac8
- register moves (daddu/move lost): 9
- 64-bit register save/restore (ld/sd): 2
    0x00116ac8: move $v0, $a2
    0x00116acc: move $v1, $a3
    0x00116ad0: move $t3, $t0
    0x00116ad8: move $t2, $t1

### func_001b45a0
Ported in: src/graphics/game_font.c
- register moves (daddu/move lost): 6
- 64-bit register save/restore (ld/sd): 2
- 64-bit shifts / sign extension: 2
- 128-bit copies (lq/sq): 1
    0x001b45a8: sd $ra, 0x20($sp)
    0x001b45b4: sq $s0, 0($sp)
    0x001b45b8: move $s1, $a0
    0x001b45c8: dsll32 $s1, $a0, 1

### func_0017fe30
- 64-bit register save/restore (ld/sd): 2
- VU0 / COP2: 2
- 128-bit copies (lq/sq): 2
    0x0017fe34: sd $ra, 0($sp)
    0x0017fe68: cfc2 $t0, $vi28
    0x0017fe70: ctc2 $t0, $vi28
    0x0017fe8c: sq $v1, 0($a2)
- WRONG TAIL-CALL NAME: 0x0017fea0: j 0x11d378 was named func_0011d390

### func_001bb0a0
Ported in: src/graphics/screen_fade.c
- 64-bit shifts / sign extension: 4
- 64-bit register save/restore (ld/sd): 3
- register moves (daddu/move lost): 2
- 3-operand mult/div, mflo/mfhi: 2
    0x001bb0a4: sd $ra, 0($sp)
    0x001bb0b8: move $a1, $zero
    0x001bb0d8: move $a1, $a0
    0x001bb0e0: ld $ra, 0($sp)

### func_001ade90
Ported in: src/audio/audio_channel_fade.c, src/audio/audio_channel_fade.h
- register moves (daddu/move lost): 4
- 128-bit copies (lq/sq): 3
- 64-bit register save/restore (ld/sd): 2
- 3-operand mult/div, mflo/mfhi: 1
    0x001ade98: sd $ra, 0x60($sp)
    0x001adea4: sq $s3, 0x40($sp)
    0x001adeac: sq $s1, 0x20($sp)
    0x001adec4: move $s4, $zero

### func_001c32d0
Ported in: src/io/memcard.c
- register moves (daddu/move lost): 7
- 64-bit register save/restore (ld/sd): 2
- 128-bit copies (lq/sq): 1
    0x001c32d4: sd $ra, 0x10($sp)
    0x001c32d8: sq $s0, 0($sp)
    0x001c32e8: move $s0, $a0
    0x001c3344: move $a0, $s0

### func_001daef0
Ported in: src/audio/sound_bank.c
- register moves (daddu/move lost): 7
- 64-bit register save/restore (ld/sd): 2
- 128-bit copies (lq/sq): 1
    0x001daef4: sd $ra, 0x20($sp)
    0x001daefc: sq $s0, 0($sp)
    0x001daf00: move $s1, $a1
    0x001daf04: move $s0, $a0

### func_001a0850
- 64-bit register save/restore (ld/sd): 10
- 64-bit shifts / sign extension: 5
- register moves (daddu/move lost): 2
    0x001a0860: sd $ra, 0($sp)
    0x001a0870: move $v0, $zero
    0x001a0880: sd $v0, 0x75c0($at)
    0x001a0894: sd $v0, 0x75c0($at)

### func_00100ea8
- 64-bit register save/restore (ld/sd): 8
- register moves (daddu/move lost): 7
    0x00100eac: sd $s1, 0x10($sp)
    0x00100eb0: sd $s0, 0($sp)
    0x00100eb4: move $s1, $a0
    0x00100eb8: sd $ra, 0x30($sp)

### func_00113098
- 64-bit register save/restore (ld/sd): 7
- 64-bit shifts / sign extension: 6
- register moves (daddu/move lost): 1
    0x0011309c: sd $s0, 0($sp)
    0x001130a0: sd $ra, 0x10($sp)
    0x001130ac: move $s0, $v0
    0x001130d0: ld $ra, 0x10($sp)

### func_00112170
Ported in: src/system/system_timing.c, src/system/system_timing.h
- 64-bit register save/restore (ld/sd): 6
- 64-bit shifts / sign extension: 4
- register moves (daddu/move lost): 3
    0x00112174: sd $a0, 0x20($sp)
    0x0011217c: sd $ra, 0x30($sp)
    0x00112184: move $a1, $sp
    0x00112188: move $v0, $zero

### func_001bb740
Ported in: src/game/game_state_manager.c
- 64-bit shifts / sign extension: 4
- 64-bit register save/restore (ld/sd): 3
- register moves (daddu/move lost): 2
- 128-bit copies (lq/sq): 1
    0x001bb744: sd $ra, 0x10($sp)
    0x001bb748: sq $s0, 0($sp)
    0x001bb778: ld $ra, 0x10($sp)
    0x001bb80c: dsll32 $v1, $a1, 8

### func_001bc2a0
Ported in: src/game/game_frame_callback.c
- register moves (daddu/move lost): 4
- 64-bit register save/restore (ld/sd): 3
- 64-bit shifts / sign extension: 2
- 128-bit copies (lq/sq): 1
    0x001bc2a4: sd $ra, 0x10($sp)
    0x001bc2a8: sq $s0, 0($sp)
    0x001bc2b8: move $s0, $a0
    0x001bc2e0: dsll32 $a0, $v0, 0x18

### func_001a8e70
Ported in: src/io/resource_loader.c, src/io/resource_loader.h
- register moves (daddu/move lost): 5
- 64-bit register save/restore (ld/sd): 2
- 128-bit copies (lq/sq): 2
    0x001a8e74: sd $ra, 0x30($sp)
    0x001a8e78: sq $s2, 0x20($sp)
    0x001a8e80: move $s1, $a0
    0x001a8e8c: sq $s0, 0($sp)

### func_001bef00
Ported in: src/io/memcard.c
- register moves (daddu/move lost): 4
- 128-bit copies (lq/sq): 3
- 64-bit register save/restore (ld/sd): 2
    0x001bef04: move $a1, $zero
    0x001bef08: sd $ra, 0x40($sp)
    0x001bef14: sq $s2, 0x20($sp)
    0x001bef24: sq $s0, 0($sp)

### func_00111f90
- 64-bit register save/restore (ld/sd): 7
- 64-bit shifts / sign extension: 4
- register moves (daddu/move lost): 2
    0x00111f9c: sd $ra, 0x20($sp)
    0x00111fcc: dsll32 $v0, $v0, 0x10
    0x00111fd4: ld $ra, 0x20($sp)
    0x00111fe0: sd $v0, 0x10($sp)

### func_001b8000
- register moves (daddu/move lost): 2
    0x001b8000: move $a1, $a0
    0x001b8004: move $a2, $zero
- WRONG TAIL-CALL NAME: 0x001b8008: j 0x1b8b20 was named func_001b8b40
- 83 instructions of the old file now belong to another function (boundary moved): 0x001b8018..

### func_0018cd80
- 128-bit copies (lq/sq): 3
- register moves (daddu/move lost): 3
- 64-bit register save/restore (ld/sd): 2
    0x0018cd88: sd $ra, 0x40($sp)
    0x0018cd90: sq $s2, 0x20($sp)
    0x0018cd94: move $s3, $a0
    0x0018cd9c: move $s2, $a1

### func_0019f080
Ported in: src/graphics/graphics_init.c, src/graphics/graphics_init.h, src/graphics/texture_slot.c, src/graphics/texture_slot.h
- register moves (daddu/move lost): 6
- 64-bit register save/restore (ld/sd): 2
    0x0019f084: sd $ra, 0($sp)
    0x0019f09c: move $v0, $zero
    0x0019f0cc: move $a1, $a0
    0x0019f0d0: move $a3, $zero

### func_001b76c0
Ported in: src/game/game_state_manager.c, src/game/game_state_manager.h
- register moves (daddu/move lost): 3
- 64-bit shifts / sign extension: 2
- 64-bit register save/restore (ld/sd): 2
- 128-bit copies (lq/sq): 1
    0x001b76c4: dsll32 $v1, $a1, 0x10
    0x001b76c8: sd $ra, 0x20($sp)
    0x001b76cc: dsra32 $v1, $v1, 0x10
    0x001b76d8: sq $s0, 0($sp)

### func_001b7720
- register moves (daddu/move lost): 3
- 64-bit shifts / sign extension: 2
- 64-bit register save/restore (ld/sd): 2
- 128-bit copies (lq/sq): 1
    0x001b7724: dsll32 $v1, $a1, 0x10
    0x001b7728: sd $ra, 0x20($sp)
    0x001b772c: dsra32 $v1, $v1, 0x10
    0x001b7738: sq $s0, 0($sp)

### func_001bb890
Ported in: src/game/frame_update.c
- register moves (daddu/move lost): 5
- 64-bit register save/restore (ld/sd): 2
- 128-bit copies (lq/sq): 1
    0x001bb894: sd $ra, 0x10($sp)
    0x001bb898: sq $s0, 0($sp)
    0x001bb8bc: move $a1, $zero
    0x001bb8d4: move $a1, $zero

### func_001bfcb0
Ported in: src/io/memcard.c
- 128-bit copies (lq/sq): 4
- 64-bit register save/restore (ld/sd): 2
- register moves (daddu/move lost): 2
    0x001bfcb8: sd $ra, 0x50($sp)
    0x001bfcc0: sq $s4, 0x40($sp)
    0x001bfcd0: sq $s2, 0x20($sp)
    0x001bfcd4: move $s3, $a1

### func_001d3ae0
- register moves (daddu/move lost): 4
- 64-bit register save/restore (ld/sd): 2
- 128-bit copies (lq/sq): 2
    0x001d3ae4: sd $ra, 0x30($sp)
    0x001d3ae8: sq $s2, 0x20($sp)
    0x001d3af0: move $s2, $a0
    0x001d3af4: sq $s0, 0($sp)

### func_001a1910
Ported in: src/game/camera_update.c
- 64-bit shifts / sign extension: 5
- register moves (daddu/move lost): 1
    0x001a1910: move $t1, $zero
    0x001a1920: dsll32 $t0, $t1, 0x10
    0x001a1928: dsra32 $t0, $t0, 0x10
    0x001a1974: dsll32 $t1, $v1, 0x10
- 1 instructions of the old file now belong to another function (boundary moved): 0x001a198c..

### func_001030a8
- 64-bit register save/restore (ld/sd): 6
- register moves (daddu/move lost): 5
    0x001030b0: sd $s1, 0x30($sp)
    0x001030b8: sd $s0, 0x20($sp)
    0x001030c0: sd $ra, 0x40($sp)
    0x001030c8: move $s0, $a0

### func_001b7490
Ported in: src/game/game_state_sequence.c
- register moves (daddu/move lost): 1
    0x001b7494: move $a1, $zero
- WRONG TAIL-CALL NAME: 0x001b749c: j 0x107c70 was named func_00107d30
- 123 instructions of the old file now belong to another function (boundary moved): 0x001b74a4..

### func_001b9ef0
Ported in: src/game/menu_state.c, src/game/menu_state.h
- register moves (daddu/move lost): 1
    0x001b9ef4: move $a1, $zero
- WRONG TAIL-CALL NAME: 0x001b9efc: j 0x107c70 was named func_00107d30
- 23 instructions of the old file now belong to another function (boundary moved): 0x001b9f04..

### func_001ba060
- register moves (daddu/move lost): 1
    0x001ba064: move $a0, $zero
- WRONG TAIL-CALL NAME: 0x001ba060: j 0x1ba010 was named func_001ba060
- 31 instructions of the old file now belong to another function (boundary moved): 0x001ba068..

### func_001bbb80
- register moves (daddu/move lost): 1
    0x001bbb84: move $a1, $zero
- WRONG TAIL-CALL NAME: 0x001bbb8c: j 0x107c70 was named func_00107d30
- 86 instructions of the old file now belong to another function (boundary moved): 0x001bbb94..

### func_001dac50
Ported in: src/game/boot_init.c
- register moves (daddu/move lost): 1
    0x001dac54: move $a1, $zero
- WRONG TAIL-CALL NAME: 0x001dac58: j 0x1daef0 was named func_001daf80
- 57 instructions of the old file now belong to another function (boundary moved): 0x001dac60..

### func_0011d4b8
- 64-bit register save/restore (ld/sd): 16
- register moves (daddu/move lost): 4
    0x0011d4c0: sd $s5, 0x50($sp)
    0x0011d4c4: sd $s4, 0x40($sp)
    0x0011d4cc: sd $s3, 0x30($sp)
    0x0011d4d4: sd $s2, 0x20($sp)

### func_001a8990
Ported in: src/game/frame_update.c, src/game/frame_update.h
- 64-bit register save/restore (ld/sd): 4
- 64-bit shifts / sign extension: 3
- register moves (daddu/move lost): 2
    0x001a8994: sd $ra, 0($sp)
    0x001a89bc: ld $v0, 0x1000($at)
    0x001a89c0: dsrl $v0, $v0, 0xd
    0x001a89cc: dsll32 $v0, $v0, 0

### func_001c2a50
Ported in: src/io/memcard.c
- register moves (daddu/move lost): 4
- 64-bit register save/restore (ld/sd): 3
- 128-bit copies (lq/sq): 1
    0x001c2a58: sd $ra, 0x20($sp)
    0x001c2a60: sq $s0, 0($sp)
    0x001c2a64: move $s1, $a0
    0x001c2a70: move $s0, $a1

### func_00195ec0
- register moves (daddu/move lost): 5
- 64-bit register save/restore (ld/sd): 2
    0x00195ec4: sd $ra, 0($sp)
    0x00195ef8: move $a0, $zero
    0x00195f00: move $a1, $zero
    0x00195f1c: move $a1, $zero

### func_001a5cf0
- register moves (daddu/move lost): 4
- 64-bit register save/restore (ld/sd): 2
- 128-bit copies (lq/sq): 1
    0x001a5d00: sd $ra, 0x10($sp)
    0x001a5d0c: sq $s0, 0($sp)
    0x001a5d1c: move $s0, $a0
    0x001a5d24: move $v0, $zero

### func_001b2080
Ported in: src/graphics/sort_table.c
- register moves (daddu/move lost): 3
- 64-bit register save/restore (ld/sd): 2
- 128-bit copies (lq/sq): 1
- other: 1
    0x001b2084: sd $ra, 0x10($sp)
    0x001b2088: sq $s0, 0($sp)
    0x001b208c: move $s0, $zero
    0x001b2094: move $a1, $zero

### func_001b7390
- 64-bit register save/restore (ld/sd): 2
- register moves (daddu/move lost): 2
- 64-bit shifts / sign extension: 2
- 128-bit copies (lq/sq): 1
    0x001b7398: sd $ra, 0x10($sp)
    0x001b739c: sq $s0, 0($sp)
    0x001b73e4: move $a1, $zero
    0x001b740c: move $a1, $zero

### func_001b7790
Ported in: src/game/game_state_manager.c
- 64-bit shifts / sign extension: 2
- 64-bit register save/restore (ld/sd): 2
- register moves (daddu/move lost): 2
- 128-bit copies (lq/sq): 1
    0x001b7790: dsll32 $v0, $a0, 0x10
    0x001b7798: dsra32 $v0, $v0, 0x10
    0x001b779c: sd $ra, 0x10($sp)
    0x001b77a4: sq $s0, 0($sp)

### func_001dbe10
Ported in: src/system/usb_keyboard.c
- register moves (daddu/move lost): 4
- 64-bit register save/restore (ld/sd): 2
- 128-bit copies (lq/sq): 1
    0x001dbe14: sd $ra, 0x10($sp)
    0x001dbe18: sq $s0, 0($sp)
    0x001dbe24: move $s0, $a0
    0x001dbe40: move $v0, $zero

### func_001dbe90
Ported in: src/system/usb_keyboard.c
- register moves (daddu/move lost): 4
- 64-bit register save/restore (ld/sd): 2
- 128-bit copies (lq/sq): 1
    0x001dbe94: sd $ra, 0x10($sp)
    0x001dbe98: sq $s0, 0($sp)
    0x001dbe9c: move $s0, $a0
    0x001dbeb8: move $a0, $zero

### func_001123b0
- VU0 / COP2: 2
- 128-bit copies (lq/sq): 2
- register moves (daddu/move lost): 1
    0x001123cc: move $a0, $zero
    0x001123d8: cfc2 $a0, $vi28
    0x001123e0: ctc2 $a0, $vi28
    0x00112404: sq $a0, 0($a2)

### func_001c0c00
Ported in: src/io/memcard.c
- register moves (daddu/move lost): 5
    0x001c0c24: move $t0, $a0
    0x001c0c28: move $a3, $zero
    0x001c0c80: move $a1, $zero
    0x001c0c84: move $a3, $zero

### func_001005b0
- 64-bit register save/restore (ld/sd): 9
- register moves (daddu/move lost): 4
    0x001005b8: sd $s1, 0x30($sp)
    0x001005c0: sd $ra, 0x50($sp)
    0x001005c8: sd $s2, 0x40($sp)
    0x001005d0: sd $s0, 0x20($sp)

### func_00114770
- 64-bit register save/restore (ld/sd): 2
    0x00114774: sd $ra, 0($sp)
    0x001147ec: ld $ra, 0($sp)
- WRONG TAIL-CALL NAME: 0x001147f0: j 0x11d378 was named func_0011d390

### func_00100250
- 64-bit register save/restore (ld/sd): 6
- register moves (daddu/move lost): 4
    0x00100254: sd $s1, 0x10($sp)
    0x00100258: move $s1, $a0
    0x0010025c: sd $ra, 0x20($sp)
    0x00100260: sd $s0, 0($sp)

### func_001033b0
- 64-bit register save/restore (ld/sd): 6
- register moves (daddu/move lost): 4
    0x001033b4: sd $s0, 0($sp)
    0x001033b8: move $s0, $a0
    0x001033bc: sd $s1, 0x10($sp)
    0x001033c0: sd $ra, 0x20($sp)

### func_00106ee8
- 64-bit register save/restore (ld/sd): 6
- register moves (daddu/move lost): 4
    0x00106eec: sd $s0, 0($sp)
    0x00106ef4: sd $s1, 8($sp)
    0x00106ef8: move $s1, $a0
    0x00106efc: sd $ra, 0x10($sp)

### func_00116f08
- 64-bit register save/restore (ld/sd): 6
- register moves (daddu/move lost): 4
    0x00116f0c: sd $s1, 0x10($sp)
    0x00116f10: sd $s0, 0($sp)
    0x00116f14: sd $ra, 0x20($sp)
    0x00116f1c: move $s1, $a0

### func_0018daf0
- WRONG TAIL-CALL NAME: 0x0018daf0: j 0x1a0a20 was named func_001a0a30
- 16 instructions of the old file now belong to another function (boundary moved): 0x0018daf4..

### func_001a09a0
- WRONG TAIL-CALL NAME: 0x001a09a4: j 0x197a10 was named func_00198130
- 126 instructions of the old file now belong to another function (boundary moved): 0x001a09ac..

### func_001a1590
- WRONG TAIL-CALL NAME: 0x001a1598: j 0x1a14c0 was named func_001a1530
- 95 instructions of the old file now belong to another function (boundary moved): 0x001a15a0..

### func_001a19f0
- WRONG TAIL-CALL NAME: 0x001a19f0: j 0x1a5a90 was named func_001a5ad0
- 4 instructions of the old file now belong to another function (boundary moved): 0x001a19f4..

### func_001aea70
- WRONG TAIL-CALL NAME: 0x001aeaac: j 0x1aefd0 was named func_001aefe0
- 17 instructions of the old file now belong to another function (boundary moved): 0x001aeab4..

### func_001aeef0
Ported in: src/game/boot_init.c
- WRONG TAIL-CALL NAME: 0x001aef58: j 0x1aefd0 was named func_001aefe0
- 26 instructions of the old file now belong to another function (boundary moved): 0x001aef60..

### func_001aefd0
Ported in: src/graphics/render_state_manager.c, src/graphics/render_state_manager.h
- WRONG TAIL-CALL NAME: 0x001aefd0: j 0x196050 was named func_001972e0
- 9 instructions of the old file now belong to another function (boundary moved): 0x001aefd8..

### func_001af010
Ported in: src/graphics/screen_offset.c
- WRONG TAIL-CALL NAME: 0x001af010: j 0x198aa0 was named func_00198ac0
- 38 instructions of the old file now belong to another function (boundary moved): 0x001af014..

### func_001b07d0
- WRONG TAIL-CALL NAME: 0x001b07d8: j 0x107c70 was named func_00107d30
- 5 instructions of the old file now belong to another function (boundary moved): 0x001b07e0..

### func_001bbab0
Ported in: src/graphics/fade_control.c
- WRONG TAIL-CALL NAME: 0x001bbad4: j 0x1bbb80 was named func_001bbba0
- 40 instructions of the old file now belong to another function (boundary moved): 0x001bbadc..

### func_001bc190
- WRONG TAIL-CALL NAME: 0x001bc190: j 0x1bc6c0 was named func_001bc6d0
- 25 instructions of the old file now belong to another function (boundary moved): 0x001bc194..

### func_001bfb20
Ported in: src/io/memcard.c
- WRONG TAIL-CALL NAME: 0x001bfb64: j 0x10ac68 was named func_0010ae00
- 18 instructions of the old file now belong to another function (boundary moved): 0x001bfb6c..

### func_0011d688
- 64-bit register save/restore (ld/sd): 4
- register moves (daddu/move lost): 4
    0x0011d68c: sd $s0, 0x10($sp)
    0x0011d690: sd $ra, 0x20($sp)
    0x0011d698: move $a0, $sp
    0x0011d6b0: move $a0, $s0

### func_0011de60
- 64-bit register save/restore (ld/sd): 4
- register moves (daddu/move lost): 4
    0x0011de64: sd $s0, 0($sp)
    0x0011de68: sd $ra, 0x10($sp)
    0x0011de74: move $s0, $v0
    0x0011dec8: move $a0, $v0

### func_001b9e60
Ported in: src/game/menu_controller.c, src/game/menu_controller.h
- 64-bit register save/restore (ld/sd): 3
- register moves (daddu/move lost): 3
- 128-bit copies (lq/sq): 1
    0x001b9e68: sd $ra, 0x10($sp)
    0x001b9e6c: sq $s0, 0($sp)
    0x001b9e70: move $s0, $a0
    0x001b9e8c: ld $ra, 0x10($sp)

### func_0019c640
Ported in: src/memory/resource_pool.c
- register moves (daddu/move lost): 3
- 64-bit register save/restore (ld/sd): 2
- 128-bit copies (lq/sq): 1
    0x0019c644: sd $ra, 0x10($sp)
    0x0019c648: sq $s0, 0($sp)
    0x0019c658: move $s0, $a0
    0x0019c660: move $v0, $zero

### func_0019f230
- register moves (daddu/move lost): 3
- 64-bit register save/restore (ld/sd): 2
- 128-bit copies (lq/sq): 1
    0x0019f234: sd $ra, 0x10($sp)
    0x0019f23c: sq $s0, 0($sp)
    0x0019f254: move $v0, $zero
    0x0019f268: move $s0, $zero

### func_001a1530
- register moves (daddu/move lost): 3
- 64-bit register save/restore (ld/sd): 2
- 128-bit copies (lq/sq): 1
    0x001a1534: sd $ra, 0x10($sp)
    0x001a153c: sq $s0, 0($sp)
    0x001a1544: move $s0, $v0
    0x001a155c: move $a1, $zero

### func_001af190
Ported in: src/memory/memory_region.c
- register moves (daddu/move lost): 3
- 64-bit register save/restore (ld/sd): 2
- 128-bit copies (lq/sq): 1
    0x001af198: sd $ra, 0x20($sp)
    0x001af1a0: sq $s0, 0($sp)
    0x001af1a4: move $s1, $a0
    0x001af1a8: move $s0, $a1

### func_001ba2a0
Ported in: src/game/game_state_manager.c, src/game/game_state_manager.h
- register moves (daddu/move lost): 3
- 64-bit register save/restore (ld/sd): 2
- 128-bit copies (lq/sq): 1
    0x001ba2a4: sd $ra, 0x20($sp)
    0x001ba2ac: sq $s0, 0($sp)
    0x001ba2b0: move $s1, $a0
    0x001ba2b8: move $s0, $zero

### func_001bfe40
Ported in: src/io/memcard.c
- register moves (daddu/move lost): 3
- 64-bit register save/restore (ld/sd): 2
- 128-bit copies (lq/sq): 1
    0x001bfe48: sd $ra, 0x10($sp)
    0x001bfe4c: sq $s0, 0($sp)
    0x001bfe58: move $s0, $a0
    0x001bfe74: move $a0, $s0

### func_001c0090
Ported in: src/io/memcard.c
- register moves (daddu/move lost): 3
- 64-bit register save/restore (ld/sd): 2
- 128-bit copies (lq/sq): 1
    0x001c0098: sd $ra, 0x20($sp)
    0x001c00a8: sq $s0, 0($sp)
    0x001c00c4: move $s0, $a0
    0x001c00e8: move $a0, $s0

### func_001dc000
Ported in: src/system/usb_keyboard.c
- register moves (daddu/move lost): 3
- 64-bit register save/restore (ld/sd): 2
- 128-bit copies (lq/sq): 1
    0x001dc008: sd $ra, 0x10($sp)
    0x001dc00c: sq $s0, 0($sp)
    0x001dc010: move $s0, $a0
    0x001dc018: move $a0, $zero

### func_001dd790
- register moves (daddu/move lost): 3
- 64-bit register save/restore (ld/sd): 2
- 128-bit copies (lq/sq): 1
    0x001dd798: sd $ra, 0x10($sp)
    0x001dd7a0: sq $s0, 0($sp)
    0x001dd7a4: move $a1, $zero
    0x001dd7bc: move $a1, $zero

### func_001b78b0
Ported in: src/game/resource_queue.c, src/game/resource_queue.h
- 64-bit shifts / sign extension: 4
    0x001b78b4: dsll32 $a2, $a0, 0x18
    0x001b78bc: dsra32 $a2, $a2, 0x18
    0x001b78d8: dsll32 $a0, $a1, 0x18
    0x001b78e0: dsra32 $a0, $a0, 0x18
- 1 instructions of the old file now belong to another function (boundary moved): 0x001b790c..

### func_001d3d20
- register moves (daddu/move lost): 4
    0x001d3d30: move $v0, $zero
    0x001d3d4c: move $v0, $zero
    0x001d3d50: move $a1, $zero
    0x001d3d8c: move $v0, $zero
- 1 instructions of the old file now belong to another function (boundary moved): 0x001d3d94..

### func_00112118
- 64-bit register save/restore (ld/sd): 4
- 64-bit shifts / sign extension: 2
- register moves (daddu/move lost): 1
    0x0011211c: sd $a0, 0x20($sp)
    0x00112124: sd $ra, 0x30($sp)
    0x0011212c: move $a1, $sp
    0x00112138: ld $v0, 0x10($sp)

### func_0011f260
- 64-bit register save/restore (ld/sd): 4
- register moves (daddu/move lost): 3
    0x0011f268: sd $s0, 0($sp)
    0x0011f26c: sd $ra, 0x10($sp)
    0x0011f2a4: move $a0, $v0
    0x0011f2ac: move $v0, $a0

### func_001ba0f0
Ported in: src/game/game_state_manager.c, src/game/game_state_manager.h
- 64-bit register save/restore (ld/sd): 3
- 64-bit shifts / sign extension: 2
- 128-bit copies (lq/sq): 1
    0x001ba0f8: sd $ra, 0x10($sp)
    0x001ba0fc: sq $s0, 0($sp)
    0x001ba130: dsll32 $a1, $a1, 0x10
    0x001ba134: dsra32 $a1, $a1, 0x10

### func_001ba1d0
Ported in: src/game/game_state_manager.c, src/game/game_state_manager.h
- 64-bit register save/restore (ld/sd): 3
- register moves (daddu/move lost): 3
    0x001ba1d8: sd $ra, 0($sp)
    0x001ba1f4: ld $ra, 0($sp)
    0x001ba228: move $a1, $zero
    0x001ba268: move $a0, $v0

### func_001bdc10
- 64-bit register save/restore (ld/sd): 3
- register moves (daddu/move lost): 2
- 128-bit copies (lq/sq): 1
    0x001bdc14: sd $ra, 0x10($sp)
    0x001bdc18: sq $s0, 0($sp)
    0x001bdc24: move $s0, $a0
    0x001bdc5c: move $a0, $zero

### func_001bf210
Ported in: src/io/memcard.c
- 64-bit register save/restore (ld/sd): 3
- register moves (daddu/move lost): 2
- 128-bit copies (lq/sq): 1
    0x001bf218: sd $ra, 0x10($sp)
    0x001bf21c: sq $s0, 0($sp)
    0x001bf228: move $s0, $a0
    0x001bf2d4: move $v0, $zero

### func_001d3cb0
- 64-bit register save/restore (ld/sd): 3
- register moves (daddu/move lost): 3
    0x001d3cb4: sd $ra, 0($sp)
    0x001d3cc4: move $a0, $v0
    0x001d3cd0: move $a1, $zero
    0x001d3cf0: ld $ra, 0($sp)

### func_00115408
- 64-bit register save/restore (ld/sd): 2
- register moves (daddu/move lost): 2
- other: 1
    0x0011540c: sd $ra, 0($sp)
    0x00115414: move $a0, $a3
    0x0011541c: ei 
    0x00115420: ld $ra, 0($sp)

### func_0019f130
- register moves (daddu/move lost): 3
- 64-bit register save/restore (ld/sd): 2
    0x0019f138: sd $ra, 0($sp)
    0x0019f140: move $a1, $zero
    0x0019f178: move $v0, $zero
    0x0019f1a8: move $a0, $v0

### func_001ad9c0
Ported in: src/audio/adx_stream.c
- 64-bit register save/restore (ld/sd): 2
- 128-bit copies (lq/sq): 1
- 3-operand mult/div, mflo/mfhi: 1
- register moves (daddu/move lost): 1
    0x001ad9d4: sd $ra, 0x20($sp)
    0x001ad9e0: sq $s0, 0($sp)
    0x001ada50: mflo $a1
    0x001ada88: move $v0, $zero

### func_001adbe0
Ported in: src/audio/adx_stream.c
- 64-bit register save/restore (ld/sd): 2
- register moves (daddu/move lost): 2
- 128-bit copies (lq/sq): 1
    0x001adbe4: sd $ra, 0x20($sp)
    0x001adbec: sq $s0, 0($sp)
    0x001adbf0: move $s0, $zero
    0x001adc20: move $a1, $zero

### func_001ae120
- 64-bit register save/restore (ld/sd): 2
- register moves (daddu/move lost): 2
- 128-bit copies (lq/sq): 1
    0x001ae128: sd $ra, 0x20($sp)
    0x001ae138: sq $s0, 0($sp)
    0x001ae14c: move $s1, $a0
    0x001ae180: move $a0, $s1

### func_001ae380
Ported in: src/audio/adx_stream.c
- 64-bit register save/restore (ld/sd): 2
- register moves (daddu/move lost): 2
- 128-bit copies (lq/sq): 1
    0x001ae384: sd $ra, 0x10($sp)
    0x001ae388: sq $s0, 0($sp)
    0x001ae38c: move $s0, $a0
    0x001ae3b4: move $a0, $s0

### func_001b0720
Ported in: src/game/entity_check.c, src/game/entity_check.h
- 64-bit register save/restore (ld/sd): 2
- 64-bit shifts / sign extension: 2
- register moves (daddu/move lost): 1
    0x001b0724: move $a2, $zero
    0x001b0728: sd $ra, 0($sp)
    0x001b07b4: dsll32 $v0, $v0, 0x18
    0x001b07b8: dsra32 $v0, $v0, 0x18

### func_001b7e60
Ported in: src/audio/audio_mode.c
- 64-bit register save/restore (ld/sd): 2
- register moves (daddu/move lost): 2
- 128-bit copies (lq/sq): 1
    0x001b7e64: sd $ra, 0x10($sp)
    0x001b7e68: sq $s0, 0($sp)
    0x001b7e70: move $s0, $a0
    0x001b7e78: move $a0, $s0

### func_001b7e90
Ported in: src/audio/audio_volume.c
- 64-bit register save/restore (ld/sd): 2
- register moves (daddu/move lost): 2
- 128-bit copies (lq/sq): 1
    0x001b7e94: sd $ra, 0x20($sp)
    0x001b7e9c: sq $s0, 0($sp)
    0x001b7ea0: move $s1, $a0
    0x001b7edc: move $a0, $s0

### func_001bbcf0
- 64-bit register save/restore (ld/sd): 2
- 64-bit shifts / sign extension: 2
- 128-bit copies (lq/sq): 1
    0x001bbcf8: sd $ra, 0x10($sp)
    0x001bbcfc: sq $s0, 0($sp)
    0x001bbd44: dsll32 $v1, $v1, 8
    0x001bbd48: dsrl32 $v1, $v1, 8

### func_001bf010
Ported in: src/io/memcard.c
- 64-bit register save/restore (ld/sd): 2
- register moves (daddu/move lost): 2
- 128-bit copies (lq/sq): 1
    0x001bf018: sd $ra, 0x10($sp)
    0x001bf01c: sq $s0, 0($sp)
    0x001bf028: move $s0, $a0
    0x001bf0a8: move $v0, $zero

### func_001bf300
Ported in: src/io/memcard.c
- 64-bit register save/restore (ld/sd): 2
- register moves (daddu/move lost): 2
- 128-bit copies (lq/sq): 1
    0x001bf308: sd $ra, 0x10($sp)
    0x001bf30c: sq $s0, 0($sp)
    0x001bf318: move $s0, $a0
    0x001bf360: move $a3, $zero

### func_001bffd0
Ported in: src/io/memcard.c
- 64-bit register save/restore (ld/sd): 2
- register moves (daddu/move lost): 2
- 128-bit copies (lq/sq): 1
    0x001bffd8: sd $ra, 0x10($sp)
    0x001bffe0: sq $s0, 0($sp)
    0x001c0054: move $a3, $a2
    0x001c0078: move $a1, $zero

### func_001a7690
Ported in: src/audio/audio_command_queue.c
- 64-bit shifts / sign extension: 2
- register moves (daddu/move lost): 1
    0x001a76d0: dsll32 $v1, $v1, 8
    0x001a76d4: dsrl32 $v1, $v1, 8
    0x001a7704: move $v0, $zero

### func_001bb9e0
Ported in: src/game/game_frame_callback.c, src/game/game_frame_callback.h
- 64-bit shifts / sign extension: 2
- 3-operand mult/div, mflo/mfhi: 1
    0x001bba60: mflo $a1
    0x001bba9c: dsll32 $a1, $a1, 8
    0x001bbaa0: dsrl32 $a1, $a1, 8

### func_00114fe0
- 64-bit register save/restore (ld/sd): 8
- register moves (daddu/move lost): 2
    0x00114fe4: sd $s1, 0x10($sp)
    0x00114fe8: move $s1, $a0
    0x00114fec: sd $s6, 0x60($sp)
    0x00114ff0: sd $s5, 0x50($sp)
- 44 instructions of the old file now belong to another function (boundary moved): 0x001150b4..

### func_0011cbc8
- 64-bit register save/restore (ld/sd): 8
- register moves (daddu/move lost): 2
    0x0011cbd0: sd $s2, 0x20($sp)
    0x0011cbd4: sd $s1, 0x10($sp)
    0x0011cbdc: sd $s0, 0($sp)
    0x0011cbe0: sd $ra, 0x30($sp)

### func_0011d6f0
- 64-bit register save/restore (ld/sd): 8
- register moves (daddu/move lost): 2
    0x0011d6f4: sd $ra, 0x30($sp)
    0x0011d6f8: sd $s2, 0x20($sp)
    0x0011d6fc: sd $s1, 0x10($sp)
    0x0011d704: sd $s0, 0($sp)

### func_0018db40
- 64-bit register save/restore (ld/sd): 2
- 128-bit copies (lq/sq): 1
- register moves (daddu/move lost): 1
    0x0018db44: sd $ra, 0x10($sp)
    0x0018db48: sq $s0, 0($sp)
    0x0018db4c: move $s0, $zero
    0x0018db88: ld $ra, 0x10($sp)

### func_0019f2e0
- 64-bit register save/restore (ld/sd): 2
- register moves (daddu/move lost): 1
- other: 1
    0x0019f2e8: sd $ra, 0($sp)
    0x0019f36c: move $a1, $zero
    0x0019f37c: ei 
    0x0019f380: ld $ra, 0($sp)

### func_001a5b10
Ported in: src/game/camera_input.c, src/game/camera_input.h
- 64-bit register save/restore (ld/sd): 2
- register moves (daddu/move lost): 1
- 128-bit copies (lq/sq): 1
    0x001a5b14: move $a0, $zero
    0x001a5b18: sd $ra, 0x20($sp)
    0x001a5b24: sq $s0, 0($sp)
    0x001a5bc0: ld $ra, 0x20($sp)

### func_001ac020
Ported in: src/game/game_secondary_init.c
- 64-bit register save/restore (ld/sd): 2
- register moves (daddu/move lost): 2
    0x001ac028: sd $ra, 0($sp)
    0x001ac02c: move $a0, $zero
    0x001ac04c: move $a1, $zero
    0x001ac07c: ld $ra, 0($sp)

### func_001ae830
Ported in: src/game/game_state_init.c, src/game/game_state_init.h
- 64-bit register save/restore (ld/sd): 2
- register moves (daddu/move lost): 2
    0x001ae838: sd $ra, 0($sp)
    0x001ae840: move $a1, $zero
    0x001ae88c: move $a2, $zero
    0x001ae8c0: ld $ra, 0($sp)

### func_001aed20
- 64-bit register save/restore (ld/sd): 2
- register moves (daddu/move lost): 2
    0x001aed24: sd $ra, 0($sp)
    0x001aed60: move $a1, $zero
    0x001aeda4: move $a1, $zero
    0x001aede0: ld $ra, 0($sp)

### func_001b5400
- 64-bit register save/restore (ld/sd): 2
- 128-bit copies (lq/sq): 1
- register moves (daddu/move lost): 1
    0x001b5408: sd $ra, 0x10($sp)
    0x001b540c: sq $s0, 0($sp)
    0x001b5444: move $a0, $zero
    0x001b545c: ld $ra, 0x10($sp)

### func_001ba660
Ported in: src/game/game_init.c
- 64-bit register save/restore (ld/sd): 2
- register moves (daddu/move lost): 2
    0x001ba664: sd $ra, 0($sp)
    0x001ba66c: move $a0, $zero
    0x001ba6a4: move $a1, $zero
    0x001ba8a0: ld $ra, 0($sp)

### func_001ba960
Ported in: src/game/game_secondary_init.c, src/game/game_secondary_init.h
- 64-bit register save/restore (ld/sd): 2
- register moves (daddu/move lost): 2
    0x001ba964: sd $ra, 0($sp)
    0x001ba97c: move $a0, $zero
    0x001ba994: move $a0, $zero
    0x001ba9a8: ld $ra, 0($sp)

### func_001bbed0
Ported in: src/game/game_frame_callback.c
- 64-bit register save/restore (ld/sd): 2
- register moves (daddu/move lost): 2
    0x001bbed4: sd $ra, 0($sp)
    0x001bbeec: move $a0, $zero
    0x001bbef4: move $a0, $zero
    0x001bbf28: ld $ra, 0($sp)

### func_001bc6d0
Ported in: src/game/boot_init.c
- 64-bit register save/restore (ld/sd): 2
- register moves (daddu/move lost): 2
    0x001bc6d4: sd $ra, 0($sp)
    0x001bc6ec: move $a0, $zero
    0x001bc6f4: move $a0, $zero
    0x001bc734: ld $ra, 0($sp)

### func_001bfc60
Ported in: src/io/memcard.c
- 64-bit register save/restore (ld/sd): 2
- 128-bit copies (lq/sq): 1
- register moves (daddu/move lost): 1
    0x001bfc64: sd $ra, 0x10($sp)
    0x001bfc68: sq $s0, 0($sp)
    0x001bfc70: move $s0, $a0
    0x001bfc9c: ld $ra, 0x10($sp)

### func_001bfda0
Ported in: src/io/memcard.c
- 64-bit register save/restore (ld/sd): 2
- 128-bit copies (lq/sq): 1
- register moves (daddu/move lost): 1
    0x001bfda8: sd $ra, 0x10($sp)
    0x001bfdb0: sq $s0, 0($sp)
    0x001bfdcc: move $a3, $a2
    0x001bfe2c: ld $ra, 0x10($sp)

### func_001d3110
Ported in: src/game/game_secondary_init.c
- 64-bit register save/restore (ld/sd): 2
- register moves (daddu/move lost): 2
    0x001d3118: sd $ra, 0($sp)
    0x001d3124: move $a1, $zero
    0x001d3138: move $a1, $zero
    0x001d3164: ld $ra, 0($sp)

### func_00103080
- other: 1
- register moves (daddu/move lost): 1
    0x001030a0: jr $ra
    0x001030a4: move $v0, $zero

### func_0018da60
Ported in: src/memory/memory_region.c
- register moves (daddu/move lost): 2
    0x0018da60: move $a2, $a0
    0x0018da64: move $a1, $zero
- 23 instructions of the old file now belong to another function (boundary moved): 0x0018da74..

### func_001aee20
Ported in: src/compression/lz77_decompress.c, src/compression/lz77_decompress.h
- register moves (daddu/move lost): 2
    0x001aee20: move $t1, $zero
    0x001aee24: move $t0, $zero
- 1 instructions of the old file now belong to another function (boundary moved): 0x001aeee8..

### func_001b7890
Ported in: src/game/game_state_manager.c
- 64-bit shifts / sign extension: 2
    0x001b7890: dsll32 $v1, $a0, 0x10
    0x001b7894: dsra32 $v1, $v1, 0x10

### func_001d35a0
- register moves (daddu/move lost): 2
    0x001d35a4: move $a1, $zero
    0x001d35ec: move $v0, $zero
- 1 instructions of the old file now belong to another function (boundary moved): 0x001d35f4..

### func_00107d30
- 64-bit register save/restore (ld/sd): 6
- register moves (daddu/move lost): 1
    0x00107d34: sd $s0, 0($sp)
    0x00107d38: sd $s1, 8($sp)
    0x00107d3c: sd $ra, 0x10($sp)
    0x00107d4c: move $s0, $v0

### func_00100e38
- 64-bit register save/restore (ld/sd): 5
- register moves (daddu/move lost): 1
    0x00100e3c: sd $ra, 0x10($sp)
    0x00100e44: sd $s0, 0($sp)
    0x00100e7c: move $v0, $zero
    0x00100e84: ld $ra, 0x10($sp)

### func_00114800
- 64-bit register save/restore (ld/sd): 3
- register moves (daddu/move lost): 1
    0x00114804: sd $ra, 0x10($sp)
    0x00114808: move $a0, $sp
    0x00114894: ld $v0, 8($sp)
    0x00114898: ld $ra, 0x10($sp)

### func_00103650
- 64-bit register save/restore (ld/sd): 2
- register moves (daddu/move lost): 1
    0x0010365c: sd $ra, 0($sp)
    0x00103678: move $v0, $zero
    0x0010367c: ld $ra, 0($sp)

### func_0011d390
- 64-bit register save/restore (ld/sd): 2
- register moves (daddu/move lost): 1
    0x0011d398: sd $ra, 0x40($sp)
    0x0011d39c: move $a0, $sp
    0x0011d3c8: ld $ra, 0x40($sp)

### func_0018d4c0
- 64-bit register save/restore (ld/sd): 2
- register moves (daddu/move lost): 1
    0x0018d4c8: sd $ra, 0($sp)
    0x0018d514: move $a2, $zero
    0x0018d520: ld $ra, 0($sp)

### func_0019e880
- 64-bit register save/restore (ld/sd): 2
- register moves (daddu/move lost): 1
    0x0019e884: sd $ra, 0($sp)
    0x0019e8c4: move $a1, $zero
    0x0019e8ec: ld $ra, 0($sp)

### func_001ac100
Ported in: src/game/game_secondary_init.c
- 64-bit register save/restore (ld/sd): 2
- register moves (daddu/move lost): 1
    0x001ac104: sd $ra, 0($sp)
    0x001ac118: move $a1, $zero
    0x001ac124: ld $ra, 0($sp)

### func_001acfe0
Ported in: src/game/game_secondary_init.c
- 64-bit register save/restore (ld/sd): 2
- register moves (daddu/move lost): 1
    0x001acfe8: sd $ra, 0($sp)
    0x001acff0: move $a1, $zero
    0x001ad018: ld $ra, 0($sp)

### func_001addb0
Ported in: src/audio/audio_stereo_setting.c
- 64-bit register save/restore (ld/sd): 2
- register moves (daddu/move lost): 1
    0x001addb4: sd $ra, 0($sp)
    0x001addc0: ld $ra, 0($sp)
    0x001addc4: move $v0, $zero

### func_001ae0b0
- 64-bit register save/restore (ld/sd): 2
- 128-bit copies (lq/sq): 1
    0x001ae0b8: sd $ra, 0x10($sp)
    0x001ae0c0: sq $s0, 0($sp)
    0x001ae108: ld $ra, 0x10($sp)

### func_001ae540
- 64-bit register save/restore (ld/sd): 2
- register moves (daddu/move lost): 1
    0x001ae548: sd $ra, 0($sp)
    0x001ae550: move $a1, $zero
    0x001ae564: ld $ra, 0($sp)

### func_001ae570
- 64-bit register save/restore (ld/sd): 2
- register moves (daddu/move lost): 1
    0x001ae578: sd $ra, 0($sp)
    0x001ae580: move $a1, $zero
    0x001ae594: ld $ra, 0($sp)

### func_001ae690
Ported in: src/game/settings_buffer.c
- 64-bit register save/restore (ld/sd): 2
- register moves (daddu/move lost): 1
    0x001ae698: sd $ra, 0($sp)
    0x001ae6a0: move $a1, $zero
    0x001ae6cc: ld $ra, 0($sp)

### func_001af3a0
Ported in: src/game/game_state_manager.c
- 64-bit register save/restore (ld/sd): 2
- 128-bit copies (lq/sq): 1
    0x001af3a4: sd $ra, 0x20($sp)
    0x001af3b0: sq $s0, 0($sp)
    0x001af3e4: ld $ra, 0x20($sp)

### func_001b2010
Ported in: src/graphics/sort_table.c
- 64-bit register save/restore (ld/sd): 2
- register moves (daddu/move lost): 1
    0x001b2018: sd $ra, 0($sp)
    0x001b2040: move $a2, $zero
    0x001b206c: ld $ra, 0($sp)

### func_001b44c0
Ported in: src/game/boot_init.c
- 64-bit register save/restore (ld/sd): 2
- register moves (daddu/move lost): 1
    0x001b44c8: sd $ra, 0($sp)
    0x001b44d0: move $a1, $zero
    0x001b44e8: ld $ra, 0($sp)

### func_001b7f10
- 64-bit register save/restore (ld/sd): 2
- register moves (daddu/move lost): 1
    0x001b7f1c: sd $ra, 0x10($sp)
    0x001b7f6c: move $a0, $zero
    0x001b7f70: ld $ra, 0x10($sp)

### func_001babf0
Ported in: src/graphics/screen_fade.c
- 64-bit register save/restore (ld/sd): 2
- register moves (daddu/move lost): 1
    0x001babf4: sd $ra, 0($sp)
    0x001bac08: move $a1, $zero
    0x001bad18: ld $ra, 0($sp)

### func_001bb710
Ported in: src/graphics/fade_control.c
- 64-bit register save/restore (ld/sd): 2
- register moves (daddu/move lost): 1
    0x001bb718: sd $ra, 0($sp)
    0x001bb720: move $a1, $zero
    0x001bb734: ld $ra, 0($sp)

### func_001befe0
Ported in: src/io/memcard.c
- 64-bit register save/restore (ld/sd): 2
- register moves (daddu/move lost): 1
    0x001befe0: move $v0, $a0
    0x001befe8: sd $ra, 0($sp)
    0x001beff8: ld $ra, 0($sp)

### func_001d33e0
Ported in: src/game/state_buffer.c
- 64-bit register save/restore (ld/sd): 2
- register moves (daddu/move lost): 1
    0x001d33e8: sd $ra, 0($sp)
    0x001d33f0: move $a1, $zero
    0x001d341c: ld $ra, 0($sp)

### func_0011d378
- other: 1
    0x0011d384: ei 

### func_0018d9e0
- register moves (daddu/move lost): 1
    0x0018d9e4: move $a3, $zero
- 1 instructions of the old file now belong to another function (boundary moved): 0x0018da08..

### func_001a57e0
Ported in: src/graphics/sort_table.c
- register moves (daddu/move lost): 1
    0x001a57e8: move $a3, $zero

### func_001a6180
Ported in: src/game/camera_input.c
- register moves (daddu/move lost): 1
    0x001a618c: move $v0, $zero
- 1 instructions of the old file now belong to another function (boundary moved): 0x001a620c..

### func_001a8a50
- register moves (daddu/move lost): 1
    0x001a8a54: move $v0, $zero

### func_001addd0
Ported in: src/audio/adx_stream.c
- register moves (daddu/move lost): 1
    0x001addf8: move $a1, $v1

### func_001aee10
- register moves (daddu/move lost): 1
    0x001aee14: move $v0, $zero

### func_001af1f0
Ported in: src/memory/memory_region.c
- register moves (daddu/move lost): 1
    0x001af208: move $v0, $zero
- 1 instructions of the old file now belong to another function (boundary moved): 0x001af230..

### func_001af280
Ported in: src/core/utility/array.c
- register moves (daddu/move lost): 1
    0x001af288: move $a3, $zero
- 1 instructions of the old file now belong to another function (boundary moved): 0x001af2e0..

### func_001af2f0
Ported in: src/core/utility/array.c
- register moves (daddu/move lost): 1
    0x001af2f8: move $t0, $zero
- 1 instructions of the old file now belong to another function (boundary moved): 0x001af390..

### func_001afe50
Ported in: src/game/game_state_init.c, src/game/game_state_init.h
- register moves (daddu/move lost): 1
    0x001afe50: move $t2, $zero
- 1 instructions of the old file now belong to another function (boundary moved): 0x001afe98..

### func_001b0ce0
Ported in: src/game/entity_ready_check.c, src/game/entity_ready_check.h
- register moves (daddu/move lost): 1
    0x001b0d0c: move $v0, $zero
- 1 instructions of the old file now belong to another function (boundary moved): 0x001b0d14..

### func_001b7a70
Ported in: src/system/debug_flags.c
- register moves (daddu/move lost): 1
    0x001b7a74: move $v0, $zero

### func_001bbf70
Ported in: src/game/game_state_flags.c
- register moves (daddu/move lost): 1
    0x001bbf74: move $a1, $zero
- 1 instructions of the old file now belong to another function (boundary moved): 0x001bbfa4..

### func_001bd070
Ported in: src/game/boot_load_check.c, src/game/boot_load_check.h
- register moves (daddu/move lost): 1
    0x001bd0c4: move $v0, $zero
- 1 instructions of the old file now belong to another function (boundary moved): 0x001bd0d8..

### func_0011d5c8
- 64-bit register save/restore (ld/sd): 2
    0x0011d5cc: sd $ra, 0($sp)
    0x0011d610: ld $ra, 0($sp)
- 5 instructions of the old file now belong to another function (boundary moved): 0x0011d61c..

### func_00114190
- 1 instructions of the old file now belong to another function (boundary moved): 0x0011419c..

### func_00114300
- 1 instructions of the old file now belong to another function (boundary moved): 0x0011430c..

### func_00114380
- 1 instructions of the old file now belong to another function (boundary moved): 0x0011438c..

### func_00116c90
- 1 instructions of the old file now belong to another function (boundary moved): 0x00116d38..

### func_0011cb60
- 1 instructions of the old file now belong to another function (boundary moved): 0x0011cb6c..

### func_0011cba8
- 1 instructions of the old file now belong to another function (boundary moved): 0x0011cbb4..

### func_0011cbb8
- 1 instructions of the old file now belong to another function (boundary moved): 0x0011cbc4..

### func_0011d470
- 1 instructions of the old file now belong to another function (boundary moved): 0x0011d47c..

### func_0011d5b8
- 1 instructions of the old file now belong to another function (boundary moved): 0x0011d5c4..

### func_0011d630
- 1 instructions of the old file now belong to another function (boundary moved): 0x0011d63c..

### func_0011d678
- 1 instructions of the old file now belong to another function (boundary moved): 0x0011d684..

### func_0019d440
- 87 instructions of the old file now belong to another function (boundary moved): 0x0019d444..

### func_001a8960
Ported in: src/game/frame_update.c
- 1 instructions of the old file now belong to another function (boundary moved): 0x001a8988..

### func_001ac0c0
- 1 instructions of the old file now belong to another function (boundary moved): 0x001ac0c4..

### func_001ac980
Ported in: src/audio/audio_panning.c
- 98 instructions of the old file now belong to another function (boundary moved): 0x001ac988..

### func_001ae770
Ported in: src/game/validate_state.c
- 1 instructions of the old file now belong to another function (boundary moved): 0x001ae828..

### func_001aef60
Ported in: src/memory/memory_region.c
- 1 instructions of the old file now belong to another function (boundary moved): 0x001aefb8..

### func_001af180
- 1 instructions of the old file now belong to another function (boundary moved): 0x001af184..

### func_001af240
Ported in: src/core/utility/array.c
- 1 instructions of the old file now belong to another function (boundary moved): 0x001af274..

### func_001b3430
- 1 instructions of the old file now belong to another function (boundary moved): 0x001b3434..

### func_001b5060
- 1 instructions of the old file now belong to another function (boundary moved): 0x001b5084..

### func_001b7a60
- 1 instructions of the old file now belong to another function (boundary moved): 0x001b7a64..

### func_001b7a80
- 1 instructions of the old file now belong to another function (boundary moved): 0x001b7a84..

### func_001b7aa0
Ported in: src/system/debug_flags.c
- 1 instructions of the old file now belong to another function (boundary moved): 0x001b7aa4..

### func_001b9f10
Ported in: src/game/menu_state.c, src/game/menu_state.h
- 1 instructions of the old file now belong to another function (boundary moved): 0x001b9f5c..

### func_001bbba0
Ported in: src/game/game_state_manager.c
- 1 instructions of the old file now belong to another function (boundary moved): 0x001bbce8..

### func_001dbdc0
Ported in: src/system/usb_keyboard.c
- 9 instructions of the old file now belong to another function (boundary moved): 0x001dbde0..

