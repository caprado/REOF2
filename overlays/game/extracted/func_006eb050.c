void func_006eb050() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t3 = 0;                                                     // 0x006eb050: move $t3, $zero
    t1 = 0x76 << 16;                                            // 0x006eb054: lui $t1, 0x76
    t1 = 0x00760600;  // t1 + 0x600                             // 0x006eb058: addiu $t1, $t1, 0x600
label_0x6eb05c:
    a2 = t3 & 0xffff;                                           // 0x006eb05c: andi $a2, $t3, 0xffff
    v1 = t3 + 1;                                                // 0x006eb060: addiu $v1, $t3, 1
    t3 = v1 & 0xffff;                                           // 0x006eb064: andi $t3, $v1, 0xffff
    t0 = t1 + a2;                                               // 0x006eb068: addu $t0, $t1, $a2
    v1 = a0 + a2;                                               // 0x006eb06c: addu $v1, $a0, $a2
    t2 = *(uint8_t*)((v1) + 8);                                 // 0x006eb070: lbu $t2, 8($v1)
    a2 = a2 << 1;                                               // 0x006eb074: sll $a2, $a2, 1
    a3 = a0 + a2;                                               // 0x006eb078: addu $a3, $a0, $a2
    a2 = t1 + a2;                                               // 0x006eb07c: addu $a2, $t1, $a2
    *(uint8_t*)((t0) + 4) = t2;                                 // 0x006eb080: sb $t2, 4($t0)
    v1 = (t3 < 4) ? 1 : 0;                                      // 0x006eb084: slti $v1, $t3, 4
    a3 = *(int16_t*)((a3) + 0xc00);                             // 0x006eb088: lh $a3, 0xc00($a3)
    if (v1 != 0) goto label_0x6eb05c;                           // 0x006eb08c: bnez $v1, 0x6eb05c
    *(uint16_t*)((a2) + 0xc) = a3;                              // 0x006eb090: sh $a3, 0xc($a2)
    t1 = 0;                                                     // 0x006eb094: move $t1, $zero
    a3 = 0x76 << 16;                                            // 0x006eb098: lui $a3, 0x76
    a3 = 0x00760600;  // a3 + 0x600                             // 0x006eb09c: addiu $a3, $a3, 0x600
label_0x6eb0a0:
    a2 = t1 & 0xffff;                                           // 0x006eb0a0: andi $a2, $t1, 0xffff
    v1 = t1 + 1;                                                // 0x006eb0a4: addiu $v1, $t1, 1
    a2 = a2 << 1;                                               // 0x006eb0a8: sll $a2, $a2, 1
    t1 = v1 & 0xffff;                                           // 0x006eb0ac: andi $t1, $v1, 0xffff
    v1 = a0 + a2;                                               // 0x006eb0b0: addu $v1, $a0, $a2
    t0 = *(int16_t*)((v1) + 0xc);                               // 0x006eb0b4: lh $t0, 0xc($v1)
    a2 = a3 + a2;                                               // 0x006eb0b8: addu $a2, $a3, $a2
    v1 = (t1 < 2) ? 1 : 0;                                      // 0x006eb0bc: slti $v1, $t1, 2
    if (v1 != 0) goto label_0x6eb0a0;                           // 0x006eb0c0: bnez $v1, 0x6eb0a0
    *(uint16_t*)((a2) + 8) = t0;                                // 0x006eb0c4: sh $t0, 8($a2)
    a2 = *(uint8_t*)((a1) + 0x45);                              // 0x006eb0c8: lbu $a2, 0x45($a1)
    at = 0x76 << 16;                                            // 0x006eb0cc: lui $at, 0x76
    v1 = 1;                                                     // 0x006eb0d0: addiu $v1, $zero, 1
    g_00760615 = a2;  // Global at 0x00760615                   // 0x006eb0d4: sb $a2, 0x615($at)
    a2 = *(uint8_t*)((a0) + 0xc43);                             // 0x006eb0d8: lbu $a2, 0xc43($a0)
    at = 0x76 << 16;                                            // 0x006eb0dc: lui $at, 0x76
    g_00760614 = a2;  // Global at 0x00760614                   // 0x006eb0e0: sb $a2, 0x614($at)
    a0 = *(uint8_t*)((a0) + 0xc42);                             // 0x006eb0e4: lbu $a0, 0xc42($a0)
    if (a0 != v1) goto label_0x6eb104;                          // 0x006eb0e8: bne $a0, $v1, 0x6eb104
    /* nop */                                                   // 0x006eb0ec: nop 
    at = 0x76 << 16;                                            // 0x006eb0f0: lui $at, 0x76
    v1 = g_00760614;  // Global at 0x00760614                   // 0x006eb0f4: lbu $v1, 0x614($at)
    v1 = v1 | 0x80;                                             // 0x006eb0f8: ori $v1, $v1, 0x80
    at = 0x76 << 16;                                            // 0x006eb0fc: lui $at, 0x76
    g_00760614 = v1;  // Global at 0x00760614                   // 0x006eb100: sb $v1, 0x614($at)
label_0x6eb104:
    at = 0x76 << 16;                                            // 0x006eb104: lui $at, 0x76
    v1 = g_00760614;  // Global at 0x00760614                   // 0x006eb108: lbu $v1, 0x614($at)
    return;                                                     // 0x006eb10c: jr $ra
    *(uint8_t*)((a1) + 7) = v1;                                 // 0x006eb110: sb $v1, 7($a1)
}