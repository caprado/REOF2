void func_00639430() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t1 = *(int32_t*)((a0) + 0xbbc);                             // 0x00639430: lw $t1, 0xbbc($a0)
    a1 = a1 & 0xff;                                             // 0x00639434: andi $a1, $a1, 0xff
    t0 = a1 << 0x18;                                            // 0x00639438: sll $t0, $a1, 0x18
    v1 = 0xff;                                                  // 0x0063943c: addiu $v1, $zero, 0xff
    a3 = 0xff << 16;                                            // 0x00639440: lui $a3, 0xff
    a1 = v1 - a1;                                               // 0x00639444: subu $a1, $v1, $a1
    v1 = 0x00ffffff;  // a3 | 0xffff                            // 0x00639448: ori $v1, $a3, 0xffff
    v1 = t0 | v1;                                               // 0x0063944c: or $v1, $t0, $v1
    a3 = t1 | 0x4000;                                           // 0x00639450: ori $a3, $t1, 0x4000
    *(uint32_t*)((a0) + 0xbbc) = a3;                            // 0x00639454: sw $a3, 0xbbc($a0)
    *(uint32_t*)((a0) + 0xcf0) = v1;                            // 0x00639458: sw $v1, 0xcf0($a0)
    *(uint32_t*)((a0) + 0xcf8) = a2;                            // 0x0063945c: sw $a2, 0xcf8($a0)
    v1 = *(int32_t*)((a0) + 0xcf8);                             // 0x00639460: lw $v1, 0xcf8($a0)
    lo = (unsigned)a1 / (unsigned)v1; hi = (unsigned)a1 % (unsigned)v1;  // 0x00639464: divu $zero, $a1, $v1
    /* nop */                                                   // 0x00639468: nop 
    /* nop */                                                   // 0x0063946c: nop 
    v1 = lo;                                                    // 0x00639470: mflo $v1
    v1 = v1 << 0x18;                                            // 0x00639474: sll $v1, $v1, 0x18
    return;                                                     // 0x00639478: jr $ra
    *(uint32_t*)((a0) + 0xcf4) = v1;                            // 0x0063947c: sw $v1, 0xcf4($a0)
}