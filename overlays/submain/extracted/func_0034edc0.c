void func_0034edc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0034edc0: addiu $sp, $sp, -0x10
    a0 = 0x54 << 16;                                            // 0x0034edc4: lui $a0, 0x54
    *(uint64_t*)(sp) = ra;                                      // 0x0034edc8: sd $ra, 0($sp)
    a0 = 0x00541f90;  // a0 + 0x1f90                            // 0x0034edcc: addiu $a0, $a0, 0x1f90
    a1 = 0;                                                     // 0x0034edd0: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0034edd4: jal 0x107c70
    a2 = 0xc00;                                                 // 0x0034edd8: addiu $a2, $zero, 0xc00
    v1 = 0x80;                                                  // 0x0034eddc: addiu $v1, $zero, 0x80
    g_0024b068 = 0;  // Global at 0x0024b068 (gp-0x6088)        // 0x0034ede0: sw $zero, -0x6088($gp)
    g_0024b064 = v1;  // Global at 0x0024b064 (gp-0x608c)       // 0x0034ede4: sh $v1, -0x608c($gp)
    t0 = 0;                                                     // 0x0034ede8: move $t0, $zero
    g_0024b06c = 0;  // Global at 0x0024b06c (gp-0x6084)        // 0x0034edec: sw $zero, -0x6084($gp)
    g_0024b060 = 0;  // Global at 0x0024b060 (gp-0x6090)        // 0x0034edf0: sb $zero, -0x6090($gp)
    a3 = 0x54 << 16;                                            // 0x0034edf4: lui $a3, 0x54
    a1 = 0x54 << 16;                                            // 0x0034edf8: lui $a1, 0x54
    a3 = 0x00541f90;  // a3 + 0x1f90                            // 0x0034edfc: addiu $a3, $a3, 0x1f90
    a1 = 0x00542b90;  // a1 + 0x2b90                            // 0x0034ee00: addiu $a1, $a1, 0x2b90
label_0x34ee04:
    a2 = t0 & 0xff;                                             // 0x0034ee04: andi $a2, $t0, 0xff
    v1 = t0 + 1;                                                // 0x0034ee08: addiu $v1, $t0, 1
    t0 = v1 & 0xff;                                             // 0x0034ee0c: andi $t0, $v1, 0xff
    v1 = a2 << 1;                                               // 0x0034ee10: sll $v1, $a2, 1
    a0 = v1 + a2;                                               // 0x0034ee14: addu $a0, $v1, $a2
    v1 = a2 << 2;                                               // 0x0034ee18: sll $v1, $a2, 2
    a2 = a0 << 3;                                               // 0x0034ee1c: sll $a2, $a0, 3
    a0 = a1 + v1;                                               // 0x0034ee20: addu $a0, $a1, $v1
    a2 = a3 + a2;                                               // 0x0034ee24: addu $a2, $a3, $a2
    v1 = (t0 < 0x80) ? 1 : 0;                                   // 0x0034ee28: slti $v1, $t0, 0x80
    if (v1 != 0) goto label_0x34ee04;                           // 0x0034ee2c: bnez $v1, 0x34ee04
    *(uint32_t*)(a0) = a2;                                      // 0x0034ee30: sw $a2, 0($a0)
    ra = *(int64_t*)(sp);                                       // 0x0034ee34: ld $ra, 0($sp)
    return;                                                     // 0x0034ee38: jr $ra
    sp = sp + 0x10;                                             // 0x0034ee3c: addiu $sp, $sp, 0x10
}