void func_0055c8b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0055c8b0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = ra;                                      // 0x0055c8b4: sd $ra, 0($sp)
    *(uint64_t*)((sp) + 0x10) = a0;                             // 0x0055c8b8: sd $a0, 0x10($sp)
    v1 = *(int8_t*)((sp) + 0x10);                               // 0x0055c8bc: lb $v1, 0x10($sp)
    if (v1 != 0) goto label_0x55c8fc;                           // 0x0055c8c0: bnez $v1, 0x55c8fc
    v1 = 2;                                                     // 0x0055c8c4: addiu $v1, $zero, 2
    v1 = 2;                                                     // 0x0055c8c8: addiu $v1, $zero, 2
    v0 = 0xb;                                                   // 0x0055c8cc: addiu $v0, $zero, 0xb
    *(uint8_t*)((sp) + 0x18) = v1;                              // 0x0055c8d0: sb $v1, 0x18($sp)
    at = 0x64 << 16;                                            // 0x0055c8d4: lui $at, 0x64
    *(uint8_t*)((sp) + 0x19) = v0;                              // 0x0055c8d8: sb $v0, 0x19($sp)
    a0 = *(int64_t*)((sp) + 0x18);                              // 0x0055c8dc: ld $a0, 0x18($sp)
    v0 = g_00638b48;  // Global at 0x00638b48                   // 0x0055c8e0: lw $v0, -0x74b8($at)
    /* call function at address in v0 */                        // 0x0055c8e4: jalr $v0
    a1 = sp + 0x18;                                             // 0x0055c8e8: addiu $a1, $sp, 0x18
    v1 = 1;                                                     // 0x0055c8ec: addiu $v1, $zero, 1
    at = 0x64 << 16;                                            // 0x0055c8f0: lui $at, 0x64
    goto label_0x55c904;                                        // 0x0055c8f4: b 0x55c904
    g_00638b66 = v1;  // Global at 0x00638b66                   // 0x0055c8f8: sb $v1, -0x749a($at)
label_0x55c8fc:
    at = 0x64 << 16;                                            // 0x0055c8fc: lui $at, 0x64
    g_00638b66 = v1;  // Global at 0x00638b66                   // 0x0055c900: sb $v1, -0x749a($at)
label_0x55c904:
    ra = *(int64_t*)(sp);                                       // 0x0055c904: ld $ra, 0($sp)
    return;                                                     // 0x0055c908: jr $ra
    sp = sp + 0x20;                                             // 0x0055c90c: addiu $sp, $sp, 0x20
}