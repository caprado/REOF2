void func_007d9540() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = a1 << 2;                                               // 0x007d9540: sll $a0, $a1, 2
    v1 = 0x80 << 16;                                            // 0x007d9544: lui $v1, 0x80
    a0 = a0 + a1;                                               // 0x007d9548: addu $a0, $a0, $a1
    v1 = 0x0080585c;  // v1 + 0x585c                            // 0x007d954c: addiu $v1, $v1, 0x585c
    a0 = a0 << 3;                                               // 0x007d9550: sll $a0, $a0, 3
    v0 = a2 << 6;                                               // 0x007d9554: sll $v0, $a2, 6
    a0 = a0 + a1;                                               // 0x007d9558: addu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x007d955c: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x007d9560: addu $v1, $v1, $a0
    a0 = *(int32_t*)(v1);                                       // 0x007d9564: lw $a0, 0($v1)
    v1 = a0 + v0;                                               // 0x007d9568: addu $v1, $a0, $v0
    v0 = *(int8_t*)((v1) + 1);                                  // 0x007d956c: lb $v0, 1($v1)
    if (v0 > 0) goto label_0x7d9580;                            // 0x007d9570: bgtz $v0, 0x7d9580
    v0 = -1;                                                    // 0x007d9574: addiu $v0, $zero, -1
    goto label_0x7d95e4;                                        // 0x007d9578: b 0x7d95e4
    /* nop */                                                   // 0x007d957c: nop 
label_0x7d9580:
    v1 = *(int8_t*)((v1) + 0x14);                               // 0x007d9580: lb $v1, 0x14($v1)
    v0 = -1;                                                    // 0x007d9584: addiu $v0, $zero, -1
    if (v1 != v0) goto label_0x7d9598;                          // 0x007d9588: bne $v1, $v0, 0x7d9598
    /* nop */                                                   // 0x007d958c: nop 
    goto label_0x7d95e4;                                        // 0x007d9590: b 0x7d95e4
    /* nop */                                                   // 0x007d9594: nop 
label_0x7d9598:
    v1 = v1 << 6;                                               // 0x007d9598: sll $v1, $v1, 6
    a1 = a0 + v1;                                               // 0x007d959c: addu $a1, $a0, $v1
    a2 = *(int8_t*)((a1) + 1);                                  // 0x007d95a0: lb $a2, 1($a1)
    if (a2 > 0) goto label_0x7d95b4;                            // 0x007d95a4: bgtz $a2, 0x7d95b4
    a3 = 0;                                                     // 0x007d95a8: move $a3, $zero
    goto label_0x7d95e4;                                        // 0x007d95ac: b 0x7d95e4
    /* nop */                                                   // 0x007d95b0: nop 
label_0x7d95b4:
    goto label_0x7d95d8;                                        // 0x007d95b4: b 0x7d95d8
    a0 = 0xc;                                                   // 0x007d95b8: addiu $a0, $zero, 0xc
label_0x7d95bc:
    v1 = a1 + v1;                                               // 0x007d95bc: addu $v1, $a1, $v1
    v1 = *(uint8_t*)((v1) + 0x18);                              // 0x007d95c0: lbu $v1, 0x18($v1)
    if (v1 != a0) goto label_0x7d95d4;                          // 0x007d95c4: bne $v1, $a0, 0x7d95d4
    /* nop */                                                   // 0x007d95c8: nop 
    v0 = a1 + a3;                                               // 0x007d95cc: addu $v0, $a1, $a3
    v0 = *(int8_t*)((v0) + 0x14);                               // 0x007d95d0: lb $v0, 0x14($v0)
label_0x7d95d4:
    a3 = a3 + 1;                                                // 0x007d95d4: addiu $a3, $a3, 1
label_0x7d95d8:
    v1 = (a3 < a2) ? 1 : 0;                                     // 0x007d95d8: slt $v1, $a3, $a2
    if (v1 != 0) goto label_0x7d95bc;                           // 0x007d95dc: bnez $v1, 0x7d95bc
    v1 = a3 << 1;                                               // 0x007d95e0: sll $v1, $a3, 1
label_0x7d95e4:
    return;                                                     // 0x007d95e4: jr $ra
}