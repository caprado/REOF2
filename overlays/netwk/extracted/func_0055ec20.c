void func_0055ec20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0055ec20: addiu $sp, $sp, -0x10
    at = 0x64 << 16;                                            // 0x0055ec24: lui $at, 0x64
    *(uint64_t*)(sp) = ra;                                      // 0x0055ec28: sd $ra, 0($sp)
    v0 = g_00638cac;  // Global at 0x00638cac                   // 0x0055ec2c: lb $v0, -0x7354($at)
    if (v0 != 0) goto label_0x55ec44;                           // 0x0055ec30: bnez $v0, 0x55ec44
    a0 = 0;                                                     // 0x0055ec34: move $a0, $zero
    func_0055ec60();  // 55ec60                                 // 0x0055ec38: jal 0x55ec60
    /* nop */                                                   // 0x0055ec3c: nop 
    a0 = 0;                                                     // 0x0055ec40: move $a0, $zero
label_0x55ec44:
    func_005578f0();  // 5578f0                                 // 0x0055ec44: jal 0x5578f0
    /* nop */                                                   // 0x0055ec48: nop 
    ra = *(int64_t*)(sp);                                       // 0x0055ec4c: ld $ra, 0($sp)
    return;                                                     // 0x0055ec50: jr $ra
    sp = sp + 0x10;                                             // 0x0055ec54: addiu $sp, $sp, 0x10
}