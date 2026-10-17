void func_0055c4d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0055c4d0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = ra;                                      // 0x0055c4d4: sd $ra, 0($sp)
    *(uint64_t*)((sp) + 0x10) = a0;                             // 0x0055c4d8: sd $a0, 0x10($sp)
    v1 = *(int8_t*)((sp) + 0x10);                               // 0x0055c4dc: lb $v1, 0x10($sp)
    if (v1 != 0) goto label_0x55c51c;                           // 0x0055c4e0: bnez $v1, 0x55c51c
    v1 = 2;                                                     // 0x0055c4e4: addiu $v1, $zero, 2
    v1 = 2;                                                     // 0x0055c4e8: addiu $v1, $zero, 2
    v0 = 0xb;                                                   // 0x0055c4ec: addiu $v0, $zero, 0xb
    *(uint8_t*)((sp) + 0x18) = v1;                              // 0x0055c4f0: sb $v1, 0x18($sp)
    at = 0x64 << 16;                                            // 0x0055c4f4: lui $at, 0x64
    *(uint8_t*)((sp) + 0x19) = v0;                              // 0x0055c4f8: sb $v0, 0x19($sp)
    a0 = *(int64_t*)((sp) + 0x18);                              // 0x0055c4fc: ld $a0, 0x18($sp)
    v0 = g_00638b24;  // Global at 0x00638b24                   // 0x0055c500: lw $v0, -0x74dc($at)
    /* call function at address in v0 */                        // 0x0055c504: jalr $v0
    a1 = sp + 0x18;                                             // 0x0055c508: addiu $a1, $sp, 0x18
    v1 = 1;                                                     // 0x0055c50c: addiu $v1, $zero, 1
    at = 0x64 << 16;                                            // 0x0055c510: lui $at, 0x64
    goto label_0x55c524;                                        // 0x0055c514: b 0x55c524
    g_00638b42 = v1;  // Global at 0x00638b42                   // 0x0055c518: sb $v1, -0x74be($at)
label_0x55c51c:
    at = 0x64 << 16;                                            // 0x0055c51c: lui $at, 0x64
    g_00638b42 = v1;  // Global at 0x00638b42                   // 0x0055c520: sb $v1, -0x74be($at)
label_0x55c524:
    ra = *(int64_t*)(sp);                                       // 0x0055c524: ld $ra, 0($sp)
    return;                                                     // 0x0055c528: jr $ra
    sp = sp + 0x20;                                             // 0x0055c52c: addiu $sp, $sp, 0x20
}