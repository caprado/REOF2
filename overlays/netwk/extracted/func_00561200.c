void func_00561200() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00561200: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00561204: sd $ra, 0($sp)
    func_0056ecb0();  // 56ecb0                                 // 0x00561208: jal 0x56ecb0
    /* nop */                                                   // 0x0056120c: nop 
    func_00701920();  // 701920                                 // 0x00561210: jal 0x701920
    /* nop */                                                   // 0x00561214: nop 
    at = 0x31 << 16;                                            // 0x00561218: lui $at, 0x31
    a0 = 7;                                                     // 0x0056121c: addiu $a0, $zero, 7
    func_001b45a0();  // 1b45a0                                 // 0x00561220: jal 0x1b45a0
    g_003137cb = 0;  // Global at 0x003137cb                    // 0x00561224: sb $zero, 0x37cb($at)
    ra = *(int64_t*)(sp);                                       // 0x00561228: ld $ra, 0($sp)
    return;                                                     // 0x0056122c: jr $ra
    sp = sp + 0x10;                                             // 0x00561230: addiu $sp, $sp, 0x10
}