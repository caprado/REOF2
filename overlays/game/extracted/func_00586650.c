void func_00586650() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00586650: addiu $sp, $sp, -0x50
    v1 = 0x39 << 16;                                            // 0x00586654: lui $v1, 0x39
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00586658: sd $ra, 0x40($sp)
    v1 = 0x00397b40;  // v1 + 0x7b40                            // 0x0058665c: addiu $v1, $v1, 0x7b40
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00586660: sq $s3, 0x30($sp)
    v0 = -0x41;                                                 // 0x00586664: addiu $v0, $zero, -0x41
    s3 = a2;                                                    // 0x00586668: move $s3, $a2
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0058666c: sq $s2, 0x20($sp)
    a2 = a0 & 0xff;                                             // 0x00586670: andi $a2, $a0, 0xff
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00586674: sq $s1, 0x10($sp)
    a1 = a2 << 4;                                               // 0x00586678: sll $a1, $a2, 4
    *(vec128_t*)(sp) = s0;                                      // 0x0058667c: sq $s0, 0($sp)
    a1 = a1 - a2;                                               // 0x00586680: subu $a1, $a1, $a2
    s2 = 0;                                                     // 0x00586684: move $s2, $zero
    a1 = a1 << 2;                                               // 0x00586688: sll $a1, $a1, 2
    s0 = v1 + a1;                                               // 0x0058668c: addu $s0, $v1, $a1
    v1 = *(int32_t*)((s0) + 0x18);                              // 0x00586690: lw $v1, 0x18($s0)
    v0 = v1 & v0;                                               // 0x00586694: and $v0, $v1, $v0
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x00586698: sw $v0, 0x18($s0)
    v0 = *(int8_t*)(s0);                                        // 0x0058669c: lb $v0, 0($s0)
    if (v0 == 0) goto label_0x5866b4;                           // 0x005866a0: beqz $v0, 0x5866b4
    s1 = 0;                                                     // 0x005866a4: move $s1, $zero
    v0 = *(int16_t*)((s0) + 0x24);                              // 0x005866a8: lh $v0, 0x24($s0)
    if (v0 > 0) goto label_0x5866c8;                            // 0x005866ac: bgtz $v0, 0x5866c8
    v0 = (int64_t)s3 << 0x30;                                   // 0x005866b0: dsll32 $v0, $s3, 0x10
label_0x5866b4:
    v1 = *(int32_t*)((s0) + 0x18);                              // 0x005866b4: lw $v1, 0x18($s0)
    v0 = 0;                                                     // 0x005866b8: move $v0, $zero
    v1 = v1 | 0x40;                                             // 0x005866bc: ori $v1, $v1, 0x40
    goto label_0x586784;                                        // 0x005866c0: b 0x586784
    *(uint32_t*)((s0) + 0x18) = v1;                             // 0x005866c4: sw $v1, 0x18($s0)
label_0x5866c8:
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005866c8: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x5866dc;                            // 0x005866cc: bgtz $v0, 0x5866dc
    /* nop */                                                   // 0x005866d0: nop 
    goto label_0x586784;                                        // 0x005866d4: b 0x586784
    v0 = 0;                                                     // 0x005866d8: move $v0, $zero
label_0x5866dc:
    v0 = *(uint16_t*)((s0) + 0x28);                             // 0x005866dc: lhu $v0, 0x28($s0)
    if (v0 == 0) goto label_0x586784;                           // 0x005866e0: beqz $v0, 0x586784
    v0 = s1;                                                    // 0x005866e4: move $v0, $s1
    func_00589630();  // 589630                                 // 0x005866e8: jal 0x589630
    /* nop */                                                   // 0x005866ec: nop 
    a0 = (int64_t)v0 << 0x38;                                   // 0x005866f0: dsll32 $a0, $v0, 0x18
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005866f4: dsra32 $a0, $a0, 0x18
    if (a0 <= 0) goto label_0x586724;                           // 0x005866f8: blez $a0, 0x586724
    v1 = a0 << 4;                                               // 0x005866fc: sll $v1, $a0, 4
    v0 = 0x72 << 16;                                            // 0x00586700: lui $v0, 0x72
    v1 = v1 + a0;                                               // 0x00586704: addu $v1, $v1, $a0
    v0 = 0x00726f90;  // v0 + 0x6f90                            // 0x00586708: addiu $v0, $v0, 0x6f90
    v1 = v1 << 2;                                               // 0x0058670c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00586710: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00586714: lw $v0, 0($v0)
    v0 = v0 & 8;                                                // 0x00586718: andi $v0, $v0, 8
    if (v0 != 0) goto label_0x58672c;                           // 0x0058671c: bnez $v0, 0x58672c
    /* nop */                                                   // 0x00586720: nop 
label_0x586724:
    goto label_0x586784;                                        // 0x00586724: b 0x586784
    v0 = 0;                                                     // 0x00586728: move $v0, $zero
label_0x58672c:
    func_00588c60();  // 588c60                                 // 0x0058672c: jal 0x588c60
    a0 = s0;                                                    // 0x00586730: move $a0, $s0
    v0 = *(int32_t*)(v0);                                       // 0x00586734: lw $v0, 0($v0)
    v0 = v0 & 1;                                                // 0x00586738: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x586754;                           // 0x0058673c: beqz $v0, 0x586754
    a1 = s3;                                                    // 0x00586740: move $a1, $s3
    func_00586f60();  // 586f60                                 // 0x00586744: jal 0x586f60
    a0 = s0;                                                    // 0x00586748: move $a0, $s0
    s2 = (int64_t)v0 << 0x38;                                   // 0x0058674c: dsll32 $s2, $v0, 0x18
    s2 = (int64_t)s2 >> 0x38;                                   // 0x00586750: dsra32 $s2, $s2, 0x18
label_0x586754:
    a0 = *(int16_t*)((s0) + 0x24);                              // 0x00586754: lh $a0, 0x24($s0)
    if (a0 <= 0) goto label_0x586780;                           // 0x00586758: blez $a0, 0x586780
    /* nop */                                                   // 0x0058675c: nop 
    if (s2 == 0) goto label_0x586780;                           // 0x00586760: beqz $s2, 0x586780
    v1 = (int64_t)s2 << 0x38;                                   // 0x00586764: dsll32 $v1, $s2, 0x18
    v0 = 1;                                                     // 0x00586768: addiu $v0, $zero, 1
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0058676c: dsra32 $v1, $v1, 0x18
    if (v1 != v0) goto label_0x586780;                          // 0x00586770: bne $v1, $v0, 0x586780
    s1 = 1;                                                     // 0x00586774: addiu $s1, $zero, 1
    v0 = a0 + -1;                                               // 0x00586778: addiu $v0, $a0, -1
    *(uint16_t*)((s0) + 0x24) = v0;                             // 0x0058677c: sh $v0, 0x24($s0)
label_0x586780:
    v0 = s1;                                                    // 0x00586780: move $v0, $s1
label_0x586784:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00586784: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00586788: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0058678c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00586790: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00586794: lq $s0, 0($sp)
    return;                                                     // 0x00586798: jr $ra
    sp = sp + 0x50;                                             // 0x0058679c: addiu $sp, $sp, 0x50
}