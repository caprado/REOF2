void func_0066d590() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = g_0024af40;  // Global at 0x0024af40 (gp-0x61b0)       // 0x0066d590: lh $v0, -0x61b0($gp)
    a2 = 0x80;                                                  // 0x0066d594: addiu $a2, $zero, 0x80
    if (v0 != a2) goto label_0x66d5a8;                          // 0x0066d598: bne $v0, $a2, 0x66d5a8
    v0 = 0;                                                     // 0x0066d59c: move $v0, $zero
    goto label_0x66d620;                                        // 0x0066d5a0: b 0x66d620
    /* nop */                                                   // 0x0066d5a4: nop 
label_0x66d5a8:
    t3 = *(uint16_t*)((a0) + 4);                                // 0x0066d5a8: lhu $t3, 4($a0)
    v1 = 0x39 << 16;                                            // 0x0066d5ac: lui $v1, 0x39
    t2 = *(uint16_t*)((a0) + 8);                                // 0x0066d5b0: lhu $t2, 8($a0)
    t1 = *(uint16_t*)((a0) + 0xc);                              // 0x0066d5b4: lhu $t1, 0xc($a0)
    a3 = *(uint16_t*)(a0);                                      // 0x0066d5b8: lhu $a3, 0($a0)
    t0 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x0066d5bc: lw $t0, -0x61a8($gp)
    goto label_0x66d614;                                        // 0x0066d5c0: b 0x66d614
    v1 = 0x00397b40;  // v1 + 0x7b40                            // 0x0066d5c4: addiu $v1, $v1, 0x7b40
label_0x66d5c8:
    a1 = *(int32_t*)((t0) + 0x40);                              // 0x0066d5c8: lw $a1, 0x40($t0)
    v0 = *(uint8_t*)((t0) + 0x30);                              // 0x0066d5cc: lbu $v0, 0x30($t0)
    a0 = a1 << 4;                                               // 0x0066d5d0: sll $a0, $a1, 4
    a0 = a0 - a1;                                               // 0x0066d5d4: subu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x0066d5d8: sll $a0, $a0, 2
    if (v0 != a2) goto label_0x66d610;                          // 0x0066d5dc: bne $v0, $a2, 0x66d610
    a0 = v1 + a0;                                               // 0x0066d5e0: addu $a0, $v1, $a0
    v0 = *(uint16_t*)((a0) + 4);                                // 0x0066d5e4: lhu $v0, 4($a0)
    if (v0 != a3) goto label_0x66d610;                          // 0x0066d5e8: bne $v0, $a3, 0x66d610
    /* nop */                                                   // 0x0066d5ec: nop 
    v0 = *(int8_t*)((a0) + 3);                                  // 0x0066d5f0: lb $v0, 3($a0)
    if (v0 == 0) goto label_0x66d610;                           // 0x0066d5f4: beqz $v0, 0x66d610
    v0 = 2;                                                     // 0x0066d5f8: addiu $v0, $zero, 2
    *(uint16_t*)((t0) + 0x44) = v0;                             // 0x0066d5fc: sh $v0, 0x44($t0)
    *(uint16_t*)((t0) + 0x46) = t3;                             // 0x0066d600: sh $t3, 0x46($t0)
    *(uint16_t*)((t0) + 0x48) = t2;                             // 0x0066d604: sh $t2, 0x48($t0)
    goto label_0x66d61c;                                        // 0x0066d608: b 0x66d61c
    *(uint16_t*)((t0) + 0x4a) = t1;                             // 0x0066d60c: sh $t1, 0x4a($t0)
label_0x66d610:
    t0 = *(int32_t*)((t0) + 0x28);                              // 0x0066d610: lw $t0, 0x28($t0)
label_0x66d614:
    if (t0 != 0) goto label_0x66d5c8;                           // 0x0066d614: bnez $t0, 0x66d5c8
    /* nop */                                                   // 0x0066d618: nop 
label_0x66d61c:
    v0 = 0;                                                     // 0x0066d61c: move $v0, $zero
label_0x66d620:
    return;                                                     // 0x0066d620: jr $ra
}