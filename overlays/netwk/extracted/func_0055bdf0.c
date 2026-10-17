void func_0055bdf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0055bdf0: addiu $sp, $sp, -0x10
    at = 0x64 << 16;                                            // 0x0055bdf4: lui $at, 0x64
    *(uint64_t*)(sp) = ra;                                      // 0x0055bdf8: sd $ra, 0($sp)
    v0 = g_00638cac;  // Global at 0x00638cac                   // 0x0055bdfc: lb $v0, -0x7354($at)
    if (v0 != 0) goto label_0x55be18;                           // 0x0055be00: bnez $v0, 0x55be18
    a0 = 0;                                                     // 0x0055be04: move $a0, $zero
    a0 = 0x64 << 16;                                            // 0x0055be08: lui $a0, 0x64
    func_005584a0();  // 5584a0                                 // 0x0055be0c: jal 0x5584a0
    a0 = 0x00641342;  // a0 + 0x1342                            // 0x0055be10: addiu $a0, $a0, 0x1342
    a0 = 0;                                                     // 0x0055be14: move $a0, $zero
label_0x55be18:
    func_005578f0();  // 5578f0                                 // 0x0055be18: jal 0x5578f0
    /* nop */                                                   // 0x0055be1c: nop 
    ra = *(int64_t*)(sp);                                       // 0x0055be20: ld $ra, 0($sp)
    return;                                                     // 0x0055be24: jr $ra
    sp = sp + 0x10;                                             // 0x0055be28: addiu $sp, $sp, 0x10
}