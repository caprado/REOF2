void func_00660f20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = (int64_t)a1 << 0x38;                                   // 0x00660f20: dsll32 $v0, $a1, 0x18
    sp = sp + -0x10;                                            // 0x00660f24: addiu $sp, $sp, -0x10
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00660f28: dsra32 $v0, $v0, 0x18
    if (v0 != 0) goto label_0x660f4c;                           // 0x00660f2c: bnez $v0, 0x660f4c
    *(uint64_t*)(sp) = ra;                                      // 0x00660f30: sd $ra, 0($sp)
    a1 = 0x75 << 16;                                            // 0x00660f34: lui $a1, 0x75
    a2 = 0x848;                                                 // 0x00660f38: addiu $a2, $zero, 0x848
    func_00107ab8();  // 107ab8                                 // 0x00660f3c: jal 0x107ab8
    a1 = 0x00757370;  // a1 + 0x7370                            // 0x00660f40: addiu $a1, $a1, 0x7370
    goto label_0x660f64;                                        // 0x00660f44: b 0x660f64
    ra = *(int64_t*)(sp);                                       // 0x00660f48: ld $ra, 0($sp)
label_0x660f4c:
    a1 = a0;                                                    // 0x00660f4c: move $a1, $a0
    a2 = 0x848;                                                 // 0x00660f50: addiu $a2, $zero, 0x848
    a0 = 0x75 << 16;                                            // 0x00660f54: lui $a0, 0x75
    func_00107ab8();  // 107ab8                                 // 0x00660f58: jal 0x107ab8
    a0 = 0x00757370;  // a0 + 0x7370                            // 0x00660f5c: addiu $a0, $a0, 0x7370
    ra = *(int64_t*)(sp);                                       // 0x00660f60: ld $ra, 0($sp)
label_0x660f64:
    return;                                                     // 0x00660f64: jr $ra
    sp = sp + 0x10;                                             // 0x00660f68: addiu $sp, $sp, 0x10
}