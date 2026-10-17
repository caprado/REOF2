void func_006d7fd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = g_0024b27c;  // Global at 0x0024b27c (gp-0x5e74)       // 0x006d7fd0: lw $v0, -0x5e74($gp)
    v1 = *(int32_t*)((a0) + 4);                                 // 0x006d7fd4: lw $v1, 4($a0)
    a2 = *(uint8_t*)((a0) + 8);                                 // 0x006d7fd8: lbu $a2, 8($a0)
    if (v0 != 0) goto label_0x6d8038;                           // 0x006d7fdc: bnez $v0, 0x6d8038
    a1 = *(int32_t*)(a0);                                       // 0x006d7fe0: lw $a1, 0($a0)
    a0 = g_0024af40;  // Global at 0x0024af40 (gp-0x61b0)       // 0x006d7fe4: lh $a0, -0x61b0($gp)
    v0 = 0x80;                                                  // 0x006d7fe8: addiu $v0, $zero, 0x80
    if (a0 != v0) goto label_0x6d7ffc;                          // 0x006d7fec: bne $a0, $v0, 0x6d7ffc
    v0 = 0;                                                     // 0x006d7ff0: move $v0, $zero
    goto label_0x6d80d0;                                        // 0x006d7ff4: b 0x6d80d0
    /* nop */                                                   // 0x006d7ff8: nop 
label_0x6d7ffc:
    goto label_0x6d8030;                                        // 0x006d7ffc: b 0x6d8030
    a0 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x006d8000: lw $a0, -0x61a8($gp)
label_0x6d8004:
    v0 = *(uint8_t*)((a0) + 0x30);                              // 0x006d8004: lbu $v0, 0x30($a0)
    if (v0 != 0) goto label_0x6d802c;                           // 0x006d8008: bnez $v0, 0x6d802c
    /* nop */                                                   // 0x006d800c: nop 
    v0 = *(int32_t*)((a0) + 0x40);                              // 0x006d8010: lw $v0, 0x40($a0)
    if (v0 != a1) goto label_0x6d8024;                          // 0x006d8014: bne $v0, $a1, 0x6d8024
    /* nop */                                                   // 0x006d8018: nop 
    *(uint32_t*)((a0) + 0x6c) = v1;                             // 0x006d801c: sw $v1, 0x6c($a0)
    *(uint8_t*)((a0) + 0x72) = a2;                              // 0x006d8020: sb $a2, 0x72($a0)
label_0x6d8024:
    goto label_0x6d8030;                                        // 0x006d8024: b 0x6d8030
    a0 = *(int32_t*)((a0) + 0x28);                              // 0x006d8028: lw $a0, 0x28($a0)
label_0x6d802c:
    a0 = *(int32_t*)((a0) + 0x28);                              // 0x006d802c: lw $a0, 0x28($a0)
label_0x6d8030:
    if (a0 != 0) goto label_0x6d8004;                           // 0x006d8030: bnez $a0, 0x6d8004
    /* nop */                                                   // 0x006d8034: nop 
label_0x6d8038:
    t0 = g_0024b278;  // Global at 0x0024b278 (gp-0x5e78)       // 0x006d8038: lw $t0, -0x5e78($gp)
    a0 = 0x80 << 16;                                            // 0x006d803c: lui $a0, 0x80
    a2 = 0x80 << 16;                                            // 0x006d8040: lui $a2, 0x80
    a0 = 0x008058ec;  // a0 + 0x58ec                            // 0x006d8044: addiu $a0, $a0, 0x58ec
    v0 = 0;                                                     // 0x006d8048: move $v0, $zero
    a3 = t0 << 2;                                               // 0x006d804c: sll $a3, $t0, 2
    a3 = a3 + t0;                                               // 0x006d8050: addu $a3, $a3, $t0
    a3 = a3 << 3;                                               // 0x006d8054: sll $a3, $a3, 3
    a3 = a3 + t0;                                               // 0x006d8058: addu $a3, $a3, $t0
    a3 = a3 << 2;                                               // 0x006d805c: sll $a3, $a3, 2
    a0 = a0 + a3;                                               // 0x006d8060: addu $a0, $a0, $a3
    t0 = *(int32_t*)(a0);                                       // 0x006d8064: lw $t0, 0($a0)
    goto label_0x6d80a0;                                        // 0x006d8068: b 0x6d80a0
    a2 = 0x00805850;  // a2 + 0x5850                            // 0x006d806c: addiu $a2, $a2, 0x5850
label_0x6d8070:
    a0 = *(uint8_t*)(t0);                                       // 0x006d8070: lbu $a0, 0($t0)
    if (a0 == 0) goto label_0x6d8098;                           // 0x006d8074: beqz $a0, 0x6d8098
    /* nop */                                                   // 0x006d8078: nop 
    a0 = *(uint8_t*)((t0) + 1);                                 // 0x006d807c: lbu $a0, 1($t0)
    if (a0 != 0) goto label_0x6d8098;                           // 0x006d8080: bnez $a0, 0x6d8098
    /* nop */                                                   // 0x006d8084: nop 
    a0 = *(uint8_t*)((t0) + 2);                                 // 0x006d8088: lbu $a0, 2($t0)
    if (a0 != a1) goto label_0x6d8098;                          // 0x006d808c: bne $a0, $a1, 0x6d8098
    /* nop */                                                   // 0x006d8090: nop 
    *(uint16_t*)((t0) + 4) = v1;                                // 0x006d8094: sh $v1, 4($t0)
label_0x6d8098:
    v0 = v0 + 1;                                                // 0x006d8098: addiu $v0, $v0, 1
    t0 = t0 + 0x10;                                             // 0x006d809c: addiu $t0, $t0, 0x10
label_0x6d80a0:
    a3 = g_0024b278;  // Global at 0x0024b278 (gp-0x5e78)       // 0x006d80a0: lw $a3, -0x5e78($gp)
    a0 = a3 << 2;                                               // 0x006d80a4: sll $a0, $a3, 2
    a0 = a0 + a3;                                               // 0x006d80a8: addu $a0, $a0, $a3
    a0 = a0 << 3;                                               // 0x006d80ac: sll $a0, $a0, 3
    a0 = a0 + a3;                                               // 0x006d80b0: addu $a0, $a0, $a3
    a0 = a0 << 2;                                               // 0x006d80b4: sll $a0, $a0, 2
    a0 = a2 + a0;                                               // 0x006d80b8: addu $a0, $a2, $a0
    a0 = *(int32_t*)((a0) + 0x98);                              // 0x006d80bc: lw $a0, 0x98($a0)
    a0 = (v0 < a0) ? 1 : 0;                                     // 0x006d80c0: slt $a0, $v0, $a0
    if (a0 != 0) goto label_0x6d8070;                           // 0x006d80c4: bnez $a0, 0x6d8070
    /* nop */                                                   // 0x006d80c8: nop 
    v0 = 0;                                                     // 0x006d80cc: move $v0, $zero
label_0x6d80d0:
    return;                                                     // 0x006d80d0: jr $ra
}