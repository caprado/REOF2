void func_006af3b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 != 0) { v1 = *(int8_t*)(a0); goto label_0x6af3c8; }  // 0x006af3b0: bnezl $a0, 0x6af3c8
    /* (delay slot executed only when the branch above is taken) */  // 0x006af3b4: lb $v1, 0($a0)
    return;                                                     // 0x006af3b8: jr $ra
    v0 = 0;                                                     // 0x006af3bc: move $v0, $zero
label_0x6af3c0:
    return;                                                     // 0x006af3c0: jr $ra
    v0 = a0;                                                    // 0x006af3c4: move $v0, $a0
label_0x6af3c8:
    if (v1 == 0) goto label_0x6af3fc;                           // 0x006af3c8: beqz $v1, 0x6af3fc
    a1 = 0x70 << 16;                                            // 0x006af3cc: lui $a1, 0x70
    v0 = 0x00703ef8;  // a1 + 0x3ef8                            // 0x006af3d0: addiu $v0, $a1, 0x3ef8
    /* nop */                                                   // 0x006af3d4: nop 
label_0x6af3d8:
    v0 = v1 + v0;                                               // 0x006af3d8: addu $v0, $v1, $v0
    v1 = *(uint8_t*)(v0);                                       // 0x006af3dc: lbu $v1, 0($v0)
    v1 = v1 & 2;                                                // 0x006af3e0: andi $v1, $v1, 2
    if (v1 == 0) goto label_0x6af3c0;                           // 0x006af3e4: beqz $v1, 0x6af3c0
    /* nop */                                                   // 0x006af3e8: nop 
    a0 = a0 + 1;                                                // 0x006af3ec: addiu $a0, $a0, 1
    v1 = *(int8_t*)(a0);                                        // 0x006af3f0: lb $v1, 0($a0)
    if (v1 != 0) goto label_0x6af3d8;                           // 0x006af3f4: bnez $v1, 0x6af3d8
    v0 = a1 + 0x3ef8;                                           // 0x006af3f8: addiu $v0, $a1, 0x3ef8
label_0x6af3fc:
    return;                                                     // 0x006af3fc: jr $ra
    v0 = a0;                                                    // 0x006af400: move $v0, $a0
}