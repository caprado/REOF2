void func_006ddd48() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006ddd48: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006ddd4c: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006ddd50: sd $s2, 0x20($sp)
    s5 = a3;                                                    // 0x006ddd54: move $s5, $a3
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006ddd58: sd $s6, 0x60($sp)
    s2 = a0;                                                    // 0x006ddd5c: move $s2, $a0
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006ddd60: sd $s4, 0x40($sp)
    s6 = t0;                                                    // 0x006ddd64: move $s6, $t0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ddd68: sd $s1, 0x10($sp)
    s4 = t1;                                                    // 0x006ddd6c: move $s4, $t1
    *(uint64_t*)(sp) = s0;                                      // 0x006ddd70: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006ddd74: move $s1, $a1
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006ddd78: sd $s3, 0x30($sp)
    s0 = a2;                                                    // 0x006ddd7c: move $s0, $a2
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006ddd80: sd $ra, 0x70($sp)
    func_0010ae00();  // 10ae00                                 // 0x006ddd84: jal 0x10ae00
    a0 = s5;                                                    // 0x006ddd88: move $a0, $s5
    s3 = v0;                                                    // 0x006ddd8c: move $s3, $v0
    v0 = s4 + 8;                                                // 0x006ddd90: addiu $v0, $s4, 8
    a0 = s3 + v0;                                               // 0x006ddd94: addu $a0, $s3, $v0
    v1 = a0 + 2;                                                // 0x006ddd98: addiu $v1, $a0, 2
    s0 = (s0 < v1) ? 1 : 0;                                     // 0x006ddd9c: slt $s0, $s0, $v1
    *(uint32_t*)(s1) = v1;                                      // 0x006ddda0: sw $v1, 0($s1)
    if (s0 != 0) goto label_0x6dde18;                           // 0x006ddda4: bnez $s0, 0x6dde18
    v0 = 1;                                                     // 0x006ddda8: addiu $v0, $zero, 1
    v0 = a0 + -4;                                               // 0x006dddac: addiu $v0, $a0, -4
    *(uint8_t*)((s2) + 1) = a0;                                 // 0x006dddb0: sb $a0, 1($s2)
    a0 = v0 - s4;                                               // 0x006dddb4: subu $a0, $v0, $s4
    v1 = 0x30;                                                  // 0x006dddb8: addiu $v1, $zero, 0x30
    v0 = 6;                                                     // 0x006dddbc: addiu $v0, $zero, 6
    *(uint8_t*)((s2) + 3) = a0;                                 // 0x006dddc0: sb $a0, 3($s2)
    *(uint8_t*)((s2) + 5) = s3;                                 // 0x006dddc4: sb $s3, 5($s2)
    a1 = s5;                                                    // 0x006dddc8: move $a1, $s5
    *(uint8_t*)((s2) + 2) = v1;                                 // 0x006dddcc: sb $v1, 2($s2)
    a0 = s2 + 6;                                                // 0x006dddd0: addiu $a0, $s2, 6
    *(uint8_t*)((s2) + 4) = v0;                                 // 0x006dddd4: sb $v0, 4($s2)
    a2 = s3;                                                    // 0x006dddd8: move $a2, $s3
    func_00107ab8();  // 107ab8                                 // 0x006ddddc: jal 0x107ab8
    *(uint8_t*)(s2) = v1;                                       // 0x006ddde0: sb $v1, 0($s2)
    v1 = s3 + 6;                                                // 0x006ddde4: addiu $v1, $s3, 6
    a1 = 4;                                                     // 0x006ddde8: addiu $a1, $zero, 4
    v1 = s2 + v1;                                               // 0x006dddec: addu $v1, $s2, $v1
    v0 = 5;                                                     // 0x006dddf0: addiu $v0, $zero, 5
    *(uint8_t*)((v1) + 2) = a1;                                 // 0x006dddf4: sb $a1, 2($v1)
    a0 = v1 + 4;                                                // 0x006dddf8: addiu $a0, $v1, 4
    *(uint8_t*)(v1) = v0;                                       // 0x006dddfc: sb $v0, 0($v1)
    a1 = s6;                                                    // 0x006dde00: move $a1, $s6
    a2 = s4;                                                    // 0x006dde04: move $a2, $s4
    *(uint8_t*)((v1) + 1) = 0;                                  // 0x006dde08: sb $zero, 1($v1)
    func_00107ab8();  // 107ab8                                 // 0x006dde0c: jal 0x107ab8
    *(uint8_t*)((v1) + 3) = s4;                                 // 0x006dde10: sb $s4, 3($v1)
    v0 = 0;                                                     // 0x006dde14: move $v0, $zero
label_0x6dde18:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006dde18: ld $ra, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006dde1c: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006dde20: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006dde24: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006dde28: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006dde2c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006dde30: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006dde34: ld $s0, 0($sp)
    return;                                                     // 0x006dde38: jr $ra
    sp = sp + 0x80;                                             // 0x006dde3c: addiu $sp, $sp, 0x80
}