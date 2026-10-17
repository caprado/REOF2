void func_006fdc38() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006fdc38: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006fdc3c: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006fdc40: sd $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006fdc44: move $s2, $a0
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006fdc48: sd $s3, 0x30($sp)
    s1 = a2;                                                    // 0x006fdc4c: move $s1, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x006fdc50: sd $s0, 0($sp)
    s3 = a3;                                                    // 0x006fdc54: move $s3, $a3
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006fdc58: sd $ra, 0x40($sp)
    func_006fdd68();  // 6fdd68                                 // 0x006fdc5c: jal 0x6fdd68
    a2 = -1;                                                    // 0x006fdc60: addiu $a2, $zero, -1
    s0 = v0;                                                    // 0x006fdc64: move $s0, $v0
    if (s0 >= 0) goto label_0x6fdc78;                           // 0x006fdc68: bgez $s0, 0x6fdc78
    a1 = s0;                                                    // 0x006fdc6c: move $a1, $s0
    goto label_0x6fdcc8;                                        // 0x006fdc70: b 0x6fdcc8
    v0 = -1;                                                    // 0x006fdc74: addiu $v0, $zero, -1
label_0x6fdc78:
    func_006fde00();  // 6fde00                                 // 0x006fdc78: jal 0x6fde00
    a0 = s2;                                                    // 0x006fdc7c: move $a0, $s2
    s0 = s3 + -1;                                               // 0x006fdc80: addiu $s0, $s3, -1
    func_006fe3a8();  // 6fe3a8                                 // 0x006fdc84: jal 0x6fe3a8
    a0 = v0;                                                    // 0x006fdc88: move $a0, $v0
    a0 = v0;                                                    // 0x006fdc8c: move $a0, $v0
    v1 = *(int32_t*)(a0);                                       // 0x006fdc90: lw $v1, 0($a0)
    v0 = v1 + 1;                                                // 0x006fdc94: addiu $v0, $v1, 1
    v0 = ((unsigned)s3 < (unsigned)v0) ? 1 : 0;                 // 0x006fdc98: sltu $v0, $s3, $v0
    if (s1 != 0) goto label_0x6fdcac;                           // 0x006fdc9c: bnez $s1, 0x6fdcac
    if (v0 == 0) s0 = v1;                                       // 0x006fdca0: movz $s0, $v1, $v0
    goto label_0x6fdcc8;                                        // 0x006fdca4: b 0x6fdcc8
    v0 = v1;                                                    // 0x006fdca8: move $v0, $v1
label_0x6fdcac:
    a1 = *(int32_t*)((a0) + 8);                                 // 0x006fdcac: lw $a1, 8($a0)
    a2 = s0;                                                    // 0x006fdcb0: move $a2, $s0
    func_00107ab8();  // 107ab8                                 // 0x006fdcb4: jal 0x107ab8
    a0 = s1;                                                    // 0x006fdcb8: move $a0, $s1
    v1 = s1 + s0;                                               // 0x006fdcbc: addu $v1, $s1, $s0
    v0 = s0;                                                    // 0x006fdcc0: move $v0, $s0
    *(uint8_t*)(v1) = 0;                                        // 0x006fdcc4: sb $zero, 0($v1)
label_0x6fdcc8:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006fdcc8: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006fdccc: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006fdcd0: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006fdcd4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fdcd8: ld $s0, 0($sp)
    return;                                                     // 0x006fdcdc: jr $ra
    sp = sp + 0x50;                                             // 0x006fdce0: addiu $sp, $sp, 0x50
}