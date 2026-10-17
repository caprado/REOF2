void func_006bf1f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = (a2 < 0x1f) ? 1 : 0;                                   // 0x006bf1f8: slti $v0, $a2, 0x1f
    if (v0 != 0) goto label_0x6bf234;                           // 0x006bf1fc: bnez $v0, 0x6bf234
    a3 = a1 + 1;                                                // 0x006bf200: addiu $a3, $a1, 1
    if (a2 <= 0) goto label_0x6bf234;                           // 0x006bf204: blez $a2, 0x6bf234
    t0 = (a1 < 0x80) ? 1 : 0;                                   // 0x006bf208: slti $t0, $a1, 0x80
    /* nop */                                                   // 0x006bf20c: nop 
label_0x6bf210:
    a2 = a2 >> 7;                                               // 0x006bf210: sra $a2, $a2, 7
    a3 = a3 + 1;                                                // 0x006bf214: addiu $a3, $a3, 1
    /* nop */                                                   // 0x006bf218: nop 
    /* nop */                                                   // 0x006bf21c: nop 
    /* nop */                                                   // 0x006bf220: nop 
    if (a2 > 0) goto label_0x6bf210;                            // 0x006bf224: bgtz $a2, 0x6bf210
    /* nop */                                                   // 0x006bf228: nop 
    goto label_0x6bf238;                                        // 0x006bf22c: b 0x6bf238
    /* nop */                                                   // 0x006bf230: nop 
label_0x6bf234:
    t0 = (a1 < 0x80) ? 1 : 0;                                   // 0x006bf234: slti $t0, $a1, 0x80
label_0x6bf238:
    if (a1 != 0) goto label_0x6bf248;                           // 0x006bf238: bnez $a1, 0x6bf248
    v1 = a0 ^ 2;                                                // 0x006bf23c: xori $v1, $a0, 2
    v0 = a3 + 2;                                                // 0x006bf240: addiu $v0, $a3, 2
    if (v1 == 0) a3 = v0;                                       // 0x006bf244: movz $a3, $v0, $v1
label_0x6bf248:
    if (t0 != 0) goto label_0x6bf274;                           // 0x006bf248: bnez $t0, 0x6bf274
    a3 = a3 + 1;                                                // 0x006bf24c: addiu $a3, $a3, 1
    if (a1 <= 0) goto label_0x6bf274;                           // 0x006bf250: blez $a1, 0x6bf274
    /* nop */                                                   // 0x006bf254: nop 
label_0x6bf258:
    a1 = a1 >> 8;                                               // 0x006bf258: sra $a1, $a1, 8
    a3 = a3 + 1;                                                // 0x006bf25c: addiu $a3, $a3, 1
    /* nop */                                                   // 0x006bf260: nop 
    /* nop */                                                   // 0x006bf264: nop 
    /* nop */                                                   // 0x006bf268: nop 
    if (a1 > 0) goto label_0x6bf258;                            // 0x006bf26c: bgtz $a1, 0x6bf258
    /* nop */                                                   // 0x006bf270: nop 
label_0x6bf274:
    return;                                                     // 0x006bf274: jr $ra
    v0 = a3;                                                    // 0x006bf278: move $v0, $a3
}