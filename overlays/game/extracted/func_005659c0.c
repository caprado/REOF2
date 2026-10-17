void func_005659c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = a0 & 0xff;                                             // 0x005659c0: andi $a1, $a0, 0xff
    v1 = 0x39 << 16;                                            // 0x005659c4: lui $v1, 0x39
    a0 = a1 << 4;                                               // 0x005659c8: sll $a0, $a1, 4
    v1 = 0x00397b40;  // v1 + 0x7b40                            // 0x005659cc: addiu $v1, $v1, 0x7b40
    a0 = a0 - a1;                                               // 0x005659d0: subu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x005659d4: sll $a0, $a0, 2
    a2 = v1 + a0;                                               // 0x005659d8: addu $a2, $v1, $a0
    v1 = *(int8_t*)(a2);                                        // 0x005659dc: lb $v1, 0($a2)
    if (v1 == 0) goto label_0x565a18;                           // 0x005659e0: beqz $v1, 0x565a18
    /* nop */                                                   // 0x005659e4: nop 
    *(uint8_t*)(a2) = 0;                                        // 0x005659e8: sb $zero, 0($a2)
    a0 = -2;                                                    // 0x005659ec: addiu $a0, $zero, -2
    a1 = *(int32_t*)((a2) + 0x18);                              // 0x005659f0: lw $a1, 0x18($a2)
    v1 = 0x2000 << 16;                                          // 0x005659f4: lui $v1, 0x2000
    a0 = a1 & a0;                                               // 0x005659f8: and $a0, $a1, $a0
    *(uint32_t*)((a2) + 0x18) = a0;                             // 0x005659fc: sw $a0, 0x18($a2)
    a0 = *(int32_t*)((a2) + 0x18);                              // 0x00565a00: lw $a0, 0x18($a2)
    v1 = a0 | v1;                                               // 0x00565a04: or $v1, $a0, $v1
    *(uint32_t*)((a2) + 0x18) = v1;                             // 0x00565a08: sw $v1, 0x18($a2)
    v1 = g_0024b0b8;  // Global at 0x0024b0b8 (gp-0x6038)       // 0x00565a0c: lw $v1, -0x6038($gp)
    v1 = v1 + -1;                                               // 0x00565a10: addiu $v1, $v1, -1
    g_0024b0b8 = v1;  // Global at 0x0024b0b8 (gp-0x6038)       // 0x00565a14: sw $v1, -0x6038($gp)
label_0x565a18:
    return;                                                     // 0x00565a18: jr $ra
}