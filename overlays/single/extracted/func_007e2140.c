void func_007e2140() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)((a0) + 0x1064);                            // 0x007e2140: lw $v0, 0x1064($a0)
    v0 = v0 & 0x10;                                             // 0x007e2144: andi $v0, $v0, 0x10
    if (v0 == 0) goto label_0x7e215c;                           // 0x007e2148: beqz $v0, 0x7e215c
    /* nop */                                                   // 0x007e214c: nop 
    v0 = *(int32_t*)((a0) + 0xbb8);                             // 0x007e2150: lw $v0, 0xbb8($a0)
    v0 = v0 | 0x8000;                                           // 0x007e2154: ori $v0, $v0, 0x8000
    *(uint32_t*)((a0) + 0xbb8) = v0;                            // 0x007e2158: sw $v0, 0xbb8($a0)
label_0x7e215c:
    v0 = 0x7f << 16;                                            // 0x007e215c: lui $v0, 0x7f
    v1 = a1 << 2;                                               // 0x007e2160: sll $v1, $a1, 2
    v0 = 0x007ef990;  // v0 + -0x670                            // 0x007e2164: addiu $v0, $v0, -0x670
    v0 = v0 + v1;                                               // 0x007e2168: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x007e216c: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x007e2170: jr $v0
}