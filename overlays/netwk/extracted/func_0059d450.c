void func_0059d450() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a0 & 0xffff;                                           // 0x0059d450: andi $v1, $a0, 0xffff
    sp = sp + -0x10;                                            // 0x0059d454: addiu $sp, $sp, -0x10
    v0 = (v1 < 0x2120) ? 1 : 0;                                 // 0x0059d458: slti $v0, $v1, 0x2120
    if (v0 != 0) goto label_0x59d484;                           // 0x0059d45c: bnez $v0, 0x59d484
    *(uint64_t*)(sp) = ra;                                      // 0x0059d460: sd $ra, 0($sp)
    at = (v1 < 0x3020) ? 1 : 0;                                 // 0x0059d464: slti $at, $v1, 0x3020
    if (at == 0) goto label_0x59d488;                           // 0x0059d468: beqz $at, 0x59d488
    v0 = 0;                                                     // 0x0059d46c: move $v0, $zero
    func_0059d400();  // 59d400                                 // 0x0059d470: jal 0x59d400
    a1 = 0;                                                     // 0x0059d474: move $a1, $zero
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x0059d478: sltu $v0, $zero, $v0
    goto label_0x59d488;                                        // 0x0059d47c: b 0x59d488
    v0 = v0 ^ 1;                                                // 0x0059d480: xori $v0, $v0, 1
label_0x59d484:
    v0 = 0;                                                     // 0x0059d484: move $v0, $zero
label_0x59d488:
    ra = *(int64_t*)(sp);                                       // 0x0059d488: ld $ra, 0($sp)
    return;                                                     // 0x0059d48c: jr $ra
    sp = sp + 0x10;                                             // 0x0059d490: addiu $sp, $sp, 0x10
}