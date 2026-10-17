void func_006afc90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x74 << 16;                                            // 0x006afc90: lui $v0, 0x74
    sp = sp + -0x10;                                            // 0x006afc94: addiu $sp, $sp, -0x10
    a0 = g_007405f0;  // Global at 0x007405f0                   // 0x006afc98: lw $a0, 0x5f0($v0)
    *(uint64_t*)(sp) = ra;                                      // 0x006afc9c: sd $ra, 0($sp)
    func_00114300();  // 114300                                 // 0x006afca0: jal 0x114300
    /* nop */                                                   // 0x006afca4: nop 
    v0 = 0;                                                     // 0x006afca8: move $v0, $zero
    ra = *(int64_t*)(sp);                                       // 0x006afcac: ld $ra, 0($sp)
    return;                                                     // 0x006afcb0: jr $ra
    sp = sp + 0x10;                                             // 0x006afcb4: addiu $sp, $sp, 0x10
}