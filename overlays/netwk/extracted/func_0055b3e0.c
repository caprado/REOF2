void func_0055b3e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0055b3e0: addiu $sp, $sp, -0x20
    at = 0x64 << 16;                                            // 0x0055b3e4: lui $at, 0x64
    *(uint64_t*)(sp) = ra;                                      // 0x0055b3e8: sd $ra, 0($sp)
    v0 = g_00638cac;  // Global at 0x00638cac                   // 0x0055b3ec: lb $v0, -0x7354($at)
    if (v0 != 0) goto label_0x55b410;                           // 0x0055b3f0: bnez $v0, 0x55b410
    a0 = 0;                                                     // 0x0055b3f4: move $a0, $zero
    func_005584a0();  // 5584a0                                 // 0x0055b3f8: jal 0x5584a0
    a0 = sp + 0x1f;                                             // 0x0055b3fc: addiu $a0, $sp, 0x1f
    v0 = *(uint8_t*)((sp) + 0x1f);                              // 0x0055b400: lbu $v0, 0x1f($sp)
    at = 0x64 << 16;                                            // 0x0055b404: lui $at, 0x64
    g_00641341 = v0;  // Global at 0x00641341                   // 0x0055b408: sb $v0, 0x1341($at)
    a0 = 0;                                                     // 0x0055b40c: move $a0, $zero
label_0x55b410:
    func_005578f0();  // 5578f0                                 // 0x0055b410: jal 0x5578f0
    /* nop */                                                   // 0x0055b414: nop 
    ra = *(int64_t*)(sp);                                       // 0x0055b418: ld $ra, 0($sp)
    return;                                                     // 0x0055b41c: jr $ra
    sp = sp + 0x20;                                             // 0x0055b420: addiu $sp, $sp, 0x20
}