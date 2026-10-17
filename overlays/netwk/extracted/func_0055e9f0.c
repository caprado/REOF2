void func_0055e9f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0055e9f0: addiu $sp, $sp, -0x10
    at = 0x64 << 16;                                            // 0x0055e9f4: lui $at, 0x64
    *(uint64_t*)(sp) = ra;                                      // 0x0055e9f8: sd $ra, 0($sp)
    v0 = g_00638cac;  // Global at 0x00638cac                   // 0x0055e9fc: lb $v0, -0x7354($at)
    if (v0 != 0) goto label_0x55ea18;                           // 0x0055ea00: bnez $v0, 0x55ea18
    a0 = 0x23;                                                  // 0x0055ea04: addiu $a0, $zero, 0x23
    a0 = 0x67 << 16;                                            // 0x0055ea08: lui $a0, 0x67
    func_005584b0();  // 5584b0                                 // 0x0055ea0c: jal 0x5584b0
    a0 = 0x0066a7f2;  // a0 + -0x580e                           // 0x0055ea10: addiu $a0, $a0, -0x580e
    a0 = 0x23;                                                  // 0x0055ea14: addiu $a0, $zero, 0x23
label_0x55ea18:
    func_005578f0();  // 5578f0                                 // 0x0055ea18: jal 0x5578f0
    /* nop */                                                   // 0x0055ea1c: nop 
    ra = *(int64_t*)(sp);                                       // 0x0055ea20: ld $ra, 0($sp)
    return;                                                     // 0x0055ea24: jr $ra
    sp = sp + 0x10;                                             // 0x0055ea28: addiu $sp, $sp, 0x10
}