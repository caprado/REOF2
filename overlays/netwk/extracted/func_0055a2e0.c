void func_0055a2e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0055a2e0: addiu $sp, $sp, -0x10
    at = 0x64 << 16;                                            // 0x0055a2e4: lui $at, 0x64
    *(uint64_t*)(sp) = ra;                                      // 0x0055a2e8: sd $ra, 0($sp)
    v0 = g_00638cac;  // Global at 0x00638cac                   // 0x0055a2ec: lb $v0, -0x7354($at)
    if (v0 != 0) goto label_0x55a308;                           // 0x0055a2f0: bnez $v0, 0x55a308
    a0 = 0;                                                     // 0x0055a2f4: move $a0, $zero
    a0 = 0x64 << 16;                                            // 0x0055a2f8: lui $a0, 0x64
    func_0055e300();  // 55e300                                 // 0x0055a2fc: jal 0x55e300
    a0 = 0x0063c550;  // a0 + -0x3ab0                           // 0x0055a300: addiu $a0, $a0, -0x3ab0
    a0 = 0;                                                     // 0x0055a304: move $a0, $zero
label_0x55a308:
    func_005578f0();  // 5578f0                                 // 0x0055a308: jal 0x5578f0
    /* nop */                                                   // 0x0055a30c: nop 
    ra = *(int64_t*)(sp);                                       // 0x0055a310: ld $ra, 0($sp)
    return;                                                     // 0x0055a314: jr $ra
    sp = sp + 0x10;                                             // 0x0055a318: addiu $sp, $sp, 0x10
}