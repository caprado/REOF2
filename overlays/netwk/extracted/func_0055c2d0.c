void func_0055c2d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0055c2d0: addiu $sp, $sp, -0x10
    at = 0x64 << 16;                                            // 0x0055c2d4: lui $at, 0x64
    *(uint64_t*)(sp) = ra;                                      // 0x0055c2d8: sd $ra, 0($sp)
    v0 = g_00638cac;  // Global at 0x00638cac                   // 0x0055c2dc: lb $v0, -0x7354($at)
    if (v0 != 0) goto label_0x55c2f4;                           // 0x0055c2e0: bnez $v0, 0x55c2f4
    a0 = 0xa;                                                   // 0x0055c2e4: addiu $a0, $zero, 0xa
    func_00558460();  // 558460                                 // 0x0055c2e8: jal 0x558460
    /* nop */                                                   // 0x0055c2ec: nop 
    a0 = 0xa;                                                   // 0x0055c2f0: addiu $a0, $zero, 0xa
label_0x55c2f4:
    func_005578a0();  // 5578a0                                 // 0x0055c2f4: jal 0x5578a0
    a1 = 0;                                                     // 0x0055c2f8: move $a1, $zero
    ra = *(int64_t*)(sp);                                       // 0x0055c2fc: ld $ra, 0($sp)
    return;                                                     // 0x0055c300: jr $ra
    sp = sp + 0x10;                                             // 0x0055c304: addiu $sp, $sp, 0x10
}