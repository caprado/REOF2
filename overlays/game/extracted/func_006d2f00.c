void func_006d2f00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x006d2f00: lbu $v1, 9($a0)
    v0 = 0x0024a2a8;  // gp-0x6e48                              // 0x006d2f04: addiu $v0, $gp, -0x6e48
    v1 = v1 << 2;                                               // 0x006d2f08: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006d2f0c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006d2f10: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x006d2f14: jr $v0
    /* nop */                                                   // 0x006d2f18: nop 
    /* nop */                                                   // 0x006d2f1c: nop 
    sp = sp + -0x20;                                            // 0x006d2f20: addiu $sp, $sp, -0x20
    v0 = 3;                                                     // 0x006d2f24: addiu $v0, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d2f28: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006d2f2c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x006d2f30: lbu $v1, 0xa($a0)
    if (v1 == v0) goto label_0x6d31c4;                          // 0x006d2f34: beq $v1, $v0, 0x6d31c4
    s0 = a0;                                                    // 0x006d2f38: move $s0, $a0
    v0 = 2;                                                     // 0x006d2f3c: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x6d3164;                          // 0x006d2f40: beq $v1, $v0, 0x6d3164
    v0 = 0x3f80 << 16;                                          // 0x006d2f44: lui $v0, 0x3f80
    v0 = 1;                                                     // 0x006d2f48: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x6d30b4;                          // 0x006d2f4c: beq $v1, $v0, 0x6d30b4
    v0 = 0x3f80 << 16;                                          // 0x006d2f50: lui $v0, 0x3f80
    if (v1 == 0) goto label_0x6d2fac;                           // 0x006d2f54: beqz $v1, 0x6d2fac
    /* nop */                                                   // 0x006d2f58: nop 
    v0 = 0xff;                                                  // 0x006d2f5c: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x6d2f74;                          // 0x006d2f60: beq $v1, $v0, 0x6d2f74
    a1 = s0 + 0xad0;                                            // 0x006d2f64: addiu $a1, $s0, 0xad0
    goto label_0x6d3214;                                        // 0x006d2f68: b 0x6d3214
    FPU_F1 = *(float*)((s0) + 0xc60);  // Load float            // 0x006d2f6c: lwc1 $f1, 0xc60($s0)
    a1 = s0 + 0xad0;                                            // 0x006d2f70: addiu $a1, $s0, 0xad0
label_0x6d2f74:
    a2 = s0 + 0xac8;                                            // 0x006d2f74: addiu $a2, $s0, 0xac8
    func_00615790();  // 615790                                 // 0x006d2f78: jal 0x615790
    a3 = s0 + 0xabc;                                            // 0x006d2f7c: addiu $a3, $s0, 0xabc
    v0 = (int64_t)v0 << 0x38;                                   // 0x006d2f80: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x006d2f84: dsra32 $v0, $v0, 0x18
    if (v0 != 0) goto label_0x6d2fa0;                           // 0x006d2f88: bnez $v0, 0x6d2fa0
    /* nop */                                                   // 0x006d2f8c: nop 
    func_006d4980();  // 6d4980                                 // 0x006d2f90: jal 0x6d4980
    a0 = s0;                                                    // 0x006d2f94: move $a0, $s0
    goto label_0x6d3320;                                        // 0x006d2f98: b 0x6d3320
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d2f9c: ld $ra, 0x10($sp)
label_0x6d2fa0:
    v0 = 0x47;                                                  // 0x006d2fa0: addiu $v0, $zero, 0x47
    goto label_0x6d2fcc;                                        // 0x006d2fa4: b 0x6d2fcc
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x006d2fa8: sb $v0, 0xc54($s0)
label_0x6d2fac:
    a0 = *(uint8_t*)((s0) + 0xad0);                             // 0x006d2fac: lbu $a0, 0xad0($s0)
    a1 = s0;                                                    // 0x006d2fb0: move $a1, $s0
    a2 = s0 + 0xabc;                                            // 0x006d2fb4: addiu $a2, $s0, 0xabc
    a3 = s0 + 0xac8;                                            // 0x006d2fb8: addiu $a3, $s0, 0xac8
    func_00550650();  // 550650                                 // 0x006d2fbc: jal 0x550650
    t0 = 0;                                                     // 0x006d2fc0: move $t0, $zero
    if (v0 == 0) goto label_0x6d331c;                           // 0x006d2fc4: beqz $v0, 0x6d331c
    /* nop */                                                   // 0x006d2fc8: nop 
label_0x6d2fcc:
    v0 = 1;                                                     // 0x006d2fcc: addiu $v0, $zero, 1
    v1 = 0x258;                                                 // 0x006d2fd0: addiu $v1, $zero, 0x258
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006d2fd4: sb $v0, 0xa($s0)
    a2 = s0 + 0xabc;                                            // 0x006d2fd8: addiu $a2, $s0, 0xabc
    *(uint8_t*)((s0) + 0xd84) = 0;                              // 0x006d2fdc: sb $zero, 0xd84($s0)
    a1 = s0 + 0xc60;                                            // 0x006d2fe0: addiu $a1, $s0, 0xc60
    FPU_F2 = *(float*)((s0) + 0xabc);  // Load float            // 0x006d2fe4: lwc1 $f2, 0xabc($s0)
    a0 = s0;                                                    // 0x006d2fe8: move $a0, $s0
    FPU_F1 = *(float*)((s0) + 0xac0);  // Load float            // 0x006d2fec: lwc1 $f1, 0xac0($s0)
    a3 = s0 + 0x38;                                             // 0x006d2ff0: addiu $a3, $s0, 0x38
    FPU_F0 = *(float*)((s0) + 0xac4);  // Load float            // 0x006d2ff4: lwc1 $f0, 0xac4($s0)
    *(float*)((s0) + 0xc60) = FPU_F2;  // Store float           // 0x006d2ff8: swc1 $f2, 0xc60($s0)
    *(float*)((s0) + 0xc64) = FPU_F1;  // Store float           // 0x006d2ffc: swc1 $f1, 0xc64($s0)
    *(float*)((s0) + 0xc68) = FPU_F0;  // Store float           // 0x006d3000: swc1 $f0, 0xc68($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006d3004: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006d3008: div $zero, $v1, $v0
    /* nop */                                                   // 0x006d300c: nop 
    /* nop */                                                   // 0x006d3010: nop 
    v0 = lo;                                                    // 0x006d3014: mflo $v0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006d3018: sh $v0, 0xe($s0)
    v0 = *(uint8_t*)((s0) + 0xcb7);                             // 0x006d301c: lbu $v0, 0xcb7($s0)
    func_00610de0();  // 610de0                                 // 0x006d3020: jal 0x610de0
    *(uint8_t*)((s0) + 0xcb6) = v0;                             // 0x006d3024: sb $v0, 0xcb6($s0)
    *(uint8_t*)((s0) + 0xcb7) = v0;                             // 0x006d3028: sb $v0, 0xcb7($s0)
    a0 = s0;                                                    // 0x006d302c: move $a0, $s0
    a1 = s0 + 0xc60;                                            // 0x006d3030: addiu $a1, $s0, 0xc60
    func_00613cf0();  // 613cf0                                 // 0x006d3034: jal 0x613cf0
    a2 = 0x7ff8;                                                // 0x006d3038: addiu $a2, $zero, 0x7ff8
    if (v0 != 0) goto label_0x6d3078;                           // 0x006d303c: bnez $v0, 0x6d3078
    /* nop */                                                   // 0x006d3040: nop 
    v0 = 0x4120 << 16;                                          // 0x006d3044: lui $v0, 0x4120
    v1 = 2;                                                     // 0x006d3048: addiu $v1, $zero, 2
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006d304c: mtc1 $v0, $f13
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006d3050: sb $v1, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006d3054: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006d3058: move $a0, $s0
    a1 = 7;                                                     // 0x006d305c: addiu $a1, $zero, 7
    func_006d4870();  // 6d4870                                 // 0x006d3060: jal 0x6d4870
    a2 = 0;                                                     // 0x006d3064: move $a2, $zero
    func_0055ef80();  // 55ef80                                 // 0x006d3068: jal 0x55ef80
    a0 = s0;                                                    // 0x006d306c: move $a0, $s0
    goto label_0x6d331c;                                        // 0x006d3070: b 0x6d331c
    /* nop */                                                   // 0x006d3074: nop 
label_0x6d3078:
    at = 0x75 << 16;                                            // 0x006d3078: lui $at, 0x75
    v0 = *(uint16_t*)((s0) + 0x1f2);                            // 0x006d307c: lhu $v0, 0x1f2($s0)
    v1 = g_0074cc26;  // Global at 0x0074cc26                   // 0x006d3080: lh $v1, -0x33da($at)
    if (v1 == v0) goto label_0x6d3210;                          // 0x006d3084: beq $v1, $v0, 0x6d3210
    /* nop */                                                   // 0x006d3088: nop 
    v0 = 0x4120 << 16;                                          // 0x006d308c: lui $v0, 0x4120
    a0 = s0;                                                    // 0x006d3090: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006d3094: mtc1 $zero, $f12
    a1 = 3;                                                     // 0x006d3098: addiu $a1, $zero, 3
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006d309c: mtc1 $v0, $f13
    func_006d4870();  // 6d4870                                 // 0x006d30a0: jal 0x6d4870
    a2 = 0;                                                     // 0x006d30a4: move $a2, $zero
    goto label_0x6d3210;                                        // 0x006d30a8: b 0x6d3210
    /* nop */                                                   // 0x006d30ac: nop 
    v0 = 0x3f80 << 16;                                          // 0x006d30b0: lui $v0, 0x3f80
label_0x6d30b4:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006d30b4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006d30b8: jal 0x55eb00
    /* nop */                                                   // 0x006d30bc: nop 
    goto label_0x6d3148;                                        // 0x006d30c0: b 0x6d3148
    g_0024b270 = 0;  // Global at 0x0024b270 (gp-0x5e80)        // 0x006d30c4: sh $zero, -0x5e80($gp)
    v0 = a0 << 4;                                               // 0x006d30c8: sll $v0, $a0, 4
label_0x6d30cc:
    v1 = 0x48 << 16;                                            // 0x006d30cc: lui $v1, 0x48
    a0 = v0 + a0;                                               // 0x006d30d0: addu $a0, $v0, $a0
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x006d30d4: addiu $v1, $v1, -0x42d0
    v0 = 0x432a << 16;                                          // 0x006d30d8: lui $v0, 0x432a
    a1 = a0 << 8;                                               // 0x006d30dc: sll $a1, $a0, 8
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006d30e0: mtc1 $v0, $f12
    a0 = s0;                                                    // 0x006d30e4: move $a0, $s0
    a1 = v1 + a1;                                               // 0x006d30e8: addu $a1, $v1, $a1
    a2 = 0x4718;                                                // 0x006d30ec: addiu $a2, $zero, 0x4718
    func_00611690();  // 611690                                 // 0x006d30f0: jal 0x611690
    a3 = 0x14;                                                  // 0x006d30f4: addiu $a3, $zero, 0x14
    if (v0 == 0) goto label_0x6d313c;                           // 0x006d30f8: beqz $v0, 0x6d313c
    /* nop */                                                   // 0x006d30fc: nop 
    a1 = g_0024b270;  // Global at 0x0024b270 (gp-0x5e80)       // 0x006d3100: lh $a1, -0x5e80($gp)
    v0 = 0x48 << 16;                                            // 0x006d3104: lui $v0, 0x48
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006d3108: addiu $v0, $v0, -0x42d0
    a0 = s0;                                                    // 0x006d310c: move $a0, $s0
    v1 = a1 << 4;                                               // 0x006d3110: sll $v1, $a1, 4
    v1 = v1 + a1;                                               // 0x006d3114: addu $v1, $v1, $a1
    v1 = v1 << 8;                                               // 0x006d3118: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x006d311c: addu $v0, $v0, $v1
    g_0024b264 = v0;  // Global at 0x0024b264 (gp-0x5e8c)       // 0x006d3120: sw $v0, -0x5e8c($gp)
    v0 = g_0024b264;  // Global at 0x0024b264 (gp-0x5e8c)       // 0x006d3124: lw $v0, -0x5e8c($gp)
    *(uint32_t*)((s0) + 0x24) = v0;                             // 0x006d3128: sw $v0, 0x24($s0)
    func_006d4cb0();  // 6d4cb0                                 // 0x006d312c: jal 0x6d4cb0
    *(uint8_t*)((s0) + 0xc43) = a1;                             // 0x006d3130: sb $a1, 0xc43($s0)
    goto label_0x6d331c;                                        // 0x006d3134: b 0x6d331c
    /* nop */                                                   // 0x006d3138: nop 
label_0x6d313c:
    v0 = g_0024b270;  // Global at 0x0024b270 (gp-0x5e80)       // 0x006d313c: lh $v0, -0x5e80($gp)
    v0 = v0 + 1;                                                // 0x006d3140: addiu $v0, $v0, 1
    g_0024b270 = v0;  // Global at 0x0024b270 (gp-0x5e80)       // 0x006d3144: sh $v0, -0x5e80($gp)
label_0x6d3148:
    a0 = g_0024b270;  // Global at 0x0024b270 (gp-0x5e80)       // 0x006d3148: lh $a0, -0x5e80($gp)
    v0 = (a0 < 4) ? 1 : 0;                                      // 0x006d314c: slti $v0, $a0, 4
    if (v0 != 0) goto label_0x6d30cc;                           // 0x006d3150: bnez $v0, 0x6d30cc
    v0 = a0 << 4;                                               // 0x006d3154: sll $v0, $a0, 4
    goto label_0x6d3210;                                        // 0x006d3158: b 0x6d3210
    /* nop */                                                   // 0x006d315c: nop 
    v0 = 0x3f80 << 16;                                          // 0x006d3160: lui $v0, 0x3f80
label_0x6d3164:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006d3164: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006d3168: jal 0x55eb00
    /* nop */                                                   // 0x006d316c: nop 
    if (v0 == 0) goto label_0x6d331c;                           // 0x006d3170: beqz $v0, 0x6d331c
    /* nop */                                                   // 0x006d3174: nop 
    a3 = *(uint8_t*)((s0) + 0xa);                               // 0x006d3178: lbu $a3, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x006d317c: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006d3180: mtc1 $v0, $f13
    v1 = 4;                                                     // 0x006d3184: addiu $v1, $zero, 4
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006d3188: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006d318c: move $a0, $s0
    a1 = 3;                                                     // 0x006d3190: addiu $a1, $zero, 3
    a2 = 0;                                                     // 0x006d3194: move $a2, $zero
    v0 = a3 + 1;                                                // 0x006d3198: addiu $v0, $a3, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006d319c: sb $v0, 0xa($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006d31a0: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006d31a4: div $zero, $v1, $v0
    /* nop */                                                   // 0x006d31a8: nop 
    /* nop */                                                   // 0x006d31ac: nop 
    v0 = lo;                                                    // 0x006d31b0: mflo $v0
    func_006d4870();  // 6d4870                                 // 0x006d31b4: jal 0x6d4870
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x006d31b8: sh $v0, 0xc($s0)
    goto label_0x6d331c;                                        // 0x006d31bc: b 0x6d331c
    /* nop */                                                   // 0x006d31c0: nop 
label_0x6d31c4:
    v0 = 0x3f80 << 16;                                          // 0x006d31c4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006d31c8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006d31cc: jal 0x55eb00
    /* nop */                                                   // 0x006d31d0: nop 
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x006d31d4: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x006d31d8: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x006d31dc: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006d31e0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006d31e4: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6d331c;                            // 0x006d31e8: bgtz $v1, 0x6d331c
    /* nop */                                                   // 0x006d31ec: nop 
    a0 = 1;                                                     // 0x006d31f0: addiu $a0, $zero, 1
    v1 = -0x8000;                                               // 0x006d31f4: addiu $v1, $zero, -0x8000
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x006d31f8: sb $a0, 0xa($s0)
    a0 = *(int16_t*)((s0) + 0x92);                              // 0x006d31fc: lh $a0, 0x92($s0)
    v1 = a0 ^ v1;                                               // 0x006d3200: xor $v1, $a0, $v1
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x006d3204: sh $v1, 0x92($s0)
    goto label_0x6d331c;                                        // 0x006d3208: b 0x6d331c
    /* nop */                                                   // 0x006d320c: nop 
label_0x6d3210:
    FPU_F1 = *(float*)((s0) + 0xc60);  // Load float            // 0x006d3210: lwc1 $f1, 0xc60($s0)
label_0x6d3214:
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x006d3214: lwc1 $f0, 0x38($s0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006d3218: sub.s $f0, $f1, $f0
    *(float*)((gp) + -0x5e94) = FPU_F0;  // Store float         // 0x006d321c: swc1 $f0, -0x5e94($gp)
    FPU_F1 = *(float*)((s0) + 0xc68);  // Load float            // 0x006d3220: lwc1 $f1, 0xc68($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x006d3224: lwc1 $f0, 0x40($s0)
    FPU_F2 = *(float*)((gp) + -0x5e94);  // Load float          // 0x006d3228: lwc1 $f2, -0x5e94($gp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006d322c: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x006d3230: mula.s $f2, $f2
    *(float*)((gp) + -0x5e98) = FPU_F0;  // Store float         // 0x006d3234: swc1 $f0, -0x5e98($gp)
    func_003449c0();  // 3449c0                                 // 0x006d3238: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x006d323c: madd.s $f12, $f0, $f0
    v0 = 0x42c8 << 16;                                          // 0x006d3240: lui $v0, 0x42c8
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006d3244: mtc1 $v0, $f1
    /* nop */                                                   // 0x006d3248: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x006d324c: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x6d32c4;                         // 0x006d3250: bc1f 0x6d32c4
    *(float*)((gp) + -0x5e9c) = FPU_F0;  // Store float         // 0x006d3254: swc1 $f0, -0x5e9c($gp)
    func_006d0950();  // 6d0950                                 // 0x006d3258: jal 0x6d0950
    a0 = s0;                                                    // 0x006d325c: move $a0, $s0
    if (v0 == 0) goto label_0x6d3288;                           // 0x006d3260: beqz $v0, 0x6d3288
    /* nop */                                                   // 0x006d3264: nop 
    v1 = 8;                                                     // 0x006d3268: addiu $v1, $zero, 8
    a0 = 1;                                                     // 0x006d326c: addiu $a0, $zero, 1
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006d3270: sb $v1, 8($s0)
    v1 = 0xff;                                                  // 0x006d3274: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 9) = a0;                                 // 0x006d3278: sb $a0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006d327c: sb $v1, 0xa($s0)
    goto label_0x6d331c;                                        // 0x006d3280: b 0x6d331c
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006d3284: sb $zero, 0xb($s0)
label_0x6d3288:
    v0 = *(uint8_t*)((s0) + 0xcb7);                             // 0x006d3288: lbu $v0, 0xcb7($s0)
    a0 = s0;                                                    // 0x006d328c: move $a0, $s0
    a1 = s0 + 0xc60;                                            // 0x006d3290: addiu $a1, $s0, 0xc60
    a2 = s0 + 0xabc;                                            // 0x006d3294: addiu $a2, $s0, 0xabc
    a3 = s0 + 0x38;                                             // 0x006d3298: addiu $a3, $s0, 0x38
    func_00610de0();  // 610de0                                 // 0x006d329c: jal 0x610de0
    *(uint8_t*)((s0) + 0xcb6) = v0;                             // 0x006d32a0: sb $v0, 0xcb6($s0)
    *(uint8_t*)((s0) + 0xcb7) = v0;                             // 0x006d32a4: sb $v0, 0xcb7($s0)
    v1 = 0x258;                                                 // 0x006d32a8: addiu $v1, $zero, 0x258
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006d32ac: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006d32b0: div $zero, $v1, $v0
    /* nop */                                                   // 0x006d32b4: nop 
    /* nop */                                                   // 0x006d32b8: nop 
    v0 = lo;                                                    // 0x006d32bc: mflo $v0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006d32c0: sh $v0, 0xe($s0)
label_0x6d32c4:
    v0 = *(int8_t*)((s0) + 0xc9f);                              // 0x006d32c4: lb $v0, 0xc9f($s0)
    if (v0 == 0) goto label_0x6d32f8;                           // 0x006d32c8: beqz $v0, 0x6d32f8
    /* nop */                                                   // 0x006d32cc: nop 
    a2 = *(int16_t*)((s0) + 0xbf8);                             // 0x006d32d0: lh $a2, 0xbf8($s0)
    a0 = s0;                                                    // 0x006d32d4: move $a0, $s0
    a1 = s0 + 0xc60;                                            // 0x006d32d8: addiu $a1, $s0, 0xc60
    a3 = 0xe38;                                                 // 0x006d32dc: addiu $a3, $zero, 0xe38
    func_00613e30();  // 613e30                                 // 0x006d32e0: jal 0x613e30
    t0 = 0;                                                     // 0x006d32e4: move $t0, $zero
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x006d32e8: lh $v1, 0x92($s0)
    v1 = v1 + v0;                                               // 0x006d32ec: addu $v1, $v1, $v0
    goto label_0x6d331c;                                        // 0x006d32f0: b 0x6d331c
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x006d32f4: sh $v1, 0x92($s0)
label_0x6d32f8:
    a2 = *(int16_t*)((s0) + 0xbf6);                             // 0x006d32f8: lh $a2, 0xbf6($s0)
    a0 = s0;                                                    // 0x006d32fc: move $a0, $s0
    t0 = *(int8_t*)((s0) + 0xca0);                              // 0x006d3300: lb $t0, 0xca0($s0)
    a1 = s0 + 0xc60;                                            // 0x006d3304: addiu $a1, $s0, 0xc60
    func_00613e30();  // 613e30                                 // 0x006d3308: jal 0x613e30
    a3 = 0x6aa4;                                                // 0x006d330c: addiu $a3, $zero, 0x6aa4
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x006d3310: lh $v1, 0x92($s0)
    v1 = v1 + v0;                                               // 0x006d3314: addu $v1, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x006d3318: sh $v1, 0x92($s0)
label_0x6d331c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d331c: ld $ra, 0x10($sp)
label_0x6d3320:
    s0 = *(vec128_t*)(sp);                                      // 0x006d3320: lq $s0, 0($sp)
    return;                                                     // 0x006d3324: jr $ra
    sp = sp + 0x20;                                             // 0x006d3328: addiu $sp, $sp, 0x20
}