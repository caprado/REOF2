void func_0055cc90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0055cc90: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = ra;                                      // 0x0055cc94: sd $ra, 0($sp)
    *(uint64_t*)((sp) + 0x10) = a0;                             // 0x0055cc98: sd $a0, 0x10($sp)
    v1 = *(int8_t*)((sp) + 0x10);                               // 0x0055cc9c: lb $v1, 0x10($sp)
    if (v1 != 0) goto label_0x55ccdc;                           // 0x0055cca0: bnez $v1, 0x55ccdc
    v1 = 2;                                                     // 0x0055cca4: addiu $v1, $zero, 2
    v1 = 2;                                                     // 0x0055cca8: addiu $v1, $zero, 2
    v0 = 0xb;                                                   // 0x0055ccac: addiu $v0, $zero, 0xb
    *(uint8_t*)((sp) + 0x18) = v1;                              // 0x0055ccb0: sb $v1, 0x18($sp)
    at = 0x64 << 16;                                            // 0x0055ccb4: lui $at, 0x64
    *(uint8_t*)((sp) + 0x19) = v0;                              // 0x0055ccb8: sb $v0, 0x19($sp)
    a0 = *(int64_t*)((sp) + 0x18);                              // 0x0055ccbc: ld $a0, 0x18($sp)
    v0 = g_00638b6c;  // Global at 0x00638b6c                   // 0x0055ccc0: lw $v0, -0x7494($at)
    /* call function at address in v0 */                        // 0x0055ccc4: jalr $v0
    a1 = sp + 0x18;                                             // 0x0055ccc8: addiu $a1, $sp, 0x18
    v1 = 1;                                                     // 0x0055cccc: addiu $v1, $zero, 1
    at = 0x64 << 16;                                            // 0x0055ccd0: lui $at, 0x64
    goto label_0x55cce4;                                        // 0x0055ccd4: b 0x55cce4
    g_00638b8a = v1;  // Global at 0x00638b8a                   // 0x0055ccd8: sb $v1, -0x7476($at)
label_0x55ccdc:
    at = 0x64 << 16;                                            // 0x0055ccdc: lui $at, 0x64
    g_00638b8a = v1;  // Global at 0x00638b8a                   // 0x0055cce0: sb $v1, -0x7476($at)
label_0x55cce4:
    ra = *(int64_t*)(sp);                                       // 0x0055cce4: ld $ra, 0($sp)
    return;                                                     // 0x0055cce8: jr $ra
    sp = sp + 0x20;                                             // 0x0055ccec: addiu $sp, $sp, 0x20
}