void func_006975e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x49 << 16;                                            // 0x006975e0: lui $at, 0x49
    v1 = 0x76 << 16;                                            // 0x006975e4: lui $v1, 0x76
    a0 = g_0049135e;  // Global at 0x0049135e                   // 0x006975e8: lbu $a0, 0x135e($at)
    t1 = 0x49 << 16;                                            // 0x006975ec: lui $t1, 0x49
    a1 = 0;                                                     // 0x006975f0: move $a1, $zero
    t0 = 1;                                                     // 0x006975f4: addiu $t0, $zero, 1
    v1 = 0x00760630;  // v1 + 0x630                             // 0x006975f8: addiu $v1, $v1, 0x630
    goto label_0x697680;                                        // 0x006975fc: b 0x697680
    t1 = 0x0048fe70;  // t1 + -0x190                            // 0x00697600: addiu $t1, $t1, -0x190
label_0x697604:
    a2 = a3 << 1;                                               // 0x00697604: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x00697608: addu $a2, $a2, $a3
    a2 = a2 << 5;                                               // 0x0069760c: sll $a2, $a2, 5
    t3 = v1 + a2;                                               // 0x00697610: addu $t3, $v1, $a2
    a2 = *(uint8_t*)((t3) + 4);                                 // 0x00697614: lbu $a2, 4($t3)
    a3 = (unsigned)a2 >> 5;                                     // 0x00697618: srl $a3, $a2, 5
    a2 = a2 & 0x1f;                                             // 0x0069761c: andi $a2, $a2, 0x1f
    t2 = a3 << 2;                                               // 0x00697620: sll $t2, $a3, 2
    a3 = t0 << a2;                                              // 0x00697624: sllv $a3, $t0, $a2
    a2 = t1 + t2;                                               // 0x00697628: addu $a2, $t1, $t2
    a2 = *(int32_t*)((a2) + 0x10b4);                            // 0x0069762c: lw $a2, 0x10b4($a2)
    a2 = a2 & a3;                                               // 0x00697630: and $a2, $a2, $a3
    if (a2 == 0) goto label_0x697678;                           // 0x00697634: beqz $a2, 0x697678
    /* nop */                                                   // 0x00697638: nop 
    a2 = *(int16_t*)((t3) + 0x1c);                              // 0x0069763c: lh $a2, 0x1c($t3)
    if (a2 <= 0) goto label_0x697658;                           // 0x00697640: blez $a2, 0x697658
    /* nop */                                                   // 0x00697644: nop 
    a2 = *(uint8_t*)((t3) + 0x45);                              // 0x00697648: lbu $a2, 0x45($t3)
    a2 = a2 & 1;                                                // 0x0069764c: andi $a2, $a2, 1
    if (a2 == 0) goto label_0x697678;                           // 0x00697650: beqz $a2, 0x697678
    /* nop */                                                   // 0x00697654: nop 
label_0x697658:
    a3 = *(uint8_t*)((t3) + 0x5e);                              // 0x00697658: lbu $a3, 0x5e($t3)
    at = 0x49 << 16;                                            // 0x0069765c: lui $at, 0x49
    a2 = g_00491192;  // Global at 0x00491192                   // 0x00697660: lbu $a2, 0x1192($at)
    a3 = t0 << a3;                                              // 0x00697664: sllv $a3, $t0, $a3
    a3 = a3 & 0xff;                                             // 0x00697668: andi $a3, $a3, 0xff
    at = 0x49 << 16;                                            // 0x0069766c: lui $at, 0x49
    a2 = a2 | a3;                                               // 0x00697670: or $a2, $a2, $a3
    g_00491192 = a2;  // Global at 0x00491192                   // 0x00697674: sb $a2, 0x1192($at)
label_0x697678:
    a1 = a1 + 1;                                                // 0x00697678: addiu $a1, $a1, 1
    a1 = a1 & 0xffff;                                           // 0x0069767c: andi $a1, $a1, 0xffff
label_0x697680:
    a2 = a1 & 0xffff;                                           // 0x00697680: andi $a2, $a1, 0xffff
    a2 = (a2 < a0) ? 1 : 0;                                     // 0x00697684: slt $a2, $a2, $a0
    if (a2 != 0) goto label_0x697604;                           // 0x00697688: bnez $a2, 0x697604
    a3 = a1 & 0xffff;                                           // 0x0069768c: andi $a3, $a1, 0xffff
    return;                                                     // 0x00697690: jr $ra
}