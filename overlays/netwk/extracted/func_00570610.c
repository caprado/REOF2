void func_00570610() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00570610: addiu $sp, $sp, -0x20
    a1 = 0;                                                     // 0x00570614: move $a1, $zero
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00570618: sd $ra, 0x10($sp)
    a2 = 0x100;                                                 // 0x0057061c: addiu $a2, $zero, 0x100
    *(vec128_t*)(sp) = s0;                                      // 0x00570620: sq $s0, 0($sp)
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00570624: lw $v0, -0x5d94($gp)
    s0 = a0;                                                    // 0x00570628: move $s0, $a0
    func_00107c70();  // 107c70                                 // 0x0057062c: jal 0x107c70
    a0 = v0 + 0x13b;                                            // 0x00570630: addiu $a0, $v0, 0x13b
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00570634: lw $v0, -0x5d94($gp)
    a1 = s0;                                                    // 0x00570638: move $a1, $s0
    func_0010ac68();  // 10ac68                                 // 0x0057063c: jal 0x10ac68
    a0 = v0 + 0x13b;                                            // 0x00570640: addiu $a0, $v0, 0x13b
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00570644: lw $v0, -0x5d94($gp)
    func_005763f0();  // 5763f0                                 // 0x00570648: jal 0x5763f0
    a0 = v0 + 0x13b;                                            // 0x0057064c: addiu $a0, $v0, 0x13b
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00570650: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00570654: lq $s0, 0($sp)
    return;                                                     // 0x00570658: jr $ra
    sp = sp + 0x20;                                             // 0x0057065c: addiu $sp, $sp, 0x20
}