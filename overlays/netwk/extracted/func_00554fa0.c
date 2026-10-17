void func_00554fa0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00554fa0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00554fa4: sd $ra, 0($sp)
    func_00554f90();  // 554f90                                 // 0x00554fa8: jal 0x554f90
    /* nop */                                                   // 0x00554fac: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x00554fb0: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00554fb4: dsra32 $v1, $v1, 0x18
    if (v1 == 0) goto label_0x554fe8;                           // 0x00554fb8: beqz $v1, 0x554fe8
    /* nop */                                                   // 0x00554fbc: nop 
    func_00555070();  // 555070                                 // 0x00554fc0: jal 0x555070
    /* nop */                                                   // 0x00554fc4: nop 
    func_00555040();  // 555040                                 // 0x00554fc8: jal 0x555040
    /* nop */                                                   // 0x00554fcc: nop 
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00554fd0: lw $v0, -0x5ddc($gp)
    v1 = -1;                                                    // 0x00554fd4: addiu $v1, $zero, -1
    func_00546620();  // 546620                                 // 0x00554fd8: jal 0x546620
    *(uint8_t*)((v0) + 0x36) = v1;                              // 0x00554fdc: sb $v1, 0x36($v0)
    func_001b7110();  // 1b7110                                 // 0x00554fe0: jal 0x1b7110
    a0 = 0;                                                     // 0x00554fe4: move $a0, $zero
label_0x554fe8:
    ra = *(int64_t*)(sp);                                       // 0x00554fe8: ld $ra, 0($sp)
    return;                                                     // 0x00554fec: jr $ra
    sp = sp + 0x10;                                             // 0x00554ff0: addiu $sp, $sp, 0x10
}