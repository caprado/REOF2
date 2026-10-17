void func_00101018() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0 | 0x8001;                                            // 0x00101018: ori $v0, $zero, 0x8001
    if (a0 == v0) goto label_0x1010b8;                          // 0x0010101c: beq $a0, $v0, 0x1010b8
    v0 = 0x1f << 16;                                            // 0x00101020: lui $v0, 0x1f
    v0 = 0 | 0x8003;                                            // 0x00101024: ori $v0, $zero, 0x8003
    if (a0 == v0) goto label_0x1010b0;                          // 0x00101028: beq $a0, $v0, 0x1010b0
    v0 = 0x1f << 16;                                            // 0x0010102c: lui $v0, 0x1f
    v0 = 0 | 0x8002;                                            // 0x00101030: ori $v0, $zero, 0x8002
    if (a0 == v0) goto label_0x1010a8;                          // 0x00101034: beq $a0, $v0, 0x1010a8
    v0 = 0x1f << 16;                                            // 0x00101038: lui $v0, 0x1f
    v0 = 0 | 0x8004;                                            // 0x0010103c: ori $v0, $zero, 0x8004
    if (a0 == v0) goto label_0x1010a0;                          // 0x00101040: beq $a0, $v0, 0x1010a0
    v0 = 0x1f << 16;                                            // 0x00101044: lui $v0, 0x1f
    v0 = 0 | 0x8011;                                            // 0x00101048: ori $v0, $zero, 0x8011
    if (a0 == v0) goto label_0x101090;                          // 0x0010104c: beq $a0, $v0, 0x101090
    v0 = 0 | 0x8013;                                            // 0x00101050: ori $v0, $zero, 0x8013
    if (a0 == v0) goto label_0x101088;                          // 0x00101054: beq $a0, $v0, 0x101088
    v0 = 0x1f << 16;                                            // 0x00101058: lui $v0, 0x1f
    v0 = 0 | 0x8012;                                            // 0x0010105c: ori $v0, $zero, 0x8012
    if (a0 == v0) goto label_0x101080;                          // 0x00101060: beq $a0, $v0, 0x101080
    v0 = 0x1f << 16;                                            // 0x00101064: lui $v0, 0x1f
    v0 = 0 | 0x8014;                                            // 0x00101068: ori $v0, $zero, 0x8014
    if (a0 != v0) { v0 = 0; goto label_0x1010bc; }              // 0x0010106c: bnel $a0, $v0, 0x1010bc
    /* (delay slot executed only when the branch above is taken) */  // 0x00101070: move $v0, $zero
    v0 = 0x1f << 16;                                            // 0x00101074: lui $v0, 0x1f
    goto label_0x1010bc;                                        // 0x00101078: b 0x1010bc
    v0 = 0x001efa80;  // v0 + -0x580                            // 0x0010107c: addiu $v0, $v0, -0x580
label_0x101080:
    goto label_0x1010bc;                                        // 0x00101080: b 0x1010bc
    v0 = 0x001ef540;  // v0 + -0xac0                            // 0x00101084: addiu $v0, $v0, -0xac0
label_0x101088:
    goto label_0x1010bc;                                        // 0x00101088: b 0x1010bc
    v0 = 0x001ef100;  // v0 + -0xf00                            // 0x0010108c: addiu $v0, $v0, -0xf00
label_0x101090:
    v0 = 0x1f << 16;                                            // 0x00101090: lui $v0, 0x1f
    v0 = *(int32_t*)((v0) + -0x20d4);                           // 0x00101094: lw $v0, -0x20d4($v0)
    goto label_0x1010c0;                                        // 0x00101098: b 0x1010c0
    *(uint32_t*)(a1) = v0;                                      // 0x0010109c: sw $v0, 0($a1)
label_0x1010a0:
    goto label_0x1010bc;                                        // 0x001010a0: b 0x1010bc
    v0 = 0x001ef0d0;  // v0 + -0xf30                            // 0x001010a4: addiu $v0, $v0, -0xf30
label_0x1010a8:
    goto label_0x1010bc;                                        // 0x001010a8: b 0x1010bc
    v0 = 0x001ee000;  // v0 + -0x2000                           // 0x001010ac: addiu $v0, $v0, -0x2000
label_0x1010b0:
    goto label_0x1010bc;                                        // 0x001010b0: b 0x1010bc
    v0 = 0x001edf80;  // v0 + -0x2080                           // 0x001010b4: addiu $v0, $v0, -0x2080
label_0x1010b8:
    v0 = *(int32_t*)((v0) + -0x20d8);                           // 0x001010b8: lw $v0, -0x20d8($v0)
label_0x1010bc:
    *(uint32_t*)(a1) = v0;                                      // 0x001010bc: sw $v0, 0($a1)
label_0x1010c0:
    return;                                                     // 0x001010c0: jr $ra
    v0 = 1;                                                     // 0x001010c4: addiu $v0, $zero, 1
}