void func_007d9630() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = a0 << 2;                                               // 0x007d9630: sll $a2, $a0, 2
    v1 = 0x80 << 16;                                            // 0x007d9634: lui $v1, 0x80
    a3 = a2 + a0;                                               // 0x007d9638: addu $a3, $a2, $a0
    v1 = 0x0080585c;  // v1 + 0x585c                            // 0x007d963c: addiu $v1, $v1, 0x585c
    a3 = a3 << 3;                                               // 0x007d9640: sll $a3, $a3, 3
    a2 = a1 << 6;                                               // 0x007d9644: sll $a2, $a1, 6
    a0 = a3 + a0;                                               // 0x007d9648: addu $a0, $a3, $a0
    a0 = a0 << 2;                                               // 0x007d964c: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x007d9650: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x007d9654: lw $v1, 0($v1)
    t0 = v1 + a2;                                               // 0x007d9658: addu $t0, $v1, $a2
    a2 = *(int8_t*)((t0) + 1);                                  // 0x007d965c: lb $a2, 1($t0)
    if (a2 > 0) goto label_0x7d9670;                            // 0x007d9660: bgtz $a2, 0x7d9670
    v0 = -1;                                                    // 0x007d9664: addiu $v0, $zero, -1
    goto label_0x7d97bc;                                        // 0x007d9668: b 0x7d97bc
    /* nop */                                                   // 0x007d966c: nop 
label_0x7d9670:
    v1 = 0x80 << 16;                                            // 0x007d9670: lui $v1, 0x80
    t3 = 0x7f << 16;                                            // 0x007d9674: lui $t3, 0x7f
    v1 = 0x00805850;  // v1 + 0x5850                            // 0x007d9678: addiu $v1, $v1, 0x5850
    t1 = 0;                                                     // 0x007d967c: move $t1, $zero
    a3 = v1 + a0;                                               // 0x007d9680: addu $a3, $v1, $a0
    t3 = 0x007f28f0;  // t3 + 0x28f0                            // 0x007d9684: addiu $t3, $t3, 0x28f0
    v1 = v0;                                                    // 0x007d9688: move $v1, $v0
    goto label_0x7d971c;                                        // 0x007d968c: b 0x7d971c
    a3 = a3 + 0xc;                                              // 0x007d9690: addiu $a3, $a3, 0xc
label_0x7d9694:
    if (v0 != v1) goto label_0x7d9728;                          // 0x007d9694: bne $v0, $v1, 0x7d9728
    t4 = t0 + t1;                                               // 0x007d9698: addu $t4, $t0, $t1
    t2 = *(int32_t*)(a3);                                       // 0x007d969c: lw $t2, 0($a3)
    t4 = *(int8_t*)((t4) + 0x14);                               // 0x007d96a0: lb $t4, 0x14($t4)
    t4 = t4 << 6;                                               // 0x007d96a4: sll $t4, $t4, 6
    t6 = t2 + t4;                                               // 0x007d96a8: addu $t6, $t2, $t4
    t5 = *(int8_t*)((t6) + 1);                                  // 0x007d96ac: lb $t5, 1($t6)
    if (t5 <= 0) goto label_0x7d9718;                           // 0x007d96b0: blez $t5, 0x7d9718
    t7 = 0;                                                     // 0x007d96b4: move $t7, $zero
    goto label_0x7d9710;                                        // 0x007d96b8: b 0x7d9710
    t2 = (t7 < t5) ? 1 : 0;                                     // 0x007d96bc: slt $t2, $t7, $t5
label_0x7d96c0:
    t2 = *(int8_t*)((t2) + 0x14);                               // 0x007d96c0: lb $t2, 0x14($t2)
    if (t2 != a1) goto label_0x7d9708;                          // 0x007d96c4: bne $t2, $a1, 0x7d9708
    t2 = t7 << 1;                                               // 0x007d96c8: sll $t2, $t7, 1
    t2 = t6 + t2;                                               // 0x007d96cc: addu $t2, $t6, $t2
    t4 = *(uint16_t*)((t2) + 0x18);                             // 0x007d96d0: lhu $t4, 0x18($t2)
    t2 = t4 & 0xff;                                             // 0x007d96d4: andi $t2, $t4, 0xff
    at = ((unsigned)t2 < (unsigned)0xe) ? 1 : 0;                // 0x007d96d8: sltiu $at, $t2, 0xe
    if (at == 0) goto label_0x7d9708;                           // 0x007d96dc: beqz $at, 0x7d9708
    /* nop */                                                   // 0x007d96e0: nop 
    t2 = t2 << 2;                                               // 0x007d96e4: sll $t2, $t2, 2
    t2 = t2 + t3;                                               // 0x007d96e8: addu $t2, $t2, $t3
    t2 = *(int32_t*)(t2);                                       // 0x007d96ec: lw $t2, 0($t2)
    /* indirect jump via t2 (switch / jump table) */            // 0x007d96f0: jr $t2
    /* nop */                                                   // 0x007d96f4: nop 
label_0x7d96f8:
    goto label_0x7d9708;                                        // 0x007d96f8: b 0x7d9708
    v0 = t4;                                                    // 0x007d96fc: move $v0, $t4
label_0x7d9700:
    goto label_0x7d97bc;                                        // 0x007d9700: b 0x7d97bc
    v0 = 0xb;                                                   // 0x007d9704: addiu $v0, $zero, 0xb
label_0x7d9708:
    t7 = t7 + 1;                                                // 0x007d9708: addiu $t7, $t7, 1
    t2 = (t7 < t5) ? 1 : 0;                                     // 0x007d970c: slt $t2, $t7, $t5
label_0x7d9710:
    if (t2 != 0) goto label_0x7d96c0;                           // 0x007d9710: bnez $t2, 0x7d96c0
    t2 = t6 + t7;                                               // 0x007d9714: addu $t2, $t6, $t7
label_0x7d9718:
    t1 = t1 + 1;                                                // 0x007d9718: addiu $t1, $t1, 1
label_0x7d971c:
    t2 = (t1 < a2) ? 1 : 0;                                     // 0x007d971c: slt $t2, $t1, $a2
    if (t2 != 0) goto label_0x7d9694;                           // 0x007d9720: bnez $t2, 0x7d9694
    /* nop */                                                   // 0x007d9724: nop 
label_0x7d9728:
    v1 = -1;                                                    // 0x007d9728: addiu $v1, $zero, -1
    if (v0 != v1) goto label_0x7d97bc;                          // 0x007d972c: bne $v0, $v1, 0x7d97bc
    /* nop */                                                   // 0x007d9730: nop 
    a1 = *(int32_t*)((t0) + 0x10);                              // 0x007d9734: lw $a1, 0x10($t0)
    if (a1 == v1) goto label_0x7d97bc;                          // 0x007d9738: beq $a1, $v1, 0x7d97bc
    /* nop */                                                   // 0x007d973c: nop 
    v1 = 0x80 << 16;                                            // 0x007d9740: lui $v1, 0x80
    a1 = a1 << 4;                                               // 0x007d9744: sll $a1, $a1, 4
    v1 = 0x008058ec;  // v1 + 0x58ec                            // 0x007d9748: addiu $v1, $v1, 0x58ec
    a0 = v1 + a0;                                               // 0x007d974c: addu $a0, $v1, $a0
    a0 = *(int32_t*)(a0);                                       // 0x007d9750: lw $a0, 0($a0)
    v1 = 6;                                                     // 0x007d9754: addiu $v1, $zero, 6
    a1 = a0 + a1;                                               // 0x007d9758: addu $a1, $a0, $a1
    a0 = *(uint8_t*)((a1) + 1);                                 // 0x007d975c: lbu $a0, 1($a1)
    if (a0 == v1) goto label_0x7d9790;                          // 0x007d9760: beq $a0, $v1, 0x7d9790
    v1 = 1;                                                     // 0x007d9764: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x7d9788;                          // 0x007d9768: beq $a0, $v1, 0x7d9788
    /* nop */                                                   // 0x007d976c: nop 
    if (a0 == 0) goto label_0x7d9780;                           // 0x007d9770: beqz $a0, 0x7d9780
    /* nop */                                                   // 0x007d9774: nop 
    goto label_0x7d97bc;                                        // 0x007d9778: b 0x7d97bc
    /* nop */                                                   // 0x007d977c: nop 
label_0x7d9780:
    goto label_0x7d97bc;                                        // 0x007d9780: b 0x7d97bc
    v0 = 4;                                                     // 0x007d9784: addiu $v0, $zero, 4
label_0x7d9788:
    goto label_0x7d97bc;                                        // 0x007d9788: b 0x7d97bc
    v0 = 5;                                                     // 0x007d978c: addiu $v0, $zero, 5
label_0x7d9790:
    a0 = *(uint8_t*)((a1) + 3);                                 // 0x007d9790: lbu $a0, 3($a1)
    v1 = 5;                                                     // 0x007d9794: addiu $v1, $zero, 5
    if (a0 == v1) goto label_0x7d97b8;                          // 0x007d9798: beq $a0, $v1, 0x7d97b8
    v1 = 4;                                                     // 0x007d979c: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x7d97b0;                          // 0x007d97a0: beq $a0, $v1, 0x7d97b0
    /* nop */                                                   // 0x007d97a4: nop 
    goto label_0x7d97bc;                                        // 0x007d97a8: b 0x7d97bc
    /* nop */                                                   // 0x007d97ac: nop 
label_0x7d97b0:
    goto label_0x7d97bc;                                        // 0x007d97b0: b 0x7d97bc
    v0 = 8;                                                     // 0x007d97b4: addiu $v0, $zero, 8
label_0x7d97b8:
    v0 = 9;                                                     // 0x007d97b8: addiu $v0, $zero, 9
label_0x7d97bc:
    return;                                                     // 0x007d97bc: jr $ra
}