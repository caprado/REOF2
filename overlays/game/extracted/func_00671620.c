void func_00671620() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024af40;  // Global at 0x0024af40 (gp-0x61b0)       // 0x00671620: lh $v1, -0x61b0($gp)
    v0 = 0x80;                                                  // 0x00671624: addiu $v0, $zero, 0x80
    a2 = *(int16_t*)((a0) + 4);                                 // 0x00671628: lh $a2, 4($a0)
    if (v1 != v0) goto label_0x67163c;                          // 0x0067162c: bne $v1, $v0, 0x67163c
    a3 = *(int32_t*)(a0);                                       // 0x00671630: lw $a3, 0($a0)
    goto label_0x671684;                                        // 0x00671634: b 0x671684
    v0 = 0;                                                     // 0x00671638: move $v0, $zero
label_0x67163c:
    a1 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x0067163c: lw $a1, -0x61a8($gp)
    v0 = 1;                                                     // 0x00671640: addiu $v0, $zero, 1
    goto label_0x671678;                                        // 0x00671644: b 0x671678
    a0 = 0xd;                                                   // 0x00671648: addiu $a0, $zero, 0xd
label_0x67164c:
    v1 = *(uint8_t*)((a1) + 0x30);                              // 0x0067164c: lbu $v1, 0x30($a1)
    if (v1 != a0) goto label_0x671674;                          // 0x00671650: bne $v1, $a0, 0x671674
    /* nop */                                                   // 0x00671654: nop 
    v1 = *(int32_t*)((a1) + 0x44);                              // 0x00671658: lw $v1, 0x44($a1)
    if (v1 != a3) goto label_0x67166c;                          // 0x0067165c: bne $v1, $a3, 0x67166c
    /* nop */                                                   // 0x00671660: nop 
    *(uint8_t*)((a1) + 0x3c) = v0;                              // 0x00671664: sb $v0, 0x3c($a1)
    *(uint16_t*)((a1) + 0x62) = a2;                             // 0x00671668: sh $a2, 0x62($a1)
label_0x67166c:
    goto label_0x671678;                                        // 0x0067166c: b 0x671678
    a1 = *(int32_t*)((a1) + 0x28);                              // 0x00671670: lw $a1, 0x28($a1)
label_0x671674:
    a1 = *(int32_t*)((a1) + 0x28);                              // 0x00671674: lw $a1, 0x28($a1)
label_0x671678:
    if (a1 != 0) goto label_0x67164c;                           // 0x00671678: bnez $a1, 0x67164c
    /* nop */                                                   // 0x0067167c: nop 
    v0 = 0;                                                     // 0x00671680: move $v0, $zero
label_0x671684:
    return;                                                     // 0x00671684: jr $ra
}