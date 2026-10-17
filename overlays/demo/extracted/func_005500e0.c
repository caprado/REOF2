void func_005500e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005500e0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005500e4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005500e8: sq $s0, 0($sp)
    *(uint32_t*)((sp) + 0x2c) = a0;                             // 0x005500ec: sw $a0, 0x2c($sp)
    v1 = *(int32_t*)((sp) + 0x2c);                              // 0x005500f0: lw $v1, 0x2c($sp)
    if (v1 == 0) goto label_0x55016c;                           // 0x005500f4: beqz $v1, 0x55016c
    s0 = a1;                                                    // 0x005500f8: move $s0, $a1
    func_001ae8d0();  // 1ae8d0                                 // 0x005500fc: jal 0x1ae8d0
    /* nop */                                                   // 0x00550100: nop 
    a0 = 0xd;                                                   // 0x00550104: addiu $a0, $zero, 0xd
    func_001aefd0();  // 1aefd0                                 // 0x00550108: jal 0x1aefd0
    a1 = 0;                                                     // 0x0055010c: move $a1, $zero
    a0 = 0x5f;                                                  // 0x00550110: addiu $a0, $zero, 0x5f
    func_001aefd0();  // 1aefd0                                 // 0x00550114: jal 0x1aefd0
    a1 = 5;                                                     // 0x00550118: addiu $a1, $zero, 5
    a0 = 0x60;                                                  // 0x0055011c: addiu $a0, $zero, 0x60
    func_001aefd0();  // 1aefd0                                 // 0x00550120: jal 0x1aefd0
    a1 = 0;                                                     // 0x00550124: move $a1, $zero
    a0 = 0x63;                                                  // 0x00550128: addiu $a0, $zero, 0x63
    func_001aefd0();  // 1aefd0                                 // 0x0055012c: jal 0x1aefd0
    a1 = 0;                                                     // 0x00550130: move $a1, $zero
    a0 = 0x6c;                                                  // 0x00550134: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x00550138: jal 0x1aefd0
    a1 = 0;                                                     // 0x0055013c: move $a1, $zero
    a0 = 1;                                                     // 0x00550140: addiu $a0, $zero, 1
    func_0019d440();  // 19d440                                 // 0x00550144: jal 0x19d440
    a1 = sp + 0x2c;                                             // 0x00550148: addiu $a1, $sp, 0x2c
    a1 = *(int32_t*)((sp) + 0x2c);                              // 0x0055014c: lw $a1, 0x2c($sp)
    func_001aefd0();  // 1aefd0                                 // 0x00550150: jal 0x1aefd0
    a0 = 4;                                                     // 0x00550154: addiu $a0, $zero, 4
    a0 = 4;                                                     // 0x00550158: addiu $a0, $zero, 4
    func_001aea70();  // 1aea70                                 // 0x0055015c: jal 0x1aea70
    a1 = 5;                                                     // 0x00550160: addiu $a1, $zero, 5
    func_001ab230();  // 1ab230                                 // 0x00550164: jal 0x1ab230
    a0 = s0;                                                    // 0x00550168: move $a0, $s0
label_0x55016c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055016c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00550170: lq $s0, 0($sp)
    return;                                                     // 0x00550174: jr $ra
    sp = sp + 0x30;                                             // 0x00550178: addiu $sp, $sp, 0x30
}