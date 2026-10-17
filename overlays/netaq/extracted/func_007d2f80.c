void func_007d2f80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x007d2f80: addiu $sp, $sp, -0x80
    at = 0x7d << 16;                                            // 0x007d2f84: lui $at, 0x7d
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x007d2f88: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007d2f8c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007d2f90: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007d2f94: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007d2f98: sq $s0, 0($sp)
    v1 = g_007d7f75;  // Global at 0x007d7f75                   // 0x007d2f9c: lb $v1, 0x7f75($at)
    if (v1 == 0) goto label_0x7d30c8;                           // 0x007d2fa0: beqz $v1, 0x7d30c8
    a0 = 4;                                                     // 0x007d2fa4: addiu $a0, $zero, 4
    s0 = sp + 0x51;                                             // 0x007d2fa8: addiu $s0, $sp, 0x51
    *(uint8_t*)((sp) + 0x50) = a0;                              // 0x007d2fac: sb $a0, 0x50($sp)
    v1 = 2;                                                     // 0x007d2fb0: addiu $v1, $zero, 2
    *(uint8_t*)(s0) = 0;                                        // 0x007d2fb4: sb $zero, 0($s0)
    at = 0x49 << 16;                                            // 0x007d2fb8: lui $at, 0x49
    *(uint8_t*)((sp) + 0x54) = v1;                              // 0x007d2fbc: sb $v1, 0x54($sp)
    s3 = sp + 0x56;                                             // 0x007d2fc0: addiu $s3, $sp, 0x56
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x007d2fc4: lbu $v1, 0x12bd($at)
    s1 = 0;                                                     // 0x007d2fc8: move $s1, $zero
    *(uint8_t*)((sp) + 0x53) = a0;                              // 0x007d2fcc: sb $a0, 0x53($sp)
    s2 = 0;                                                     // 0x007d2fd0: move $s2, $zero
    *(uint8_t*)((sp) + 0x55) = 0;                               // 0x007d2fd4: sb $zero, 0x55($sp)
    *(uint8_t*)((sp) + 0x52) = v1;                              // 0x007d2fd8: sb $v1, 0x52($sp)
label_0x7d2fdc:
    v1 = 0x7d << 16;                                            // 0x007d2fdc: lui $v1, 0x7d
    a1 = s2 << 2;                                               // 0x007d2fe0: sll $a1, $s2, 2
    v1 = 0x007d7890;  // v1 + 0x7890                            // 0x007d2fe4: addiu $v1, $v1, 0x7890
    a3 = 0;                                                     // 0x007d2fe8: move $a3, $zero
    a0 = v1 + a1;                                               // 0x007d2fec: addu $a0, $v1, $a1
    v1 = 0x7d << 16;                                            // 0x007d2ff0: lui $v1, 0x7d
    t0 = a0;                                                    // 0x007d2ff4: move $t0, $a0
    v1 = 0x007d7690;  // v1 + 0x7690                            // 0x007d2ff8: addiu $v1, $v1, 0x7690
    a1 = v1 + a1;                                               // 0x007d2ffc: addu $a1, $v1, $a1
    goto label_0x7d3060;                                        // 0x007d3000: b 0x7d3060
    t1 = a1;                                                    // 0x007d3004: move $t1, $a1
label_0x7d3008:
    a2 = *(uint8_t*)(t0);                                       // 0x007d3008: lbu $a2, 0($t0)
    v1 = *(uint8_t*)(t1);                                       // 0x007d300c: lbu $v1, 0($t1)
    if (a2 == v1) goto label_0x7d3054;                          // 0x007d3010: beq $a2, $v1, 0x7d3054
    /* nop */                                                   // 0x007d3014: nop 
    *(uint8_t*)(s3) = s2;                                       // 0x007d3018: sb $s2, 0($s3)
    a2 = 4;                                                     // 0x007d301c: addiu $a2, $zero, 4
    v0 = *(uint8_t*)(a1);                                       // 0x007d3020: lbu $v0, 0($a1)
    s1 = s1 + 1;                                                // 0x007d3024: addiu $s1, $s1, 1
    *(uint8_t*)((s3) + 1) = v0;                                 // 0x007d3028: sb $v0, 1($s3)
    v0 = *(uint8_t*)((a1) + 1);                                 // 0x007d302c: lbu $v0, 1($a1)
    *(uint8_t*)((s3) + 2) = v0;                                 // 0x007d3030: sb $v0, 2($s3)
    v0 = *(uint8_t*)((a1) + 2);                                 // 0x007d3034: lbu $v0, 2($a1)
    *(uint8_t*)((s3) + 3) = v0;                                 // 0x007d3038: sb $v0, 3($s3)
    v0 = *(uint8_t*)((a1) + 3);                                 // 0x007d303c: lbu $v0, 3($a1)
    *(uint8_t*)((s3) + 4) = v0;                                 // 0x007d3040: sb $v0, 4($s3)
    func_00107ab8();  // 107ab8                                 // 0x007d3044: jal 0x107ab8
    s3 = s3 + 5;                                                // 0x007d3048: addiu $s3, $s3, 5
    goto label_0x7d3070;                                        // 0x007d304c: b 0x7d3070
    s2 = s2 + 1;                                                // 0x007d3050: addiu $s2, $s2, 1
label_0x7d3054:
    a3 = a3 + 1;                                                // 0x007d3054: addiu $a3, $a3, 1
    t0 = t0 + 1;                                                // 0x007d3058: addiu $t0, $t0, 1
    t1 = t1 + 1;                                                // 0x007d305c: addiu $t1, $t1, 1
label_0x7d3060:
    v1 = (a3 < 4) ? 1 : 0;                                      // 0x007d3060: slti $v1, $a3, 4
    if (v1 != 0) goto label_0x7d3008;                           // 0x007d3064: bnez $v1, 0x7d3008
    /* nop */                                                   // 0x007d3068: nop 
    s2 = s2 + 1;                                                // 0x007d306c: addiu $s2, $s2, 1
label_0x7d3070:
    v1 = (s2 < 0x80) ? 1 : 0;                                   // 0x007d3070: slti $v1, $s2, 0x80
    if (v1 != 0) goto label_0x7d2fdc;                           // 0x007d3074: bnez $v1, 0x7d2fdc
    /* nop */                                                   // 0x007d3078: nop 
    if (s1 == 0) goto label_0x7d30c8;                           // 0x007d307c: beqz $s1, 0x7d30c8
    at = (s1 < 9) ? 1 : 0;                                      // 0x007d3080: slti $at, $s1, 9
    if (at != 0) goto label_0x7d30a8;                           // 0x007d3084: bnez $at, 0x7d30a8
    v0 = s1 << 2;                                               // 0x007d3088: sll $v0, $s1, 2
label_0x7d308c:
    /* nop */                                                   // 0x007d308c: nop 
    /* nop */                                                   // 0x007d3090: nop 
    /* nop */                                                   // 0x007d3094: nop 
    /* nop */                                                   // 0x007d3098: nop 
    /* nop */                                                   // 0x007d309c: nop 
    goto label_0x7d308c;                                        // 0x007d30a0: b 0x7d308c
    /* nop */                                                   // 0x007d30a4: nop 
label_0x7d30a8:
    a0 = 7;                                                     // 0x007d30a8: addiu $a0, $zero, 7
    v0 = v0 + s1;                                               // 0x007d30ac: addu $v0, $v0, $s1
    a1 = sp + 0x50;                                             // 0x007d30b0: addiu $a1, $sp, 0x50
    v0 = v0 + 6;                                                // 0x007d30b4: addiu $v0, $v0, 6
    a2 = 1;                                                     // 0x007d30b8: addiu $a2, $zero, 1
    *(uint8_t*)(s0) = v0;                                       // 0x007d30bc: sb $v0, 0($s0)
    func_007d4900();  // 7d4900                                 // 0x007d30c0: jal 0x7d4900
    a3 = 4;                                                     // 0x007d30c4: addiu $a3, $zero, 4
label_0x7d30c8:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x007d30c8: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007d30cc: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007d30d0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007d30d4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007d30d8: lq $s0, 0($sp)
    return;                                                     // 0x007d30dc: jr $ra
    sp = sp + 0x80;                                             // 0x007d30e0: addiu $sp, $sp, 0x80
}