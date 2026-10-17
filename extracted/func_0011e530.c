void func_0011e530() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x1f << 16;                                            // 0x0011e530: lui $v0, 0x1f
    a3 = 0x001f19e8;  // v0 + 0x19e8                            // 0x0011e534: addiu $a3, $v0, 0x19e8
    a2 = g_001f19fc;  // Global at 0x001f19fc                   // 0x0011e538: lw $a2, 0x14($a3)
    if (a2 != 0) goto label_0x11e550;                           // 0x0011e53c: bnez $a2, 0x11e550
    /* nop */                                                   // 0x0011e540: nop 
    v0 = 0x8000 << 16;                                          // 0x0011e544: lui $v0, 0x8000
    return;                                                     // 0x0011e548: jr $ra
    v0 = 0x80008005;  // v0 | 0x8005                            // 0x0011e54c: ori $v0, $v0, 0x8005
label_0x11e550:
    v0 = g_001f19f8;  // Global at 0x001f19f8                   // 0x0011e550: lw $v0, 0x10($a3)
    a1 = a2 << 4;                                               // 0x0011e554: sll $a1, $a2, 4
    a0 = *(int32_t*)(a2);                                       // 0x0011e558: lw $a0, 0($a2)
    v0 = v0 + 1;                                                // 0x0011e55c: addiu $v0, $v0, 1
    *(uint32_t*)((a2) + 0x28) = 0;                              // 0x0011e560: sw $zero, 0x28($a2)
    g_001f19f8 = v0;  // Global at 0x001f19f8                   // 0x0011e564: sw $v0, 0x10($a3)
    *(uint32_t*)((a2) + 0xc) = 0;                               // 0x0011e568: sw $zero, 0xc($a2)
    g_001f19fc = a0;  // Global at 0x001f19fc                   // 0x0011e56c: sw $a0, 0x14($a3)
    v1 = g_001f19f4;  // Global at 0x001f19f4                   // 0x0011e570: lw $v1, 0xc($a3)
    *(uint64_t*)((a2) + 0x18) = 0;                              // 0x0011e574: sd $zero, 0x18($a2)
    v1 = v1 + 1;                                                // 0x0011e578: addiu $v1, $v1, 1
    g_001f19f4 = v1;  // Global at 0x001f19f4                   // 0x0011e57c: sw $v1, 0xc($a3)
    v0 = g_001f19f4;  // Global at 0x001f19f4                   // 0x0011e580: lw $v0, 0xc($a3)
    v0 = v0 << 1;                                               // 0x0011e584: sll $v0, $v0, 1
    v0 = v0 & 0x3fe;                                            // 0x0011e588: andi $v0, $v0, 0x3fe
    v0 = v0 | 1;                                                // 0x0011e58c: ori $v0, $v0, 1
    *(uint32_t*)((a2) + 8) = v0;                                // 0x0011e590: sw $v0, 8($a2)
    v0 = *(int32_t*)((a2) + 8);                                 // 0x0011e594: lw $v0, 8($a2)
    return;                                                     // 0x0011e598: jr $ra
    v0 = a1 | v0;                                               // 0x0011e59c: or $v0, $a1, $v0
}