void func_00102468() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = VPU_VI28;                                              // 0x00102468: cfc2 $v1, $vi28
    v0 = 1;                                                     // 0x0010246c: addiu $v0, $zero, 1
    if (a0 != v0) goto label_0x102480;                          // 0x00102470: bne $a0, $v0, 0x102480
    /* nop */                                                   // 0x00102474: nop 
    goto label_0x10248c;                                        // 0x00102478: b 0x10248c
    v1 = v1 | 0x800;                                            // 0x0010247c: ori $v1, $v1, 0x800
label_0x102480:
    v0 = 0xffff << 16;                                          // 0x00102480: lui $v0, 0xffff
    v0 = 0xfffff7ff;  // v0 | 0xf7ff                            // 0x00102484: ori $v0, $v0, 0xf7ff
    v1 = v1 & v0;                                               // 0x00102488: and $v1, $v1, $v0
label_0x10248c:
    VPU_VI28 = v1;                                              // 0x0010248c: ctc2 $v1, $vi28
    return;                                                     // 0x00102490: jr $ra
}