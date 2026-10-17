void func_006ecf10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xe0;                                            // 0x006ecf10: addiu $sp, $sp, -0xe0
    a2 = 0;                                                     // 0x006ecf14: move $a2, $zero
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x006ecf18: sd $ra, 0x80($sp)
    a3 = sp + 0xdf;                                             // 0x006ecf1c: addiu $a3, $sp, 0xdf
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x006ecf20: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x006ecf24: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x006ecf28: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006ecf2c: sq $s4, 0x40($sp)
    s5 = a1;                                                    // 0x006ecf30: move $s5, $a1
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006ecf34: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x006ecf38: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006ecf3c: sq $s2, 0x20($sp)
    a1 = s5 + 0xe;                                              // 0x006ecf40: addiu $a1, $s5, 0xe
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006ecf44: sq $s1, 0x10($sp)
    a0 = sp + 0xd0;                                             // 0x006ecf48: addiu $a0, $sp, 0xd0
    *(vec128_t*)(sp) = s0;                                      // 0x006ecf4c: sq $s0, 0($sp)
    func_006f0260();  // 6f0260                                 // 0x006ecf50: jal 0x6f0260
    *(uint8_t*)((sp) + 0xdf) = 0;                               // 0x006ecf54: sb $zero, 0xdf($sp)
    a2 = *(int8_t*)((sp) + 0xdf);                               // 0x006ecf58: lb $a2, 0xdf($sp)
    a0 = sp + 0x90;                                             // 0x006ecf5c: addiu $a0, $sp, 0x90
    a1 = v0;                                                    // 0x006ecf60: move $a1, $v0
    a3 = 4;                                                     // 0x006ecf64: addiu $a3, $zero, 4
    func_006f00c0();  // 6f00c0                                 // 0x006ecf68: jal 0x6f00c0
    t0 = sp + 0xdf;                                             // 0x006ecf6c: addiu $t0, $sp, 0xdf
    a2 = *(int8_t*)((sp) + 0xdf);                               // 0x006ecf70: lb $a2, 0xdf($sp)
    s1 = sp + 0x94;                                             // 0x006ecf74: addiu $s1, $sp, 0x94
    a1 = v0;                                                    // 0x006ecf78: move $a1, $v0
    a0 = s1;                                                    // 0x006ecf7c: move $a0, $s1
    a3 = 5;                                                     // 0x006ecf80: addiu $a3, $zero, 5
    func_006f00c0();  // 6f00c0                                 // 0x006ecf84: jal 0x6f00c0
    t0 = sp + 0xdf;                                             // 0x006ecf88: addiu $t0, $sp, 0xdf
    a2 = *(int8_t*)((sp) + 0xdf);                               // 0x006ecf8c: lb $a2, 0xdf($sp)
    s0 = sp + 0x98;                                             // 0x006ecf90: addiu $s0, $sp, 0x98
    a1 = v0;                                                    // 0x006ecf94: move $a1, $v0
    a0 = s0;                                                    // 0x006ecf98: move $a0, $s0
    a3 = 5;                                                     // 0x006ecf9c: addiu $a3, $zero, 5
    func_006f00c0();  // 6f00c0                                 // 0x006ecfa0: jal 0x6f00c0
    t0 = sp + 0xdf;                                             // 0x006ecfa4: addiu $t0, $sp, 0xdf
    a2 = *(int8_t*)((sp) + 0xdf);                               // 0x006ecfa8: lb $a2, 0xdf($sp)
    s3 = sp + 0x9c;                                             // 0x006ecfac: addiu $s3, $sp, 0x9c
    a1 = v0;                                                    // 0x006ecfb0: move $a1, $v0
    a0 = s3;                                                    // 0x006ecfb4: move $a0, $s3
    a3 = 3;                                                     // 0x006ecfb8: addiu $a3, $zero, 3
    func_006f00c0();  // 6f00c0                                 // 0x006ecfbc: jal 0x6f00c0
    t0 = sp + 0xdf;                                             // 0x006ecfc0: addiu $t0, $sp, 0xdf
    a2 = *(int8_t*)((sp) + 0xdf);                               // 0x006ecfc4: lb $a2, 0xdf($sp)
    s2 = sp + 0xa0;                                             // 0x006ecfc8: addiu $s2, $sp, 0xa0
    a1 = v0;                                                    // 0x006ecfcc: move $a1, $v0
    a0 = s2;                                                    // 0x006ecfd0: move $a0, $s2
    a3 = 5;                                                     // 0x006ecfd4: addiu $a3, $zero, 5
    func_006f00c0();  // 6f00c0                                 // 0x006ecfd8: jal 0x6f00c0
    t0 = sp + 0xdf;                                             // 0x006ecfdc: addiu $t0, $sp, 0xdf
    a2 = *(int8_t*)((sp) + 0xdf);                               // 0x006ecfe0: lb $a2, 0xdf($sp)
    s6 = sp + 0xa4;                                             // 0x006ecfe4: addiu $s6, $sp, 0xa4
    a1 = v0;                                                    // 0x006ecfe8: move $a1, $v0
    a0 = s6;                                                    // 0x006ecfec: move $a0, $s6
    a3 = 1;                                                     // 0x006ecff0: addiu $a3, $zero, 1
    func_006f00c0();  // 6f00c0                                 // 0x006ecff4: jal 0x6f00c0
    t0 = sp + 0xdf;                                             // 0x006ecff8: addiu $t0, $sp, 0xdf
    a2 = *(int8_t*)((sp) + 0xdf);                               // 0x006ecffc: lb $a2, 0xdf($sp)
    s7 = sp + 0xa8;                                             // 0x006ed000: addiu $s7, $sp, 0xa8
    a1 = v0;                                                    // 0x006ed004: move $a1, $v0
    a0 = s7;                                                    // 0x006ed008: move $a0, $s7
    a3 = 0xa;                                                   // 0x006ed00c: addiu $a3, $zero, 0xa
    func_006f00c0();  // 6f00c0                                 // 0x006ed010: jal 0x6f00c0
    t0 = sp + 0xdf;                                             // 0x006ed014: addiu $t0, $sp, 0xdf
    v1 = *(int32_t*)(s1);                                       // 0x006ed018: lw $v1, 0($s1)
    v0 = v1 & 0x10;                                             // 0x006ed01c: andi $v0, $v1, 0x10
    if (v0 == 0) goto label_0x6ed030;                           // 0x006ed020: beqz $v0, 0x6ed030
    v0 = -0x10;                                                 // 0x006ed024: addiu $v0, $zero, -0x10
    v0 = v1 | v0;                                               // 0x006ed028: or $v0, $v1, $v0
    *(uint32_t*)(s1) = v0;                                      // 0x006ed02c: sw $v0, 0($s1)
label_0x6ed030:
    v1 = *(int32_t*)(s0);                                       // 0x006ed030: lw $v1, 0($s0)
    v0 = v1 & 0x10;                                             // 0x006ed034: andi $v0, $v1, 0x10
    if (v0 == 0) goto label_0x6ed048;                           // 0x006ed038: beqz $v0, 0x6ed048
    v0 = -0x10;                                                 // 0x006ed03c: addiu $v0, $zero, -0x10
    v0 = v1 | v0;                                               // 0x006ed040: or $v0, $v1, $v0
    *(uint32_t*)(s0) = v0;                                      // 0x006ed044: sw $v0, 0($s0)
label_0x6ed048:
    v0 = *(int16_t*)((s5) + 0xa);                               // 0x006ed048: lh $v0, 0xa($s5)
    a0 = s4;                                                    // 0x006ed04c: move $a0, $s4
    *(uint16_t*)((s4) + 0x1c) = v0;                             // 0x006ed050: sh $v0, 0x1c($s4)
    v0 = *(uint8_t*)((s5) + 0x1a);                              // 0x006ed054: lbu $v0, 0x1a($s5)
    func_006efe00();  // 6efe00                                 // 0x006ed058: jal 0x6efe00
    *(uint8_t*)((s4) + 0x45) = v0;                              // 0x006ed05c: sb $v0, 0x45($s4)
    if (v0 != 0) goto label_0x6ed070;                           // 0x006ed060: bnez $v0, 0x6ed070
    s4 = v0;                                                    // 0x006ed064: move $s4, $v0
    goto label_0x6ed140;                                        // 0x006ed068: b 0x6ed140
    v0 = 0;                                                     // 0x006ed06c: move $v0, $zero
label_0x6ed070:
    a1 = 0;                                                     // 0x006ed070: move $a1, $zero
label_0x6ed074:
    v1 = a1 & 0xffff;                                           // 0x006ed074: andi $v1, $a1, 0xffff
    v0 = a1 + 1;                                                // 0x006ed078: addiu $v0, $a1, 1
    a1 = v0 & 0xffff;                                           // 0x006ed07c: andi $a1, $v0, 0xffff
    v0 = s5 + v1;                                               // 0x006ed080: addu $v0, $s5, $v1
    a0 = *(uint8_t*)(v0);                                       // 0x006ed084: lbu $a0, 0($v0)
    v1 = s4 + v1;                                               // 0x006ed088: addu $v1, $s4, $v1
    v0 = (a1 < 4) ? 1 : 0;                                      // 0x006ed08c: slti $v0, $a1, 4
    if (v0 != 0) goto label_0x6ed074;                           // 0x006ed090: bnez $v0, 0x6ed074
    *(uint8_t*)((v1) + 8) = a0;                                 // 0x006ed094: sb $a0, 8($v1)
    a1 = 0;                                                     // 0x006ed098: move $a1, $zero
label_0x6ed09c:
    v1 = a1 & 0xffff;                                           // 0x006ed09c: andi $v1, $a1, 0xffff
    v0 = a1 + 1;                                                // 0x006ed0a0: addiu $v0, $a1, 1
    v1 = v1 << 1;                                               // 0x006ed0a4: sll $v1, $v1, 1
    a1 = v0 & 0xffff;                                           // 0x006ed0a8: andi $a1, $v0, 0xffff
    v0 = s5 + v1;                                               // 0x006ed0ac: addu $v0, $s5, $v1
    a0 = *(int16_t*)((v0) + 4);                                 // 0x006ed0b0: lh $a0, 4($v0)
    v1 = s4 + v1;                                               // 0x006ed0b4: addu $v1, $s4, $v1
    v0 = (a1 < 2) ? 1 : 0;                                      // 0x006ed0b8: slti $v0, $a1, 2
    if (v0 != 0) goto label_0x6ed09c;                           // 0x006ed0bc: bnez $v0, 0x6ed09c
    *(uint16_t*)((v1) + 0xc) = a0;                              // 0x006ed0c0: sh $a0, 0xc($v1)
    v0 = *(int16_t*)((s5) + 0xa);                               // 0x006ed0c4: lh $v0, 0xa($s5)
    a0 = s4;                                                    // 0x006ed0c8: move $a0, $s4
    *(uint16_t*)((s4) + 0x540) = v0;                            // 0x006ed0cc: sh $v0, 0x540($s4)
    v0 = *(uint8_t*)((s5) + 0xc);                               // 0x006ed0d0: lbu $v0, 0xc($s5)
    *(uint8_t*)((s4) + 0x14b) = v0;                             // 0x006ed0d4: sb $v0, 0x14b($s4)
    v0 = *(uint8_t*)((s5) + 0xd);                               // 0x006ed0d8: lbu $v0, 0xd($s5)
    *(uint8_t*)((s4) + 0x149) = v0;                             // 0x006ed0dc: sb $v0, 0x149($s4)
    v0 = *(uint8_t*)((s5) + 0x19);                              // 0x006ed0e0: lbu $v0, 0x19($s5)
    *(uint8_t*)((s4) + 0xb36) = v0;                             // 0x006ed0e4: sb $v0, 0xb36($s4)
    v0 = *(int32_t*)((sp) + 0x90);                              // 0x006ed0e8: lw $v0, 0x90($sp)
    *(uint8_t*)((s4) + 0xbbb) = v0;                             // 0x006ed0ec: sb $v0, 0xbbb($s4)
    v0 = *(int32_t*)(s1);                                       // 0x006ed0f0: lw $v0, 0($s1)
    *(uint8_t*)((s4) + 0x148) = v0;                             // 0x006ed0f4: sb $v0, 0x148($s4)
    v0 = *(int32_t*)(s0);                                       // 0x006ed0f8: lw $v0, 0($s0)
    *(uint8_t*)((s4) + 0x14a) = v0;                             // 0x006ed0fc: sb $v0, 0x14a($s4)
    v0 = *(int32_t*)(s3);                                       // 0x006ed100: lw $v0, 0($s3)
    *(uint8_t*)((s4) + 0x140) = v0;                             // 0x006ed104: sb $v0, 0x140($s4)
    v0 = *(int32_t*)(s2);                                       // 0x006ed108: lw $v0, 0($s2)
    *(uint8_t*)((s4) + 0x141) = v0;                             // 0x006ed10c: sb $v0, 0x141($s4)
    v0 = *(int32_t*)(s6);                                       // 0x006ed110: lw $v0, 0($s6)
    *(uint8_t*)((s4) + 0xb37) = v0;                             // 0x006ed114: sb $v0, 0xb37($s4)
    v0 = *(int32_t*)(s7);                                       // 0x006ed118: lw $v0, 0($s7)
    func_00614680();  // 614680                                 // 0x006ed11c: jal 0x614680
    *(uint16_t*)((s4) + 0xc4c) = v0;                            // 0x006ed120: sh $v0, 0xc4c($s4)
    *(uint32_t*)((s4) + 0x11c) = v0;                            // 0x006ed124: sw $v0, 0x11c($s4)
    a0 = s4;                                                    // 0x006ed128: move $a0, $s4
    v0 = *(uint8_t*)((s4) + 0x115);                             // 0x006ed12c: lbu $v0, 0x115($s4)
    v0 = v0 | 1;                                                // 0x006ed130: ori $v0, $v0, 1
    func_00614320();  // 614320                                 // 0x006ed134: jal 0x614320
    *(uint8_t*)((s4) + 0x115) = v0;                             // 0x006ed138: sb $v0, 0x115($s4)
    v0 = s4;                                                    // 0x006ed13c: move $v0, $s4
label_0x6ed140:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006ed140: ld $ra, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x006ed144: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x006ed148: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x006ed14c: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006ed150: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006ed154: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006ed158: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006ed15c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006ed160: lq $s0, 0($sp)
    return;                                                     // 0x006ed164: jr $ra
    sp = sp + 0xe0;                                             // 0x006ed168: addiu $sp, $sp, 0xe0
}