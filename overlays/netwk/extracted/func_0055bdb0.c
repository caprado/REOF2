void func_0055bdb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0055bdb0: addiu $sp, $sp, -0x10
    at = 0x64 << 16;                                            // 0x0055bdb4: lui $at, 0x64
    *(uint64_t*)(sp) = ra;                                      // 0x0055bdb8: sd $ra, 0($sp)
    v0 = g_00638cac;  // Global at 0x00638cac                   // 0x0055bdbc: lb $v0, -0x7354($at)
    if (v0 != 0) goto label_0x55bdd4;                           // 0x0055bdc0: bnez $v0, 0x55bdd4
    a0 = 0xd;                                                   // 0x0055bdc4: addiu $a0, $zero, 0xd
    func_0055e2f0();  // 55e2f0                                 // 0x0055bdc8: jal 0x55e2f0
    /* nop */                                                   // 0x0055bdcc: nop 
    a0 = 0xd;                                                   // 0x0055bdd0: addiu $a0, $zero, 0xd
label_0x55bdd4:
    func_005578f0();  // 5578f0                                 // 0x0055bdd4: jal 0x5578f0
    /* nop */                                                   // 0x0055bdd8: nop 
    ra = *(int64_t*)(sp);                                       // 0x0055bddc: ld $ra, 0($sp)
    return;                                                     // 0x0055bde0: jr $ra
    sp = sp + 0x10;                                             // 0x0055bde4: addiu $sp, $sp, 0x10
}