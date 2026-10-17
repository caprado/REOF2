void func_007da8b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x007da8b0: addiu $sp, $sp, -0x30
    v0 = 4;                                                     // 0x007da8b4: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x007da8b8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007da8bc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007da8c0: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x007da8c4: move $s1, $a0
    a1 = *(uint8_t*)((a0) + 0x1024);                            // 0x007da8c8: lbu $a1, 0x1024($a0)
    if (a1 == v0) goto label_0x7daaac;                          // 0x007da8cc: beq $a1, $v0, 0x7daaac
    s0 = -1;                                                    // 0x007da8d0: addiu $s0, $zero, -1
    v0 = 3;                                                     // 0x007da8d4: addiu $v0, $zero, 3
    if (a1 == v0) goto label_0x7daa78;                          // 0x007da8d8: beq $a1, $v0, 0x7daa78
    v0 = 2;                                                     // 0x007da8dc: addiu $v0, $zero, 2
    if (a1 == v0) goto label_0x7da970;                          // 0x007da8e0: beq $a1, $v0, 0x7da970
    v1 = 1;                                                     // 0x007da8e4: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x7da908;                          // 0x007da8e8: beq $a1, $v1, 0x7da908
    /* nop */                                                   // 0x007da8ec: nop 
    if (a1 == 0) goto label_0x7da900;                           // 0x007da8f0: beqz $a1, 0x7da900
    v0 = a1 + 1;                                                // 0x007da8f4: addiu $v0, $a1, 1
    goto label_0x7daab8;                                        // 0x007da8f8: b 0x7daab8
    a0 = s1;                                                    // 0x007da8fc: move $a0, $s1
label_0x7da900:
    *(uint8_t*)((s1) + 0x1024) = v0;                            // 0x007da900: sb $v0, 0x1024($s1)
    *(uint8_t*)((s1) + 0x1056) = v1;                            // 0x007da904: sb $v1, 0x1056($s1)
label_0x7da908:
    v1 = *(uint8_t*)((s1) + 0x54b);                             // 0x007da908: lbu $v1, 0x54b($s1)
    v0 = 0x1a;                                                  // 0x007da90c: addiu $v0, $zero, 0x1a
    if (v1 != v0) goto label_0x7da928;                          // 0x007da910: bne $v1, $v0, 0x7da928
    /* nop */                                                   // 0x007da914: nop 
    v0 = *(uint8_t*)((s1) + 0x1024);                            // 0x007da918: lbu $v0, 0x1024($s1)
    v0 = v0 + 1;                                                // 0x007da91c: addiu $v0, $v0, 1
    goto label_0x7da970;                                        // 0x007da920: b 0x7da970
    *(uint8_t*)((s1) + 0x1024) = v0;                            // 0x007da924: sb $v0, 0x1024($s1)
label_0x7da928:
    v0 = *(uint16_t*)((s1) + 0x1070);                           // 0x007da928: lhu $v0, 0x1070($s1)
    a0 = s1;                                                    // 0x007da92c: move $a0, $s1
    v0 = v0 >> 8;                                               // 0x007da930: sra $v0, $v0, 8
    func_007dba10();  // 7dba10                                 // 0x007da934: jal 0x7dba10
    a1 = v0 & 0xff;                                             // 0x007da938: andi $a1, $v0, 0xff
    s0 = v0;                                                    // 0x007da93c: move $s0, $v0
    v0 = -1;                                                    // 0x007da940: addiu $v0, $zero, -1
    if (s0 != v0) goto label_0x7da958;                          // 0x007da944: bne $s0, $v0, 0x7da958
    /* nop */                                                   // 0x007da948: nop 
    v0 = 1;                                                     // 0x007da94c: addiu $v0, $zero, 1
    goto label_0x7daab4;                                        // 0x007da950: b 0x7daab4
    *(uint8_t*)((s1) + 0x100f) = v0;                            // 0x007da954: sb $v0, 0x100f($s1)
label_0x7da958:
    v0 = *(int32_t*)((s1) + 0x10cc);                            // 0x007da958: lw $v0, 0x10cc($s1)
    v0 = ((unsigned)v0 < (unsigned)0x1e) ? 1 : 0;               // 0x007da95c: sltiu $v0, $v0, 0x1e
    if (v0 != 0) goto label_0x7daab4;                           // 0x007da960: bnez $v0, 0x7daab4
    v0 = 1;                                                     // 0x007da964: addiu $v0, $zero, 1
    goto label_0x7daab4;                                        // 0x007da968: b 0x7daab4
    *(uint8_t*)((s1) + 0x1080) = v0;                            // 0x007da96c: sb $v0, 0x1080($s1)
label_0x7da970:
    v1 = *(uint8_t*)((s1) + 0x54b);                             // 0x007da970: lbu $v1, 0x54b($s1)
    v0 = 0x1a;                                                  // 0x007da974: addiu $v0, $zero, 0x1a
    if (v1 == v0) goto label_0x7da990;                          // 0x007da978: beq $v1, $v0, 0x7da990
    /* nop */                                                   // 0x007da97c: nop 
    v0 = *(uint8_t*)((s1) + 0x1024);                            // 0x007da980: lbu $v0, 0x1024($s1)
    v0 = v0 + 1;                                                // 0x007da984: addiu $v0, $v0, 1
    goto label_0x7daa78;                                        // 0x007da988: b 0x7daa78
    *(uint8_t*)((s1) + 0x1024) = v0;                            // 0x007da98c: sb $v0, 0x1024($s1)
label_0x7da990:
    v1 = *(uint8_t*)((s1) + 0x1070);                            // 0x007da990: lbu $v1, 0x1070($s1)
    v0 = 9;                                                     // 0x007da994: addiu $v0, $zero, 9
    if (v1 == v0) goto label_0x7daa48;                          // 0x007da998: beq $v1, $v0, 0x7daa48
    v0 = 8;                                                     // 0x007da99c: addiu $v0, $zero, 8
    if (v1 == v0) goto label_0x7daa48;                          // 0x007da9a0: beq $v1, $v0, 0x7daa48
    /* nop */                                                   // 0x007da9a4: nop 
    v0 = 2;                                                     // 0x007da9a8: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x7da9c4;                          // 0x007da9ac: beq $v1, $v0, 0x7da9c4
    v0 = 1;                                                     // 0x007da9b0: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x7da9c4;                          // 0x007da9b4: beq $v1, $v0, 0x7da9c4
    /* nop */                                                   // 0x007da9b8: nop 
    goto label_0x7daa4c;                                        // 0x007da9bc: b 0x7daa4c
    *(uint16_t*)((s1) + 0x1054) = 0;                            // 0x007da9c0: sh $zero, 0x1054($s1)
label_0x7da9c4:
    v0 = *(uint8_t*)((s1) + 0x1072);                            // 0x007da9c4: lbu $v0, 0x1072($s1)
    if (v1 != v0) goto label_0x7da9e0;                          // 0x007da9c8: bne $v1, $v0, 0x7da9e0
    a2 = 0x80 << 16;                                            // 0x007da9cc: lui $a2, 0x80
    v1 = *(int8_t*)((s1) + 0x1076);                             // 0x007da9d0: lb $v1, 0x1076($s1)
    v0 = 1;                                                     // 0x007da9d4: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x7daa48;                          // 0x007da9d8: bne $v1, $v0, 0x7daa48
    /* nop */                                                   // 0x007da9dc: nop 
label_0x7da9e0:
    t0 = 0;                                                     // 0x007da9e0: move $t0, $zero
    v1 = 1;                                                     // 0x007da9e4: addiu $v1, $zero, 1
    a0 = 2;                                                     // 0x007da9e8: addiu $a0, $zero, 2
    a2 = 0x00805640;  // a2 + 0x5640                            // 0x007da9ec: addiu $a2, $a2, 0x5640
    goto label_0x7daa38;                                        // 0x007da9f0: b 0x7daa38
    a1 = 6;                                                     // 0x007da9f4: addiu $a1, $zero, 6
label_0x7da9f8:
    v0 = a2 + v0;                                               // 0x007da9f8: addu $v0, $a2, $v0
    a3 = *(int32_t*)(v0);                                       // 0x007da9fc: lw $a3, 0($v0)
    v0 = *(uint8_t*)((a3) + 0x30);                              // 0x007daa00: lbu $v0, 0x30($a3)
    if (v0 != a1) goto label_0x7daa34;                          // 0x007daa04: bne $v0, $a1, 0x7daa34
    /* nop */                                                   // 0x007daa08: nop 
    v0 = *(int32_t*)((a3) + 0x4c);                              // 0x007daa0c: lw $v0, 0x4c($a3)
    if (v0 == a0) goto label_0x7daa30;                          // 0x007daa10: beq $v0, $a0, 0x7daa30
    /* nop */                                                   // 0x007daa14: nop 
    if (v0 == v1) goto label_0x7daa30;                          // 0x007daa18: beq $v0, $v1, 0x7daa30
    /* nop */                                                   // 0x007daa1c: nop 
    if (v0 == 0) goto label_0x7daa30;                           // 0x007daa20: beqz $v0, 0x7daa30
    /* nop */                                                   // 0x007daa24: nop 
    goto label_0x7daa38;                                        // 0x007daa28: b 0x7daa38
    t0 = t0 + 1;                                                // 0x007daa2c: addiu $t0, $t0, 1
label_0x7daa30:
    *(uint8_t*)((s1) + 0x100f) = v1;                            // 0x007daa30: sb $v1, 0x100f($s1)
label_0x7daa34:
    t0 = t0 + 1;                                                // 0x007daa34: addiu $t0, $t0, 1
label_0x7daa38:
    v0 = g_0024b51c;  // Global at 0x0024b51c (gp-0x5bd4)       // 0x007daa38: lw $v0, -0x5bd4($gp)
    v0 = (t0 < v0) ? 1 : 0;                                     // 0x007daa3c: slt $v0, $t0, $v0
    if (v0 != 0) goto label_0x7da9f8;                           // 0x007daa40: bnez $v0, 0x7da9f8
    v0 = t0 << 2;                                               // 0x007daa44: sll $v0, $t0, 2
label_0x7daa48:
    *(uint16_t*)((s1) + 0x1054) = 0;                            // 0x007daa48: sh $zero, 0x1054($s1)
label_0x7daa4c:
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x007daa4c: lwc1 $f1, 0x3c($s1)
    FPU_F0 = *(float*)((s1) + 0x103c);  // Load float           // 0x007daa50: lwc1 $f0, 0x103c($s1)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x007daa54: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x7daa6c;                         // 0x007daa58: bc1f 0x7daa6c
    v0 = 2;                                                     // 0x007daa5c: addiu $v0, $zero, 2
    v0 = 1;                                                     // 0x007daa60: addiu $v0, $zero, 1
    goto label_0x7daa70;                                        // 0x007daa64: b 0x7daa70
    *(uint16_t*)((s1) + 0x1054) = v0;                           // 0x007daa68: sh $v0, 0x1054($s1)
label_0x7daa6c:
    *(uint16_t*)((s1) + 0x1054) = v0;                           // 0x007daa6c: sh $v0, 0x1054($s1)
label_0x7daa70:
    goto label_0x7daab4;                                        // 0x007daa70: b 0x7daab4
    s0 = 1;                                                     // 0x007daa74: addiu $s0, $zero, 1
label_0x7daa78:
    v1 = *(int8_t*)((s1) + 0x1076);                             // 0x007daa78: lb $v1, 0x1076($s1)
    v0 = 1;                                                     // 0x007daa7c: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x7daa98;                          // 0x007daa80: bne $v1, $v0, 0x7daa98
    a0 = s1;                                                    // 0x007daa84: move $a0, $s1
    func_007da650();  // 7da650                                 // 0x007daa88: jal 0x7da650
    a1 = 0;                                                     // 0x007daa8c: move $a1, $zero
    goto label_0x7daab4;                                        // 0x007daa90: b 0x7daab4
    /* nop */                                                   // 0x007daa94: nop 
label_0x7daa98:
    *(uint8_t*)((s1) + 0x1056) = 0;                             // 0x007daa98: sb $zero, 0x1056($s1)
    v0 = *(uint8_t*)((s1) + 0x1024);                            // 0x007daa9c: lbu $v0, 0x1024($s1)
    v0 = v0 + 1;                                                // 0x007daaa0: addiu $v0, $v0, 1
    goto label_0x7daab4;                                        // 0x007daaa4: b 0x7daab4
    *(uint8_t*)((s1) + 0x1024) = v0;                            // 0x007daaa8: sb $v0, 0x1024($s1)
label_0x7daaac:
    func_007da650();  // 7da650                                 // 0x007daaac: jal 0x7da650
    a1 = 0;                                                     // 0x007daab0: move $a1, $zero
label_0x7daab4:
    a0 = s1;                                                    // 0x007daab4: move $a0, $s1
label_0x7daab8:
    func_007dbc90();  // 7dbc90                                 // 0x007daab8: jal 0x7dbc90
    a1 = s0;                                                    // 0x007daabc: move $a1, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007daac0: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007daac4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007daac8: lq $s0, 0($sp)
    return;                                                     // 0x007daacc: jr $ra
    sp = sp + 0x30;                                             // 0x007daad0: addiu $sp, $sp, 0x30
}