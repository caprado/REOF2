void func_00546240() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00546240: lw $v0, -0x607c($gp)
    if (v0 != 0) goto label_0x546254;                           // 0x00546244: bnez $v0, 0x546254
    v1 = a0 + v0;                                               // 0x00546248: addu $v1, $a0, $v0
    goto label_0x546284;                                        // 0x0054624c: b 0x546284
    v0 = -1;                                                    // 0x00546250: addiu $v0, $zero, -1
label_0x546254:
    a0 = *(uint8_t*)((v1) + 0x2100);                            // 0x00546254: lbu $a0, 0x2100($v1)
    v0 = 1;                                                     // 0x00546258: addiu $v0, $zero, 1
    if (a0 != v0) goto label_0x54626c;                          // 0x0054625c: bne $a0, $v0, 0x54626c
    /* nop */                                                   // 0x00546260: nop 
    goto label_0x546284;                                        // 0x00546264: b 0x546284
    v0 = 0;                                                     // 0x00546268: move $v0, $zero
label_0x54626c:
    v1 = 2;                                                     // 0x0054626c: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x546280;                          // 0x00546270: bne $a0, $v1, 0x546280
    /* nop */                                                   // 0x00546274: nop 
    goto label_0x546284;                                        // 0x00546278: b 0x546284
    /* nop */                                                   // 0x0054627c: nop 
label_0x546280:
    v0 = -1;                                                    // 0x00546280: addiu $v0, $zero, -1
label_0x546284:
    return;                                                     // 0x00546284: jr $ra
}