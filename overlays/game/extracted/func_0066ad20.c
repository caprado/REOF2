void func_0066ad20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0066ad20: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0066ad24: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0066ad28: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0066ad2c: sq $s0, 0($sp)
    func_00667510();  // 667510                                 // 0x0066ad30: jal 0x667510
    s0 = a0;                                                    // 0x0066ad34: move $s0, $a0
    if (v0 != 0) goto label_0x66ae28;                           // 0x0066ad38: bnez $v0, 0x66ae28
    a0 = 1;                                                     // 0x0066ad3c: addiu $a0, $zero, 1
    a1 = 0x72 << 16;                                            // 0x0066ad40: lui $a1, 0x72
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x0066ad44: sb $a0, 8($s0)
    a1 = 0x00721460;  // a1 + 0x1460                            // 0x0066ad48: addiu $a1, $a1, 0x1460
    a3 = *(uint8_t*)((s0) + 0xd3b);                             // 0x0066ad4c: lbu $a3, 0xd3b($s0)
    v0 = 0xff;                                                  // 0x0066ad50: addiu $v0, $zero, 0xff
    v1 = *(uint8_t*)((s0) + 0xd3c);                             // 0x0066ad54: lbu $v1, 0xd3c($s0)
    a2 = a3 << 1;                                               // 0x0066ad58: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x0066ad5c: addu $a2, $a2, $a3
    a2 = a2 << 1;                                               // 0x0066ad60: sll $a2, $a2, 1
    a1 = a1 + a2;                                               // 0x0066ad64: addu $a1, $a1, $a2
    v1 = v1 + a1;                                               // 0x0066ad68: addu $v1, $v1, $a1
    v1 = *(uint8_t*)(v1);                                       // 0x0066ad6c: lbu $v1, 0($v1)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x0066ad70: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0066ad74: sb $v0, 0xa($s0)
    func_001ae5c0();  // 1ae5c0                                 // 0x0066ad78: jal 0x1ae5c0
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0066ad7c: sb $zero, 0xb($s0)
    v1 = v0 & 0xffff;                                           // 0x0066ad80: andi $v1, $v0, 0xffff
    a0 = s0 + 0xc60;                                            // 0x0066ad84: addiu $a0, $s0, 0xc60
    v0 = 0x75 << 16;                                            // 0x0066ad88: lui $v0, 0x75
    v1 = v1 & 7;                                                // 0x0066ad8c: andi $v1, $v1, 7
    v0 = 0x00753bf0;  // v0 + 0x3bf0                            // 0x0066ad90: addiu $v0, $v0, 0x3bf0
    v1 = v1 << 1;                                               // 0x0066ad94: sll $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x0066ad98: addu $v0, $v0, $v1
    a1 = s0 + 0x38;                                             // 0x0066ad9c: addiu $a1, $s0, 0x38
    v0 = *(uint16_t*)(v0);                                      // 0x0066ada0: lhu $v0, 0($v0)
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x0066ada4: sh $v0, 0xc($s0)
    a2 = *(int8_t*)((s0) + 0xcb6);                              // 0x0066ada8: lb $a2, 0xcb6($s0)
    t0 = *(int8_t*)((s0) + 0xbb5);                              // 0x0066adac: lb $t0, 0xbb5($s0)
    t1 = *(int16_t*)((s0) + 0x92);                              // 0x0066adb0: lh $t1, 0x92($s0)
    func_00610570();  // 610570                                 // 0x0066adb4: jal 0x610570
    a3 = 0;                                                     // 0x0066adb8: move $a3, $zero
    *(uint8_t*)((s0) + 0xcb7) = v0;                             // 0x0066adbc: sb $v0, 0xcb7($s0)
    func_0066ae40();  // 66ae40                                 // 0x0066adc0: jal 0x66ae40
    a0 = s0;                                                    // 0x0066adc4: move $a0, $s0
    func_0066b2d0();  // 66b2d0                                 // 0x0066adc8: jal 0x66b2d0
    a0 = s0;                                                    // 0x0066adcc: move $a0, $s0
    s1 = v0 & 0xff;                                             // 0x0066add0: andi $s1, $v0, 0xff
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x0066add4: lbu $a0, 9($s0)
label_0x66add8:
    v1 = 5;                                                     // 0x0066add8: addiu $v1, $zero, 5
    if (a0 == v1) goto label_0x66adec;                          // 0x0066addc: beq $a0, $v1, 0x66adec
    v1 = 6;                                                     // 0x0066ade0: addiu $v1, $zero, 6
    if (a0 != v1) goto label_0x66ae28;                          // 0x0066ade4: bne $a0, $v1, 0x66ae28
    /* nop */                                                   // 0x0066ade8: nop 
label_0x66adec:
    func_001ae5c0();  // 1ae5c0                                 // 0x0066adec: jal 0x1ae5c0
    a0 = 1;                                                     // 0x0066adf0: addiu $a0, $zero, 1
    a0 = v0 & 0xffff;                                           // 0x0066adf4: andi $a0, $v0, 0xffff
    v1 = 0x64;                                                  // 0x0066adf8: addiu $v1, $zero, 0x64
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0066adfc: div $zero, $a0, $v1
    /* nop */                                                   // 0x0066ae00: nop 
    /* nop */                                                   // 0x0066ae04: nop 
    v1 = hi;                                                    // 0x0066ae08: mfhi $v1
    at = (v1 < s1) ? 1 : 0;                                     // 0x0066ae0c: slt $at, $v1, $s1
    if (at != 0) goto label_0x66ae28;                           // 0x0066ae10: bnez $at, 0x66ae28
    a0 = s0;                                                    // 0x0066ae14: move $a0, $s0
    func_0066ae40();  // 66ae40                                 // 0x0066ae18: jal 0x66ae40
    /* nop */                                                   // 0x0066ae1c: nop 
    goto label_0x66add8;                                        // 0x0066ae20: b 0x66add8
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x0066ae24: lbu $a0, 9($s0)
label_0x66ae28:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0066ae28: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0066ae2c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0066ae30: lq $s0, 0($sp)
    return;                                                     // 0x0066ae34: jr $ra
    sp = sp + 0x30;                                             // 0x0066ae38: addiu $sp, $sp, 0x30
}