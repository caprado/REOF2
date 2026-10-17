void func_005e2fc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005e2fc0: addiu $sp, $sp, -0x40
    v1 = 1;                                                     // 0x005e2fc4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e2fc8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005e2fcc: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005e2fd0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5e3134;                          // 0x005e2fd4: beq $a1, $v1, 0x5e3134
    s0 = a0;                                                    // 0x005e2fd8: move $s0, $a0
    if (a1 == 0) goto label_0x5e2fec;                           // 0x005e2fdc: beqz $a1, 0x5e2fec
    /* nop */                                                   // 0x005e2fe0: nop 
    goto label_0x5e3160;                                        // 0x005e2fe4: b 0x5e3160
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e2fe8: ld $ra, 0x10($sp)
label_0x5e2fec:
    v0 = a1 + 1;                                                // 0x005e2fec: addiu $v0, $a1, 1
    a1 = 0xe;                                                   // 0x005e2ff0: addiu $a1, $zero, 0xe
    func_005e3fc0();  // 5e3fc0                                 // 0x005e2ff4: jal 0x5e3fc0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005e2ff8: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x005e2ffc: jal 0x55efb0
    a0 = s0;                                                    // 0x005e3000: move $a0, $s0
    a1 = *(uint8_t*)((s0) + 0xbfc);                             // 0x005e3004: lbu $a1, 0xbfc($s0)
    v1 = 3;                                                     // 0x005e3008: addiu $v1, $zero, 3
    if (a1 != v1) goto label_0x5e30a4;                          // 0x005e300c: bne $a1, $v1, 0x5e30a4
    v1 = 3;                                                     // 0x005e3010: addiu $v1, $zero, 3
    a0 = *(uint8_t*)((s0) + 0xbfd);                             // 0x005e3014: lbu $a0, 0xbfd($s0)
    v1 = 1;                                                     // 0x005e3018: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x5e30a0;                          // 0x005e301c: bne $a0, $v1, 0x5e30a0
    /* nop */                                                   // 0x005e3020: nop 
    a1 = 0x72 << 16;                                            // 0x005e3024: lui $a1, 0x72
    v0 = 0x4780 << 16;                                          // 0x005e3028: lui $v0, 0x4780
    a1 = 0x0071cc20;  // a1 + -0x33e0                           // 0x005e302c: addiu $a1, $a1, -0x33e0
    a0 = sp + 0x30;                                             // 0x005e3030: addiu $a0, $sp, 0x30
    v1 = g_0071cc20;  // Global at 0x0071cc20                   // 0x005e3034: ld $v1, 0($a1)
    FPU_F1 = *(float*)((a1) + 8);  // Load float                // 0x005e3038: lwc1 $f1, 8($a1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005e303c: mtc1 $v0, $f0
    *(uint64_t*)(a0) = v1;                                      // 0x005e3040: sd $v1, 0($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x005e3044: swc1 $f1, 8($a0)
    v0 = *(uint16_t*)((s0) + 0x92);                             // 0x005e3048: lhu $v0, 0x92($s0)
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x005e304c: lwc1 $f1, -0x7e10($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005e3050: mtc1 $v0, $f2
    /* nop */                                                   // 0x005e3054: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005e3058: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005e305c: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x005e3060: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x005e3064: nop 
    /* nop */                                                   // 0x005e3068: nop 
    func_00191970();  // 191970                                 // 0x005e306c: jal 0x191970
    /* nop */                                                   // 0x005e3070: nop 
    a0 = s0 + 0x38;                                             // 0x005e3074: addiu $a0, $s0, 0x38
    a2 = sp + 0x30;                                             // 0x005e3078: addiu $a2, $sp, 0x30
    func_003434f0();  // 3434f0                                 // 0x005e307c: jal 0x3434f0
    a1 = a0;                                                    // 0x005e3080: move $a1, $a0
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x005e3084: lwc1 $f2, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x005e3088: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x005e308c: lwc1 $f0, 0x40($s0)
    *(float*)((s0) + 0x44) = FPU_F2;  // Store float            // 0x005e3090: swc1 $f2, 0x44($s0)
    *(float*)((s0) + 0x48) = FPU_F1;  // Store float            // 0x005e3094: swc1 $f1, 0x48($s0)
    goto label_0x5e315c;                                        // 0x005e3098: b 0x5e315c
    *(float*)((s0) + 0x4c) = FPU_F0;  // Store float            // 0x005e309c: swc1 $f0, 0x4c($s0)
label_0x5e30a0:
    v1 = 3;                                                     // 0x005e30a0: addiu $v1, $zero, 3
label_0x5e30a4:
    if (a1 != v1) goto label_0x5e315c;                          // 0x005e30a4: bne $a1, $v1, 0x5e315c
    /* nop */                                                   // 0x005e30a8: nop 
    a0 = *(uint8_t*)((s0) + 0xbfd);                             // 0x005e30ac: lbu $a0, 0xbfd($s0)
    v1 = 2;                                                     // 0x005e30b0: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x5e315c;                          // 0x005e30b4: bne $a0, $v1, 0x5e315c
    a1 = 0x72 << 16;                                            // 0x005e30b8: lui $a1, 0x72
    v0 = 0x4780 << 16;                                          // 0x005e30bc: lui $v0, 0x4780
    a1 = 0x0071cc30;  // a1 + -0x33d0                           // 0x005e30c0: addiu $a1, $a1, -0x33d0
    a0 = sp + 0x20;                                             // 0x005e30c4: addiu $a0, $sp, 0x20
    v1 = g_0071cc30;  // Global at 0x0071cc30                   // 0x005e30c8: ld $v1, 0($a1)
    FPU_F1 = *(float*)((a1) + 8);  // Load float                // 0x005e30cc: lwc1 $f1, 8($a1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005e30d0: mtc1 $v0, $f0
    *(uint64_t*)(a0) = v1;                                      // 0x005e30d4: sd $v1, 0($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x005e30d8: swc1 $f1, 8($a0)
    v0 = *(uint16_t*)((s0) + 0x92);                             // 0x005e30dc: lhu $v0, 0x92($s0)
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x005e30e0: lwc1 $f1, -0x7e10($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005e30e4: mtc1 $v0, $f2
    /* nop */                                                   // 0x005e30e8: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005e30ec: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005e30f0: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x005e30f4: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x005e30f8: nop 
    /* nop */                                                   // 0x005e30fc: nop 
    func_00191970();  // 191970                                 // 0x005e3100: jal 0x191970
    /* nop */                                                   // 0x005e3104: nop 
    a0 = s0 + 0x38;                                             // 0x005e3108: addiu $a0, $s0, 0x38
    a2 = sp + 0x20;                                             // 0x005e310c: addiu $a2, $sp, 0x20
    func_003434f0();  // 3434f0                                 // 0x005e3110: jal 0x3434f0
    a1 = a0;                                                    // 0x005e3114: move $a1, $a0
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x005e3118: lwc1 $f2, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x005e311c: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x005e3120: lwc1 $f0, 0x40($s0)
    *(float*)((s0) + 0x44) = FPU_F2;  // Store float            // 0x005e3124: swc1 $f2, 0x44($s0)
    *(float*)((s0) + 0x48) = FPU_F1;  // Store float            // 0x005e3128: swc1 $f1, 0x48($s0)
    goto label_0x5e315c;                                        // 0x005e312c: b 0x5e315c
    *(float*)((s0) + 0x4c) = FPU_F0;  // Store float            // 0x005e3130: swc1 $f0, 0x4c($s0)
label_0x5e3134:
    v0 = 0x3f80 << 16;                                          // 0x005e3134: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e3138: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005e313c: jal 0x55eb00
    /* nop */                                                   // 0x005e3140: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005e3144: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005e3148: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5e315c;                           // 0x005e314c: blez $v1, 0x5e315c
    a0 = s0;                                                    // 0x005e3150: move $a0, $s0
    func_005e3a80();  // 5e3a80                                 // 0x005e3154: jal 0x5e3a80
    /* nop */                                                   // 0x005e3158: nop 
label_0x5e315c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e315c: ld $ra, 0x10($sp)
label_0x5e3160:
    s0 = *(vec128_t*)(sp);                                      // 0x005e3160: lq $s0, 0($sp)
    return;                                                     // 0x005e3164: jr $ra
    sp = sp + 0x40;                                             // 0x005e3168: addiu $sp, $sp, 0x40
}