void func_00581170() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00581170: addiu $sp, $sp, -0x10
    a2 = 0x100;                                                 // 0x00581174: addiu $a2, $zero, 0x100
    *(uint64_t*)(sp) = ra;                                      // 0x00581178: sd $ra, 0($sp)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058117c: lw $v0, -0x5d74($gp)
    func_00583800();  // 583800                                 // 0x00581180: jal 0x583800
    a1 = v0 + 0x7f1;                                            // 0x00581184: addiu $a1, $v0, 0x7f1
    ra = *(int64_t*)(sp);                                       // 0x00581188: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x0058118c: move $v0, $zero
    return;                                                     // 0x00581190: jr $ra
    sp = sp + 0x10;                                             // 0x00581194: addiu $sp, $sp, 0x10
}