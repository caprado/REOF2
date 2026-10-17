void func_006b2130() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 0x45);                              // 0x006b2130: lbu $v1, 0x45($a0)
    v1 = v1 & 1;                                                // 0x006b2134: andi $v1, $v1, 1
    if (v1 == 0) goto label_0x6b2178;                           // 0x006b2138: beqz $v1, 0x6b2178
    v0 = 0;                                                     // 0x006b213c: move $v0, $zero
    v1 = *(uint8_t*)((a0) + 0x44);                              // 0x006b2140: lbu $v1, 0x44($a0)
    a2 = 1;                                                     // 0x006b2144: addiu $a2, $zero, 1
    if (v1 != a2) goto label_0x6b2178;                          // 0x006b2148: bne $v1, $a2, 0x6b2178
    /* nop */                                                   // 0x006b214c: nop 
    a1 = *(uint8_t*)(a0);                                       // 0x006b2150: lbu $a1, 0($a0)
    v1 = 0xff;                                                  // 0x006b2154: addiu $v1, $zero, 0xff
    a0 = 0x38 << 16;                                            // 0x006b2158: lui $a0, 0x38
    a0 = 0x00387a90;  // a0 + 0x7a90                            // 0x006b215c: addiu $a0, $a0, 0x7a90
    a0 = a0 + a1;                                               // 0x006b2160: addu $a0, $a0, $a1
    a0 = *(uint8_t*)(a0);                                       // 0x006b2164: lbu $a0, 0($a0)
    if (a0 != v1) goto label_0x6b2178;                          // 0x006b2168: bne $a0, $v1, 0x6b2178
    /* nop */                                                   // 0x006b216c: nop 
    v0 = (int64_t)a2 << 0x38;                                   // 0x006b2170: dsll32 $v0, $a2, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x006b2174: dsra32 $v0, $v0, 0x18
label_0x6b2178:
    return;                                                     // 0x006b2178: jr $ra
}