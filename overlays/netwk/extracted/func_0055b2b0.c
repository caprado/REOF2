void func_0055b2b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0055b2b0: addiu $sp, $sp, -0x20
    at = 0x64 << 16;                                            // 0x0055b2b4: lui $at, 0x64
    *(uint64_t*)(sp) = ra;                                      // 0x0055b2b8: sd $ra, 0($sp)
    v0 = g_00638cac;  // Global at 0x00638cac                   // 0x0055b2bc: lb $v0, -0x7354($at)
    if (v0 != 0) goto label_0x55b2e0;                           // 0x0055b2c0: bnez $v0, 0x55b2e0
    a0 = 0;                                                     // 0x0055b2c4: move $a0, $zero
    func_005584a0();  // 5584a0                                 // 0x0055b2c8: jal 0x5584a0
    a0 = sp + 0x1f;                                             // 0x0055b2cc: addiu $a0, $sp, 0x1f
    v0 = *(uint8_t*)((sp) + 0x1f);                              // 0x0055b2d0: lbu $v0, 0x1f($sp)
    at = 0x64 << 16;                                            // 0x0055b2d4: lui $at, 0x64
    g_00641340 = v0;  // Global at 0x00641340                   // 0x0055b2d8: sb $v0, 0x1340($at)
    a0 = 0;                                                     // 0x0055b2dc: move $a0, $zero
label_0x55b2e0:
    func_005578f0();  // 5578f0                                 // 0x0055b2e0: jal 0x5578f0
    /* nop */                                                   // 0x0055b2e4: nop 
    ra = *(int64_t*)(sp);                                       // 0x0055b2e8: ld $ra, 0($sp)
    return;                                                     // 0x0055b2ec: jr $ra
    sp = sp + 0x20;                                             // 0x0055b2f0: addiu $sp, $sp, 0x20
}