void func_006393e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int32_t*)((a0) + 0xcf8);                             // 0x006393e0: lw $v1, 0xcf8($a0)
    v1 = v1 + -1;                                               // 0x006393e4: addiu $v1, $v1, -1
    if (v1 == 0) goto label_0x639404;                           // 0x006393e8: beqz $v1, 0x639404
    *(uint32_t*)((a0) + 0xcf8) = v1;                            // 0x006393ec: sw $v1, 0xcf8($a0)
    a1 = *(int32_t*)((a0) + 0xcf4);                             // 0x006393f0: lw $a1, 0xcf4($a0)
    v1 = *(int32_t*)((a0) + 0xcf0);                             // 0x006393f4: lw $v1, 0xcf0($a0)
    v1 = v1 - a1;                                               // 0x006393f8: subu $v1, $v1, $a1
    goto label_0x639428;                                        // 0x006393fc: b 0x639428
    *(uint32_t*)((a0) + 0xcf0) = v1;                            // 0x00639400: sw $v1, 0xcf0($a0)
label_0x639404:
    a2 = *(int32_t*)((a0) + 0xbbc);                             // 0x00639404: lw $a2, 0xbbc($a0)
    v1 = 0xffff << 16;                                          // 0x00639408: lui $v1, 0xffff
    a1 = 0xffff7fff;  // v1 | 0x7fff                            // 0x0063940c: ori $a1, $v1, 0x7fff
    v1 = 0xff << 16;                                            // 0x00639410: lui $v1, 0xff
    v1 = 0x00ffffff;  // v1 | 0xffff                            // 0x00639414: ori $v1, $v1, 0xffff
    a1 = a2 & a1;                                               // 0x00639418: and $a1, $a2, $a1
    *(uint32_t*)((a0) + 0xbbc) = a1;                            // 0x0063941c: sw $a1, 0xbbc($a0)
    *(uint32_t*)((a0) + 0xcf0) = v1;                            // 0x00639420: sw $v1, 0xcf0($a0)
    *(uint32_t*)((a0) + 0xcf4) = 0;                             // 0x00639424: sw $zero, 0xcf4($a0)
label_0x639428:
    return;                                                     // 0x00639428: jr $ra
}