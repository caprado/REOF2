void func_006b3010() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x006b3010: lbu $v1, 9($a0)
    v0 = 0x0024a1a0;  // gp-0x6f50                              // 0x006b3014: addiu $v0, $gp, -0x6f50
    v1 = v1 << 2;                                               // 0x006b3018: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006b301c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006b3020: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x006b3024: jr $v0
    /* nop */                                                   // 0x006b3028: nop 
    /* nop */                                                   // 0x006b302c: nop 
    sp = sp + -0xb0;                                            // 0x006b3030: addiu $sp, $sp, -0xb0
    v0 = 0x48 << 16;                                            // 0x006b3034: lui $v0, 0x48
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006b3038: sd $ra, 0x50($sp)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006b303c: addiu $v0, $v0, -0x42d0
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006b3040: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006b3044: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006b3048: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006b304c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006b3050: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006b3054: move $s1, $a0
    a0 = *(uint8_t*)((a0) + 0xc43);                             // 0x006b3058: lbu $a0, 0xc43($a0)
    v1 = a0 << 4;                                               // 0x006b305c: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006b3060: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006b3064: sll $v1, $v1, 8
    s0 = v0 + v1;                                               // 0x006b3068: addu $s0, $v0, $v1
    func_006b3500();  // 6b3500                                 // 0x006b306c: jal 0x6b3500
    a0 = s0;                                                    // 0x006b3070: move $a0, $s0
    v1 = v0 & 0xff;                                             // 0x006b3074: andi $v1, $v0, 0xff
    if (v1 != 0) goto label_0x6b3084;                           // 0x006b3078: bnez $v1, 0x6b3084
    v1 = 5;                                                     // 0x006b307c: addiu $v1, $zero, 5
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x006b3080: sb $v1, 0xa($s1)
label_0x6b3084:
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x006b3084: lbu $v1, 0xa($s1)
    at = ((unsigned)v1 < (unsigned)6) ? 1 : 0;                  // 0x006b3088: sltiu $at, $v1, 6
    if (at == 0) goto label_0x6b34d4;                           // 0x006b308c: beqz $at, 0x6b34d4
    a0 = 0x75 << 16;                                            // 0x006b3090: lui $a0, 0x75
    v1 = v1 << 2;                                               // 0x006b3094: sll $v1, $v1, 2
    a0 = 0x00753e20;  // a0 + 0x3e20                            // 0x006b3098: addiu $a0, $a0, 0x3e20
    v1 = v1 + a0;                                               // 0x006b309c: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x006b30a0: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x006b30a4: jr $v1
    /* nop */                                                   // 0x006b30a8: nop 
label_0x6b30ac:
    a0 = *(int16_t*)((s1) + 0x90);                              // 0x006b30ac: lh $a0, 0x90($s1)
    a1 = *(int16_t*)((s1) + 0x92);                              // 0x006b30b0: lh $a1, 0x92($s1)
    a2 = *(int16_t*)((s1) + 0x94);                              // 0x006b30b4: lh $a2, 0x94($s1)
    func_00343310();  // 343310                                 // 0x006b30b8: jal 0x343310
    a3 = s1 + 0x50;                                             // 0x006b30bc: addiu $a3, $s1, 0x50
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x006b30c0: lbu $v0, 0xa($s1)
    a0 = 1;                                                     // 0x006b30c4: addiu $a0, $zero, 1
    v0 = v0 + 1;                                                // 0x006b30c8: addiu $v0, $v0, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x006b30cc: jal 0x1ae5c0
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x006b30d0: sb $v0, 0xa($s1)
    v1 = v0 & 0xffff;                                           // 0x006b30d4: andi $v1, $v0, 0xffff
    g_0024b220 = 0;  // Global at 0x0024b220 (gp-0x5ed0)        // 0x006b30d8: sh $zero, -0x5ed0($gp)
    a0 = v1 & 1;                                                // 0x006b30dc: andi $a0, $v1, 1
    v1 = 0x74 << 16;                                            // 0x006b30e0: lui $v1, 0x74
    a0 = a0 << 5;                                               // 0x006b30e4: sll $a0, $a0, 5
    v1 = 0x0073e790;  // v1 + -0x1870                           // 0x006b30e8: addiu $v1, $v1, -0x1870
    goto label_0x6b3124;                                        // 0x006b30ec: b 0x6b3124
    a3 = v1 + a0;                                               // 0x006b30f0: addu $a3, $v1, $a0
label_0x6b30f4:
    v1 = a1 << 2;                                               // 0x006b30f4: sll $v1, $a1, 2
    a2 = a3 + a0;                                               // 0x006b30f8: addu $a2, $a3, $a0
    FPU_F0 = *(float*)(a2);  // Load float                      // 0x006b30fc: lwc1 $f0, 0($a2)
    a0 = s1 + v1;                                               // 0x006b3100: addu $a0, $s1, $v1
    v1 = a1 << 1;                                               // 0x006b3104: sll $v1, $a1, 1
    v1 = s1 + v1;                                               // 0x006b3108: addu $v1, $s1, $v1
    *(float*)((a0) + 0xcf0) = FPU_F0;  // Store float           // 0x006b310c: swc1 $f0, 0xcf0($a0)
    a0 = *(int16_t*)((a2) + 4);                                 // 0x006b3110: lh $a0, 4($a2)
    *(uint16_t*)((v1) + 0xd00) = a0;                            // 0x006b3114: sh $a0, 0xd00($v1)
    v1 = g_0024b220;  // Global at 0x0024b220 (gp-0x5ed0)       // 0x006b3118: lh $v1, -0x5ed0($gp)
    v1 = v1 + 1;                                                // 0x006b311c: addiu $v1, $v1, 1
    g_0024b220 = v1;  // Global at 0x0024b220 (gp-0x5ed0)       // 0x006b3120: sh $v1, -0x5ed0($gp)
label_0x6b3124:
    a1 = g_0024b220;  // Global at 0x0024b220 (gp-0x5ed0)       // 0x006b3124: lh $a1, -0x5ed0($gp)
    v1 = (a1 < 4) ? 1 : 0;                                      // 0x006b3128: slti $v1, $a1, 4
    if (v1 != 0) goto label_0x6b30f4;                           // 0x006b312c: bnez $v1, 0x6b30f4
    a0 = a1 << 3;                                               // 0x006b3130: sll $a0, $a1, 3
label_0x6b3134:
    v1 = *(int16_t*)((s1) + 0x12);                              // 0x006b3134: lh $v1, 0x12($s1)
    v1 = v1 + -1;                                               // 0x006b3138: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0x12) = v1;                             // 0x006b313c: sh $v1, 0x12($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006b3140: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006b3144: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6b34d4;                            // 0x006b3148: bgtz $v1, 0x6b34d4
    /* nop */                                                   // 0x006b314c: nop 
    a1 = *(uint8_t*)((s1) + 0xc43);                             // 0x006b3150: lbu $a1, 0xc43($s1)
    func_006b3710();  // 6b3710                                 // 0x006b3154: jal 0x6b3710
    a0 = s1;                                                    // 0x006b3158: move $a0, $s1
    if (v0 == 0) goto label_0x6b32cc;                           // 0x006b315c: beqz $v0, 0x6b32cc
    v1 = 5;                                                     // 0x006b3160: addiu $v1, $zero, 5
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006b3164: lbu $v0, -0x5f20($gp)
    v1 = 0x3c;                                                  // 0x006b3168: addiu $v1, $zero, 0x3c
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006b316c: div $zero, $v1, $v0
    /* nop */                                                   // 0x006b3170: nop 
    /* nop */                                                   // 0x006b3174: nop 
    v0 = lo;                                                    // 0x006b3178: mflo $v0
    *(uint16_t*)((s1) + 0x12) = v0;                             // 0x006b317c: sh $v0, 0x12($s1)
    a0 = *(int16_t*)((s1) + 0x90);                              // 0x006b3180: lh $a0, 0x90($s1)
    a1 = *(int16_t*)((s1) + 0x92);                              // 0x006b3184: lh $a1, 0x92($s1)
    a2 = *(int16_t*)((s1) + 0x94);                              // 0x006b3188: lh $a2, 0x94($s1)
    func_00343310();  // 343310                                 // 0x006b318c: jal 0x343310
    a3 = s1 + 0x50;                                             // 0x006b3190: addiu $a3, $s1, 0x50
    *(uint32_t*)((sp) + 0x90) = 0;                              // 0x006b3194: sw $zero, 0x90($sp)
    s3 = sp + 0x94;                                             // 0x006b3198: addiu $s3, $sp, 0x94
    v0 = 0x4248 << 16;                                          // 0x006b319c: lui $v0, 0x4248
    s2 = sp + 0x98;                                             // 0x006b31a0: addiu $s2, $sp, 0x98
    *(uint32_t*)(s3) = v0;                                      // 0x006b31a4: sw $v0, 0($s3)
    a0 = s1;                                                    // 0x006b31a8: move $a0, $s1
    a1 = s1 + 0x50;                                             // 0x006b31ac: addiu $a1, $s1, 0x50
    a2 = sp + 0x90;                                             // 0x006b31b0: addiu $a2, $sp, 0x90
    a3 = 0;                                                     // 0x006b31b4: move $a3, $zero
    func_005af2e0();  // 5af2e0                                 // 0x006b31b8: jal 0x5af2e0
    *(uint32_t*)(s2) = 0;                                       // 0x006b31bc: sw $zero, 0($s2)
    a0 = s1;                                                    // 0x006b31c0: move $a0, $s1
    a1 = 0;                                                     // 0x006b31c4: move $a1, $zero
    func_001b8a80();  // 1b8a80                                 // 0x006b31c8: jal 0x1b8a80
    a2 = 0;                                                     // 0x006b31cc: move $a2, $zero
    *(uint32_t*)((sp) + 0xa0) = 0;                              // 0x006b31d0: sw $zero, 0xa0($sp)
    a0 = sp + 0x78;                                             // 0x006b31d4: addiu $a0, $sp, 0x78
    *(uint32_t*)((sp) + 0xa4) = 0;                              // 0x006b31d8: sw $zero, 0xa4($sp)
    a1 = s0 + 0x38;                                             // 0x006b31dc: addiu $a1, $s0, 0x38
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x006b31e0: lbu $v0, 0xa($s1)
    a2 = s1 + 0x38;                                             // 0x006b31e4: addiu $a2, $s1, 0x38
    v0 = v0 << 2;                                               // 0x006b31e8: sll $v0, $v0, 2
    v0 = v0 + s1;                                               // 0x006b31ec: addu $v0, $v0, $s1
    FPU_F0 = *(float*)((v0) + 0xcec);  // Load float            // 0x006b31f0: lwc1 $f0, 0xcec($v0)
    func_00349f50();  // 349f50                                 // 0x006b31f4: jal 0x349f50
    *(float*)((sp) + 0xa8) = FPU_F0;  // Store float            // 0x006b31f8: swc1 $f0, 0xa8($sp)
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x006b31fc: lbu $v0, 0xa($s1)
    a1 = sp + 0xa0;                                             // 0x006b3200: addiu $a1, $sp, 0xa0
    v1 = *(int16_t*)((sp) + 0x7a);                              // 0x006b3204: lh $v1, 0x7a($sp)
    v0 = v0 << 1;                                               // 0x006b3208: sll $v0, $v0, 1
    v0 = v0 + s1;                                               // 0x006b320c: addu $v0, $v0, $s1
    v0 = *(int16_t*)((v0) + 0xcfe);                             // 0x006b3210: lh $v0, 0xcfe($v0)
    v0 = v1 + v0;                                               // 0x006b3214: addu $v0, $v1, $v0
    *(uint16_t*)((sp) + 0x7a) = v0;                             // 0x006b3218: sh $v0, 0x7a($sp)
    a0 = *(int64_t*)((sp) + 0x78);                              // 0x006b321c: ld $a0, 0x78($sp)
    func_00611d70();  // 611d70                                 // 0x006b3220: jal 0x611d70
    a2 = sp + 0x90;                                             // 0x006b3224: addiu $a2, $sp, 0x90
    a0 = s0;                                                    // 0x006b3228: move $a0, $s0
    func_005b3f50();  // 5b3f50                                 // 0x006b322c: jal 0x5b3f50
    a1 = sp + 0x90;                                             // 0x006b3230: addiu $a1, $sp, 0x90
    FPU_F2 = *(float*)((s1) + 0x38);  // Load float             // 0x006b3234: lwc1 $f2, 0x38($s1)
    v0 = sp + 0x80;                                             // 0x006b3238: addiu $v0, $sp, 0x80
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x006b323c: lwc1 $f1, 0x3c($s1)
    a0 = 1;                                                     // 0x006b3240: addiu $a0, $zero, 1
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x006b3244: lwc1 $f0, 0x40($s1)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x006b3248: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x006b324c: swc1 $f1, 4($v0)
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x006b3250: swc1 $f0, 8($v0)
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x006b3254: lwc1 $f1, 0x38($s0)
    FPU_F0 = *(float*)((sp) + 0x90);  // Load float             // 0x006b3258: lwc1 $f0, 0x90($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006b325c: add.s $f0, $f1, $f0
    *(float*)((s1) + 0x38) = FPU_F0;  // Store float            // 0x006b3260: swc1 $f0, 0x38($s1)
    FPU_F0 = *(float*)(s3);  // Load float                      // 0x006b3264: lwc1 $f0, 0($s3)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x006b3268: lwc1 $f1, 0x3c($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006b326c: add.s $f0, $f1, $f0
    *(float*)((s1) + 0x3c) = FPU_F0;  // Store float            // 0x006b3270: swc1 $f0, 0x3c($s1)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x006b3274: lwc1 $f1, 0x40($s0)
    FPU_F0 = *(float*)(s2);  // Load float                      // 0x006b3278: lwc1 $f0, 0($s2)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006b327c: add.s $f0, $f1, $f0
    func_001ae5c0();  // 1ae5c0                                 // 0x006b3280: jal 0x1ae5c0
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x006b3284: swc1 $f0, 0x40($s1)
    v0 = v0 & 0xffff;                                           // 0x006b3288: andi $v0, $v0, 0xffff
    a0 = s1;                                                    // 0x006b328c: move $a0, $s1
    v0 = v0 & 1;                                                // 0x006b3290: andi $v0, $v0, 1
    a2 = 0;                                                     // 0x006b3294: move $a2, $zero
    func_001b8a80();  // 1b8a80                                 // 0x006b3298: jal 0x1b8a80
    a1 = v0 + 1;                                                // 0x006b329c: addiu $a1, $v0, 1
    v1 = sp + 0x80;                                             // 0x006b32a0: addiu $v1, $sp, 0x80
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x006b32a4: lwc1 $f2, 0($v1)
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x006b32a8: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x006b32ac: lwc1 $f0, 8($v1)
    *(float*)((s1) + 0x38) = FPU_F2;  // Store float            // 0x006b32b0: swc1 $f2, 0x38($s1)
    *(float*)((s1) + 0x3c) = FPU_F1;  // Store float            // 0x006b32b4: swc1 $f1, 0x3c($s1)
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x006b32b8: swc1 $f0, 0x40($s1)
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x006b32bc: lbu $v1, 0xa($s1)
    v1 = v1 + 1;                                                // 0x006b32c0: addiu $v1, $v1, 1
    goto label_0x6b34d4;                                        // 0x006b32c4: b 0x6b34d4
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x006b32c8: sb $v1, 0xa($s1)
label_0x6b32cc:
    goto label_0x6b34d4;                                        // 0x006b32cc: b 0x6b34d4
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x006b32d0: sb $v1, 0xa($s1)
label_0x6b32d4:
    v1 = *(int16_t*)((s1) + 0x12);                              // 0x006b32d4: lh $v1, 0x12($s1)
    v1 = v1 + -1;                                               // 0x006b32d8: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0x12) = v1;                             // 0x006b32dc: sh $v1, 0x12($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006b32e0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006b32e4: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6b34d4;                            // 0x006b32e8: bgtz $v1, 0x6b34d4
    /* nop */                                                   // 0x006b32ec: nop 
    a1 = *(uint8_t*)((s1) + 0xc43);                             // 0x006b32f0: lbu $a1, 0xc43($s1)
    func_006b3710();  // 6b3710                                 // 0x006b32f4: jal 0x6b3710
    a0 = s1;                                                    // 0x006b32f8: move $a0, $s1
    if (v0 == 0) goto label_0x6b349c;                           // 0x006b32fc: beqz $v0, 0x6b349c
    v1 = 5;                                                     // 0x006b3300: addiu $v1, $zero, 5
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006b3304: lbu $v0, -0x5f20($gp)
    v1 = 0x3c;                                                  // 0x006b3308: addiu $v1, $zero, 0x3c
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006b330c: div $zero, $v1, $v0
    /* nop */                                                   // 0x006b3310: nop 
    /* nop */                                                   // 0x006b3314: nop 
    v0 = lo;                                                    // 0x006b3318: mflo $v0
    *(uint16_t*)((s1) + 0x12) = v0;                             // 0x006b331c: sh $v0, 0x12($s1)
    a0 = *(int16_t*)((s1) + 0x90);                              // 0x006b3320: lh $a0, 0x90($s1)
    a1 = *(int16_t*)((s1) + 0x92);                              // 0x006b3324: lh $a1, 0x92($s1)
    a2 = *(int16_t*)((s1) + 0x94);                              // 0x006b3328: lh $a2, 0x94($s1)
    func_00343310();  // 343310                                 // 0x006b332c: jal 0x343310
    a3 = s1 + 0x50;                                             // 0x006b3330: addiu $a3, $s1, 0x50
    a0 = s1;                                                    // 0x006b3334: move $a0, $s1
    a1 = 0;                                                     // 0x006b3338: move $a1, $zero
    func_001b8a80();  // 1b8a80                                 // 0x006b333c: jal 0x1b8a80
    a2 = 0;                                                     // 0x006b3340: move $a2, $zero
    FPU_F2 = *(float*)((s1) + 0x38);  // Load float             // 0x006b3344: lwc1 $f2, 0x38($s1)
    v0 = sp + 0x68;                                             // 0x006b3348: addiu $v0, $sp, 0x68
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x006b334c: lwc1 $f1, 0x3c($s1)
    a0 = 1;                                                     // 0x006b3350: addiu $a0, $zero, 1
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x006b3354: lwc1 $f0, 0x40($s1)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x006b3358: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x006b335c: swc1 $f1, 4($v0)
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x006b3360: swc1 $f0, 8($v0)
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x006b3364: lwc1 $f2, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x006b3368: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x006b336c: lwc1 $f0, 0x40($s0)
    *(float*)((s1) + 0x38) = FPU_F2;  // Store float            // 0x006b3370: swc1 $f2, 0x38($s1)
    *(float*)((s1) + 0x3c) = FPU_F1;  // Store float            // 0x006b3374: swc1 $f1, 0x3c($s1)
    func_001ae5c0();  // 1ae5c0                                 // 0x006b3378: jal 0x1ae5c0
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x006b337c: swc1 $f0, 0x40($s1)
    v0 = v0 & 0xffff;                                           // 0x006b3380: andi $v0, $v0, 0xffff
    a0 = s1;                                                    // 0x006b3384: move $a0, $s1
    v0 = v0 & 1;                                                // 0x006b3388: andi $v0, $v0, 1
    a2 = 0;                                                     // 0x006b338c: move $a2, $zero
    func_001b8a80();  // 1b8a80                                 // 0x006b3390: jal 0x1b8a80
    a1 = v0 + 3;                                                // 0x006b3394: addiu $a1, $v0, 3
    v1 = sp + 0x68;                                             // 0x006b3398: addiu $v1, $sp, 0x68
    v0 = 0x4248 << 16;                                          // 0x006b339c: lui $v0, 0x4248
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x006b33a0: lwc1 $f2, 0($v1)
    s3 = sp + 0x98;                                             // 0x006b33a4: addiu $s3, $sp, 0x98
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x006b33a8: lwc1 $f1, 4($v1)
    a0 = s1;                                                    // 0x006b33ac: move $a0, $s1
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x006b33b0: lwc1 $f0, 8($v1)
    a1 = s1 + 0x50;                                             // 0x006b33b4: addiu $a1, $s1, 0x50
    a2 = sp + 0x90;                                             // 0x006b33b8: addiu $a2, $sp, 0x90
    a3 = 0;                                                     // 0x006b33bc: move $a3, $zero
    *(float*)((s1) + 0x38) = FPU_F2;  // Store float            // 0x006b33c0: swc1 $f2, 0x38($s1)
    *(float*)((s1) + 0x3c) = FPU_F1;  // Store float            // 0x006b33c4: swc1 $f1, 0x3c($s1)
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x006b33c8: swc1 $f0, 0x40($s1)
    *(uint32_t*)((sp) + 0x94) = v0;                             // 0x006b33cc: sw $v0, 0x94($sp)
    *(uint32_t*)((sp) + 0x90) = 0;                              // 0x006b33d0: sw $zero, 0x90($sp)
    func_005af2e0();  // 5af2e0                                 // 0x006b33d4: jal 0x5af2e0
    *(uint32_t*)(s3) = 0;                                       // 0x006b33d8: sw $zero, 0($s3)
    *(uint32_t*)((sp) + 0xa0) = 0;                              // 0x006b33dc: sw $zero, 0xa0($sp)
    s4 = sp + 0xa4;                                             // 0x006b33e0: addiu $s4, $sp, 0xa4
    *(uint32_t*)(s4) = 0;                                       // 0x006b33e4: sw $zero, 0($s4)
    s2 = sp + 0xa8;                                             // 0x006b33e8: addiu $s2, $sp, 0xa8
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x006b33ec: lbu $v0, 0xa($s1)
    a0 = sp + 0x78;                                             // 0x006b33f0: addiu $a0, $sp, 0x78
    a2 = s1 + 0x38;                                             // 0x006b33f4: addiu $a2, $s1, 0x38
    v0 = v0 << 2;                                               // 0x006b33f8: sll $v0, $v0, 2
    v0 = v0 + s1;                                               // 0x006b33fc: addu $v0, $v0, $s1
    FPU_F0 = *(float*)((v0) + 0xcec);  // Load float            // 0x006b3400: lwc1 $f0, 0xcec($v0)
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x006b3404: swc1 $f0, 0($s2)
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x006b3408: lw $v0, 0x34($s0)
    v0 = *(int32_t*)((v0) + 0x84c);                             // 0x006b340c: lw $v0, 0x84c($v0)
    s0 = v0 + 0x30;                                             // 0x006b3410: addiu $s0, $v0, 0x30
    func_00349f50();  // 349f50                                 // 0x006b3414: jal 0x349f50
    a1 = s0;                                                    // 0x006b3418: move $a1, $s0
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x006b341c: lbu $v0, 0xa($s1)
    a1 = sp + 0xa0;                                             // 0x006b3420: addiu $a1, $sp, 0xa0
    v1 = *(int16_t*)((sp) + 0x7a);                              // 0x006b3424: lh $v1, 0x7a($sp)
    v0 = v0 << 1;                                               // 0x006b3428: sll $v0, $v0, 1
    v0 = v0 + s1;                                               // 0x006b342c: addu $v0, $v0, $s1
    v0 = *(int16_t*)((v0) + 0xcfe);                             // 0x006b3430: lh $v0, 0xcfe($v0)
    v0 = v1 + v0;                                               // 0x006b3434: addu $v0, $v1, $v0
    *(uint16_t*)((sp) + 0x7a) = v0;                             // 0x006b3438: sh $v0, 0x7a($sp)
    a0 = *(int64_t*)((sp) + 0x78);                              // 0x006b343c: ld $a0, 0x78($sp)
    func_00611d70();  // 611d70                                 // 0x006b3440: jal 0x611d70
    a2 = sp + 0x90;                                             // 0x006b3444: addiu $a2, $sp, 0x90
    FPU_F1 = *(float*)(s0);  // Load float                      // 0x006b3448: lwc1 $f1, 0($s0)
    a0 = s1;                                                    // 0x006b344c: move $a0, $s1
    FPU_F0 = *(float*)((sp) + 0x90);  // Load float             // 0x006b3450: lwc1 $f0, 0x90($sp)
    a1 = s1 + 0x50;                                             // 0x006b3454: addiu $a1, $s1, 0x50
    a2 = sp + 0xa0;                                             // 0x006b3458: addiu $a2, $sp, 0xa0
    a3 = sp + 0x78;                                             // 0x006b345c: addiu $a3, $sp, 0x78
    t0 = 4;                                                     // 0x006b3460: addiu $t0, $zero, 4
    t1 = 0;                                                     // 0x006b3464: move $t1, $zero
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006b3468: add.s $f0, $f1, $f0
    *(float*)((sp) + 0xa0) = FPU_F0;  // Store float            // 0x006b346c: swc1 $f0, 0xa0($sp)
    FPU_F0 = *(float*)((s0) + 4);  // Load float                // 0x006b3470: lwc1 $f0, 4($s0)
    *(float*)(s4) = FPU_F0;  // Store float                     // 0x006b3474: swc1 $f0, 0($s4)
    FPU_F1 = *(float*)((s0) + 8);  // Load float                // 0x006b3478: lwc1 $f1, 8($s0)
    FPU_F0 = *(float*)(s3);  // Load float                      // 0x006b347c: lwc1 $f0, 0($s3)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006b3480: add.s $f0, $f1, $f0
    func_00551ea0();  // 551ea0                                 // 0x006b3484: jal 0x551ea0
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x006b3488: swc1 $f0, 0($s2)
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x006b348c: lbu $v1, 0xa($s1)
    v1 = v1 + 1;                                                // 0x006b3490: addiu $v1, $v1, 1
    goto label_0x6b34d4;                                        // 0x006b3494: b 0x6b34d4
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x006b3498: sb $v1, 0xa($s1)
label_0x6b349c:
    goto label_0x6b34d4;                                        // 0x006b349c: b 0x6b34d4
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x006b34a0: sb $v1, 0xa($s1)
label_0x6b34a4:
    v1 = 1;                                                     // 0x006b34a4: addiu $v1, $zero, 1
    a0 = 0x96;                                                  // 0x006b34a8: addiu $a0, $zero, 0x96
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x006b34ac: sb $v1, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x006b34b0: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x006b34b4: sb $zero, 0xa($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006b34b8: sb $zero, 0xb($s1)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006b34bc: lbu $v1, -0x5f20($gp)
    lo = a0 / v1; hi = a0 % v1;                                 // 0x006b34c0: div $zero, $a0, $v1
    /* nop */                                                   // 0x006b34c4: nop 
    /* nop */                                                   // 0x006b34c8: nop 
    v1 = lo;                                                    // 0x006b34cc: mflo $v1
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x006b34d0: sh $v1, 0xc($s1)
label_0x6b34d4:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006b34d4: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006b34d8: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006b34dc: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006b34e0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006b34e4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006b34e8: lq $s0, 0($sp)
    return;                                                     // 0x006b34ec: jr $ra
    sp = sp + 0xb0;                                             // 0x006b34f0: addiu $sp, $sp, 0xb0
}