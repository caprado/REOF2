void func_005565f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005565f0: addiu $sp, $sp, -0x10
    at = 0x64 << 16;                                            // 0x005565f4: lui $at, 0x64
    *(uint64_t*)(sp) = ra;                                      // 0x005565f8: sd $ra, 0($sp)
    v1 = g_00638af8;  // Global at 0x00638af8                   // 0x005565fc: lbu $v1, -0x7508($at)
    if (v1 == 0) goto label_0x556610;                           // 0x00556600: beqz $v1, 0x556610
    /* nop */                                                   // 0x00556604: nop 
    func_00556620();  // 556620                                 // 0x00556608: jal 0x556620
    /* nop */                                                   // 0x0055660c: nop 
label_0x556610:
    ra = *(int64_t*)(sp);                                       // 0x00556610: ld $ra, 0($sp)
    return;                                                     // 0x00556614: jr $ra
    sp = sp + 0x10;                                             // 0x00556618: addiu $sp, $sp, 0x10
}