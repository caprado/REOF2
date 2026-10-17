void func_006fdd08() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006fdd08: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006fdd0c: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006fdd10: sd $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006fdd14: move $s2, $a0
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006fdd18: sd $s3, 0x30($sp)
    s1 = a2;                                                    // 0x006fdd1c: move $s1, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x006fdd20: sd $s0, 0($sp)
    s3 = a3;                                                    // 0x006fdd24: move $s3, $a3
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006fdd28: sd $ra, 0x40($sp)
    func_006fde38();  // 6fde38                                 // 0x006fdd2c: jal 0x6fde38
    a2 = -1;                                                    // 0x006fdd30: addiu $a2, $zero, -1
    s0 = v0;                                                    // 0x006fdd34: move $s0, $v0
    if (s0 >= 0) goto label_0x6fdd48;                           // 0x006fdd38: bgez $s0, 0x6fdd48
    a1 = s0;                                                    // 0x006fdd3c: move $a1, $s0
    goto label_0x6fdd98;                                        // 0x006fdd40: b 0x6fdd98
    v0 = -1;                                                    // 0x006fdd44: addiu $v0, $zero, -1
label_0x6fdd48:
    func_006fded0();  // 6fded0                                 // 0x006fdd48: jal 0x6fded0
    a0 = s2;                                                    // 0x006fdd4c: move $a0, $s2
    s0 = s3 + -1;                                               // 0x006fdd50: addiu $s0, $s3, -1
    func_006fe478();  // 6fe478                                 // 0x006fdd54: jal 0x6fe478
    a0 = v0;                                                    // 0x006fdd58: move $a0, $v0
    a0 = v0;                                                    // 0x006fdd5c: move $a0, $v0
    v1 = *(int32_t*)(a0);                                       // 0x006fdd60: lw $v1, 0($a0)
    v0 = v1 + 1;                                                // 0x006fdd64: addiu $v0, $v1, 1
    v0 = ((unsigned)s3 < (unsigned)v0) ? 1 : 0;                 // 0x006fdd68: sltu $v0, $s3, $v0
    if (s1 != 0) goto label_0x6fdd7c;                           // 0x006fdd6c: bnez $s1, 0x6fdd7c
    if (v0 == 0) s0 = v1;                                       // 0x006fdd70: movz $s0, $v1, $v0
    goto label_0x6fdd98;                                        // 0x006fdd74: b 0x6fdd98
    v0 = v1;                                                    // 0x006fdd78: move $v0, $v1
label_0x6fdd7c:
    a1 = *(int32_t*)((a0) + 8);                                 // 0x006fdd7c: lw $a1, 8($a0)
    a2 = s0;                                                    // 0x006fdd80: move $a2, $s0
    func_00107ab8();  // 107ab8                                 // 0x006fdd84: jal 0x107ab8
    a0 = s1;                                                    // 0x006fdd88: move $a0, $s1
    v1 = s1 + s0;                                               // 0x006fdd8c: addu $v1, $s1, $s0
    v0 = s0;                                                    // 0x006fdd90: move $v0, $s0
    *(uint8_t*)(v1) = 0;                                        // 0x006fdd94: sb $zero, 0($v1)
label_0x6fdd98:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006fdd98: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006fdd9c: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006fdda0: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006fdda4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fdda8: ld $s0, 0($sp)
    return;                                                     // 0x006fddac: jr $ra
    sp = sp + 0x50;                                             // 0x006fddb0: addiu $sp, $sp, 0x50
}