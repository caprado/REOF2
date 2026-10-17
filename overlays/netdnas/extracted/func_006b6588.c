void func_006b6588() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006b6588: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006b658c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b6590: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x006b6594: move $s1, $a0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006b6598: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x006b659c: sd $ra, 0x18($sp)
    func_00717000();  // 717000                                 // 0x006b65a0: jal 0x717000
    s2 = a1;                                                    // 0x006b65a4: move $s2, $a1
    v1 = v0;                                                    // 0x006b65a8: move $v1, $v0
    if (v1 < 0) goto label_0x6b65f4;                            // 0x006b65ac: bltz $v1, 0x6b65f4
    s0 = s1;                                                    // 0x006b65b0: move $s0, $s1
    if (v1 == 0) goto label_0x6b65d8;                           // 0x006b65b4: beqz $v1, 0x6b65d8
    v1 = 0x74 << 16;                                            // 0x006b65b8: lui $v1, 0x74
    v0 = g_007405e8;  // Global at 0x007405e8                   // 0x006b65bc: lw $v0, 0x5e8($v1)
    v0 = v0 & 1;                                                // 0x006b65c0: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x6b65d8;                           // 0x006b65c4: bnez $v0, 0x6b65d8
    /* nop */                                                   // 0x006b65c8: nop 
    func_006b2758();  // 6b2758                                 // 0x006b65cc: jal 0x6b2758
    a0 = s1;                                                    // 0x006b65d0: move $a0, $s1
    s0 = s1 + v0;                                               // 0x006b65d4: addu $s0, $s1, $v0
label_0x6b65d8:
    func_006b2838();  // 6b2838                                 // 0x006b65d8: jal 0x6b2838
    a0 = s0;                                                    // 0x006b65dc: move $a0, $s0
    a0 = -0x6a;                                                 // 0x006b65e0: addiu $a0, $zero, -0x6a
    s0 = s0 + v0;                                               // 0x006b65e4: addu $s0, $s0, $v0
    v0 = s0 - s1;                                               // 0x006b65e8: subu $v0, $s0, $s1
    v1 = s2 ^ v0;                                               // 0x006b65ec: xor $v1, $s2, $v0
    if (v1 != 0) v0 = a0;                                       // 0x006b65f0: movn $v0, $a0, $v1
label_0x6b65f4:
    s0 = *(int64_t*)(sp);                                       // 0x006b65f4: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b65f8: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b65fc: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x006b6600: ld $ra, 0x18($sp)
    return;                                                     // 0x006b6604: jr $ra
    sp = sp + 0x20;                                             // 0x006b6608: addiu $sp, $sp, 0x20
}