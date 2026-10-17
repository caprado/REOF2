void func_006b96d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006b96d0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006b96d4: sd $ra, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006b96d8: sd $s0, 0($sp)
    s0 = gp;                                                    // 0x006b96dc: move $s0, $gp
    v1 = sp + 0x10;                                             // 0x006b96e0: addiu $v1, $sp, 0x10
    a2 = 0x71 << 16;                                            // 0x006b96e4: lui $a2, 0x71
    a1 = *(int32_t*)(v1);                                       // 0x006b96e8: lw $a1, 0($v1)
    v0 = 0x71 << 16;                                            // 0x006b96ec: lui $v0, 0x71
    v1 = g_0070ec9c;  // Global at 0x0070ec9c                   // 0x006b96f0: lw $v1, -0x1364($v0)
    g_0070eca0 = a1;  // Global at 0x0070eca0                   // 0x006b96f4: sw $a1, -0x1360($a2)
    gp = v1;                                                    // 0x006b96f8: move $gp, $v1
    a1 = 0x71 << 16;                                            // 0x006b96fc: lui $a1, 0x71
    v0 = g_0070ec90;  // Global at 0x0070ec90                   // 0x006b9700: lw $v0, -0x1370($a1)
    /* call function at address in v0 */                        // 0x006b9704: jalr $v0
    /* nop */                                                   // 0x006b9708: nop 
    gp = s0;                                                    // 0x006b970c: move $gp, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006b9710: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006b9714: ld $s0, 0($sp)
    return;                                                     // 0x006b9718: jr $ra
    sp = sp + 0x20;                                             // 0x006b971c: addiu $sp, $sp, 0x20
}