void func_00577960() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = g_0024b378;  // Global at 0x0024b378 (gp-0x5d78)       // 0x00577960: lw $a2, -0x5d78($gp)
    a1 = 0x67 << 16;                                            // 0x00577964: lui $a1, 0x67
    a3 = 0;                                                     // 0x00577968: move $a3, $zero
    goto label_0x577988;                                        // 0x0057796c: b 0x577988
    a1 = 0x00671a50;  // a1 + 0x1a50                            // 0x00577970: addiu $a1, $a1, 0x1a50
label_0x577974:
    v1 = a1 + v1;                                               // 0x00577974: addu $v1, $a1, $v1
    v1 = *(int32_t*)(v1);                                       // 0x00577978: lw $v1, 0($v1)
    if (v1 == a0) goto label_0x5779bc;                          // 0x0057797c: beq $v1, $a0, 0x5779bc
    /* nop */                                                   // 0x00577980: nop 
    a3 = a3 + 1;                                                // 0x00577984: addiu $a3, $a3, 1
label_0x577988:
    v1 = (a3 < a2) ? 1 : 0;                                     // 0x00577988: slt $v1, $a3, $a2
    if (v1 != 0) goto label_0x577974;                           // 0x0057798c: bnez $v1, 0x577974
    v1 = a3 << 2;                                               // 0x00577990: sll $v1, $a3, 2
    v1 = 0x80;                                                  // 0x00577994: addiu $v1, $zero, 0x80
    if (a2 == v1) goto label_0x5779bc;                          // 0x00577998: beq $a2, $v1, 0x5779bc
    v1 = 0x67 << 16;                                            // 0x0057799c: lui $v1, 0x67
    a1 = a2 << 2;                                               // 0x005779a0: sll $a1, $a2, 2
    v1 = 0x00671a50;  // v1 + 0x1a50                            // 0x005779a4: addiu $v1, $v1, 0x1a50
    v1 = v1 + a1;                                               // 0x005779a8: addu $v1, $v1, $a1
    *(uint32_t*)(v1) = a0;                                      // 0x005779ac: sw $a0, 0($v1)
    v1 = g_0024b378;  // Global at 0x0024b378 (gp-0x5d78)       // 0x005779b0: lw $v1, -0x5d78($gp)
    v1 = v1 + 1;                                                // 0x005779b4: addiu $v1, $v1, 1
    g_0024b378 = v1;  // Global at 0x0024b378 (gp-0x5d78)       // 0x005779b8: sw $v1, -0x5d78($gp)
label_0x5779bc:
    return;                                                     // 0x005779bc: jr $ra
}