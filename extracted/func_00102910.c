void func_00102910() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x1000 << 16;                                          // 0x00102910: lui $v0, 0x1000
    v0 = 0x10003800;  // v0 | 0x3800                            // 0x00102914: ori $v0, $v0, 0x3800
    a0 = g_10003800;  // Global at 0x10003800                   // 0x00102918: lw $a0, 0($v0)
    v1 = a0 & 3;                                                // 0x0010291c: andi $v1, $a0, 3
    if (v1 != 0) goto label_0x102930;                           // 0x00102920: bnez $v1, 0x102930
    v0 = a0 & 0x700;                                            // 0x00102924: andi $v0, $a0, 0x700
    return;                                                     // 0x00102928: jr $ra
    v0 = 0;                                                     // 0x0010292c: move $v0, $zero
label_0x102930:
    if (v0 == 0) goto label_0x102940;                           // 0x00102930: beqz $v0, 0x102940
    v0 = a0 & 0xc;                                              // 0x00102934: andi $v0, $a0, 0xc
    return;                                                     // 0x00102938: jr $ra
    v0 = 1;                                                     // 0x0010293c: addiu $v0, $zero, 1
label_0x102940:
    if (v0 == 0) goto label_0x102950;                           // 0x00102940: beqz $v0, 0x102950
    a0 = a0 & 0x3000;                                           // 0x00102944: andi $a0, $a0, 0x3000
    return;                                                     // 0x00102948: jr $ra
    v0 = 2;                                                     // 0x0010294c: addiu $v0, $zero, 2
label_0x102950:
    v1 = 4;                                                     // 0x00102950: addiu $v1, $zero, 4
    v0 = 3;                                                     // 0x00102954: addiu $v0, $zero, 3
    return;                                                     // 0x00102958: jr $ra
    if (a0 == 0) v0 = v1;                                       // 0x0010295c: movz $v0, $v1, $a0
}