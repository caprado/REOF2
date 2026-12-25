/** @category game/entity @status complete @author caprado */
void func_00550920() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024af40;  // Global at 0x0024af40 (gp-0x61b0)       // 0x00550920: lh $v1, -0x61b0($gp)
    v0 = 0x80;                                                  // 0x00550924: addiu $v0, $zero, 0x80
    if (v1 != v0) goto label_0x550938;                          // 0x00550928: bne $v1, $v0, 0x550938
    v0 = 0;                                                     // 0x0055092c: move $v0, $zero
    goto label_0x5509a4;                                        // 0x00550930: b 0x5509a4
    /* nop */                                                   // 0x00550934: nop 
label_0x550938:
    v0 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x00550938: lw $v0, -0x61a8($gp)
    a1 = a0 & 0xff;                                             // 0x0055093c: andi $a1, $a0, 0xff
    goto label_0x550998;                                        // 0x00550940: b 0x550998
    a0 = 2;                                                     // 0x00550944: addiu $a0, $zero, 2
label_0x550948:
    v1 = *(uint8_t*)((v0) + 0x30);                              // 0x00550948: lbu $v1, 0x30($v0)
    if (v1 != 0) goto label_0x550970;                           // 0x0055094c: bnez $v1, 0x550970
    /* nop */                                                   // 0x00550950: nop 
    v1 = *(int32_t*)((v0) + 0x40);                              // 0x00550954: lw $v1, 0x40($v0)
    if (v1 != a1) goto label_0x550968;                          // 0x00550958: bne $v1, $a1, 0x550968
    /* nop */                                                   // 0x0055095c: nop 
    goto label_0x5509a4;                                        // 0x00550960: b 0x5509a4
    /* nop */                                                   // 0x00550964: nop 
label_0x550968:
    goto label_0x550998;                                        // 0x00550968: b 0x550998
    v0 = *(int32_t*)((v0) + 0x28);                              // 0x0055096c: lw $v0, 0x28($v0)
label_0x550970:
    if (v1 != a0) goto label_0x550994;                          // 0x00550970: bne $v1, $a0, 0x550994
    /* nop */                                                   // 0x00550974: nop 
    v1 = *(int32_t*)((v0) + 0x40);                              // 0x00550978: lw $v1, 0x40($v0)
    if (v1 != a1) goto label_0x55098c;                          // 0x0055097c: bne $v1, $a1, 0x55098c
    /* nop */                                                   // 0x00550980: nop 
    goto label_0x5509a4;                                        // 0x00550984: b 0x5509a4
    /* nop */                                                   // 0x00550988: nop 
label_0x55098c:
    goto label_0x550998;                                        // 0x0055098c: b 0x550998
    v0 = *(int32_t*)((v0) + 0x28);                              // 0x00550990: lw $v0, 0x28($v0)
label_0x550994:
    v0 = *(int32_t*)((v0) + 0x28);                              // 0x00550994: lw $v0, 0x28($v0)
label_0x550998:
    if (v0 != 0) goto label_0x550948;                           // 0x00550998: bnez $v0, 0x550948
    /* nop */                                                   // 0x0055099c: nop 
    v0 = 0;                                                     // 0x005509a0: move $v0, $zero
label_0x5509a4:
    return;                                                     // 0x005509a4: jr $ra
}