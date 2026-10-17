void func_0055c430() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0055c430: addiu $sp, $sp, -0x20
    at = 0x64 << 16;                                            // 0x0055c434: lui $at, 0x64
    *(uint64_t*)(sp) = ra;                                      // 0x0055c438: sd $ra, 0($sp)
    v0 = g_00638cac;  // Global at 0x00638cac                   // 0x0055c43c: lb $v0, -0x7354($at)
    if (v0 != 0) goto label_0x55c45c;                           // 0x0055c440: bnez $v0, 0x55c45c
    a0 = 0;                                                     // 0x0055c444: move $a0, $zero
    a1 = 0x67 << 16;                                            // 0x0055c448: lui $a1, 0x67
    a0 = sp + 0x1e;                                             // 0x0055c44c: addiu $a0, $sp, 0x1e
    func_00558580();  // 558580                                 // 0x0055c450: jal 0x558580
    a1 = 0x0066a7f4;  // a1 + -0x580c                           // 0x0055c454: addiu $a1, $a1, -0x580c
    a0 = 0;                                                     // 0x0055c458: move $a0, $zero
label_0x55c45c:
    func_005578f0();  // 5578f0                                 // 0x0055c45c: jal 0x5578f0
    /* nop */                                                   // 0x0055c460: nop 
    ra = *(int64_t*)(sp);                                       // 0x0055c464: ld $ra, 0($sp)
    return;                                                     // 0x0055c468: jr $ra
    sp = sp + 0x20;                                             // 0x0055c46c: addiu $sp, $sp, 0x20
}