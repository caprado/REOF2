void func_006c9730() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006c9730: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006c9734: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006c9738: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006c973c: sq $s0, 0($sp)
    s1 = 0x77 << 16;                                            // 0x006c9740: lui $s1, 0x77
    s1 = 0x0076a720;  // s1 + -0x58e0                           // 0x006c9744: addiu $s1, $s1, -0x58e0
    s0 = 0;                                                     // 0x006c9748: move $s0, $zero
label_0x6c974c:
    a0 = *(uint8_t*)(s1);                                       // 0x006c974c: lbu $a0, 0($s1)
    v1 = a0 & 0x80;                                             // 0x006c9750: andi $v1, $a0, 0x80
    if (v1 == 0) goto label_0x6c9774;                           // 0x006c9754: beqz $v1, 0x6c9774
    /* nop */                                                   // 0x006c9758: nop 
    a0 = a0 & 0x7f;                                             // 0x006c975c: andi $a0, $a0, 0x7f
    v1 = 4;                                                     // 0x006c9760: addiu $v1, $zero, 4
    if (a0 != v1) goto label_0x6c9774;                          // 0x006c9764: bne $a0, $v1, 0x6c9774
    /* nop */                                                   // 0x006c9768: nop 
    func_006c9820();  // 6c9820                                 // 0x006c976c: jal 0x6c9820
    a0 = *(uint8_t*)((s1) + 1);                                 // 0x006c9770: lbu $a0, 1($s1)
label_0x6c9774:
    s0 = s0 + 1;                                                // 0x006c9774: addiu $s0, $s0, 1
    v1 = (s0 < 0x40) ? 1 : 0;                                   // 0x006c9778: slti $v1, $s0, 0x40
    if (v1 != 0) goto label_0x6c974c;                           // 0x006c977c: bnez $v1, 0x6c974c
    s1 = s1 + 8;                                                // 0x006c9780: addiu $s1, $s1, 8
    t0 = 0x77 << 16;                                            // 0x006c9784: lui $t0, 0x77
    a3 = 0;                                                     // 0x006c9788: move $a3, $zero
    t0 = 0x0076a720;  // t0 + -0x58e0                           // 0x006c978c: addiu $t0, $t0, -0x58e0
label_0x6c9790:
    v1 = *(uint8_t*)(t0);                                       // 0x006c9790: lbu $v1, 0($t0)
    v1 = v1 & 0x80;                                             // 0x006c9794: andi $v1, $v1, 0x80
    if (v1 != 0) goto label_0x6c97e8;                           // 0x006c9798: bnez $v1, 0x6c97e8
    t2 = t0;                                                    // 0x006c979c: move $t2, $t0
    t3 = t0 + 8;                                                // 0x006c97a0: addiu $t3, $t0, 8
    goto label_0x6c97d8;                                        // 0x006c97a4: b 0x6c97d8
    t1 = a3;                                                    // 0x006c97a8: move $t1, $a3
label_0x6c97ac:
    a2 = *(int16_t*)(t3);                                       // 0x006c97ac: lh $a2, 0($t3)
    t1 = t1 + 1;                                                // 0x006c97b0: addiu $t1, $t1, 1
    a1 = *(int16_t*)((t3) + 2);                                 // 0x006c97b4: lh $a1, 2($t3)
    a0 = *(int16_t*)((t3) + 4);                                 // 0x006c97b8: lh $a0, 4($t3)
    v1 = *(int16_t*)((t3) + 6);                                 // 0x006c97bc: lh $v1, 6($t3)
    *(uint16_t*)(t2) = a2;                                      // 0x006c97c0: sh $a2, 0($t2)
    t3 = t3 + 8;                                                // 0x006c97c4: addiu $t3, $t3, 8
    *(uint16_t*)((t2) + 2) = a1;                                // 0x006c97c8: sh $a1, 2($t2)
    *(uint16_t*)((t2) + 4) = a0;                                // 0x006c97cc: sh $a0, 4($t2)
    *(uint16_t*)((t2) + 6) = v1;                                // 0x006c97d0: sh $v1, 6($t2)
    t2 = t2 + 8;                                                // 0x006c97d4: addiu $t2, $t2, 8
label_0x6c97d8:
    v1 = (t1 < 0x3f) ? 1 : 0;                                   // 0x006c97d8: slti $v1, $t1, 0x3f
    if (v1 != 0) goto label_0x6c97ac;                           // 0x006c97dc: bnez $v1, 0x6c97ac
    /* nop */                                                   // 0x006c97e0: nop 
    *(uint8_t*)(t2) = 0;                                        // 0x006c97e4: sb $zero, 0($t2)
label_0x6c97e8:
    a3 = a3 + 1;                                                // 0x006c97e8: addiu $a3, $a3, 1
    v1 = (a3 < 0x40) ? 1 : 0;                                   // 0x006c97ec: slti $v1, $a3, 0x40
    if (v1 != 0) goto label_0x6c9790;                           // 0x006c97f0: bnez $v1, 0x6c9790
    t0 = t0 + 8;                                                // 0x006c97f4: addiu $t0, $t0, 8
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c97f8: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006c97fc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006c9800: lq $s0, 0($sp)
    return;                                                     // 0x006c9804: jr $ra
    sp = sp + 0x30;                                             // 0x006c9808: addiu $sp, $sp, 0x30
}