void func_0055b7c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0055b7c0: addiu $sp, $sp, -0x10
    at = 0x64 << 16;                                            // 0x0055b7c4: lui $at, 0x64
    *(uint64_t*)(sp) = ra;                                      // 0x0055b7c8: sd $ra, 0($sp)
    v0 = g_00638cac;  // Global at 0x00638cac                   // 0x0055b7cc: lb $v0, -0x7354($at)
    if (v0 != 0) goto label_0x55b7e4;                           // 0x0055b7d0: bnez $v0, 0x55b7e4
    a0 = 0;                                                     // 0x0055b7d4: move $a0, $zero
    func_0055b800();  // 55b800                                 // 0x0055b7d8: jal 0x55b800
    /* nop */                                                   // 0x0055b7dc: nop 
    a0 = 0;                                                     // 0x0055b7e0: move $a0, $zero
label_0x55b7e4:
    func_005578f0();  // 5578f0                                 // 0x0055b7e4: jal 0x5578f0
    /* nop */                                                   // 0x0055b7e8: nop 
    ra = *(int64_t*)(sp);                                       // 0x0055b7ec: ld $ra, 0($sp)
    return;                                                     // 0x0055b7f0: jr $ra
    sp = sp + 0x10;                                             // 0x0055b7f4: addiu $sp, $sp, 0x10
}