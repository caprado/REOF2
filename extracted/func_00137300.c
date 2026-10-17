void func_00137300() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00137300: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00137304: sd $ra, 0($sp)
    func_00137ec8();  // 137ec8                                 // 0x00137308: jal 0x137ec8
    a0 = 0x1300;                                                // 0x0013730c: addiu $a0, $zero, 0x1300
    func_00100d98();  // 100d98                                 // 0x00137310: jal 0x100d98
    a0 = 0;                                                     // 0x00137314: move $a0, $zero
    a0 = 0x1301;                                                // 0x00137318: addiu $a0, $zero, 0x1301
    ra = *(int64_t*)(sp);                                       // 0x0013731c: ld $ra, 0($sp)
    return func_00137ec8();  // Tail call                       // 0x00137320: j 0x137ec8
    sp = sp + 0x10;                                             // 0x00137324: addiu $sp, $sp, 0x10
}