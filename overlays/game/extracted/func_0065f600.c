void func_0065f600() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x0065f600: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0065f604: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0065f608: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0065f60c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0065f610: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0065f614: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x0065f618: move $s1, $a1
    func_001afb50();  // 1afb50                                 // 0x0065f61c: jal 0x1afb50
    s0 = a2;                                                    // 0x0065f620: move $s0, $a2
    v1 = 1;                                                     // 0x0065f624: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x65f714;                          // 0x0065f628: bne $v0, $v1, 0x65f714
    /* nop */                                                   // 0x0065f62c: nop 
    func_001afb10();  // 1afb10                                 // 0x0065f630: jal 0x1afb10
    /* nop */                                                   // 0x0065f634: nop 
    if (v0 != 0) goto label_0x65f714;                           // 0x0065f638: bnez $v0, 0x65f714
    /* nop */                                                   // 0x0065f63c: nop 
    if (s1 == 0) goto label_0x65f6b0;                           // 0x0065f640: beqz $s1, 0x65f6b0
    a0 = 0x49 << 16;                                            // 0x0065f644: lui $a0, 0x49
    v1 = 0xff;                                                  // 0x0065f648: addiu $v1, $zero, 0xff
    a0 = 0x00490080;  // a0 + 0x80                              // 0x0065f64c: addiu $a0, $a0, 0x80
    a0 = a0 + s2;                                               // 0x0065f650: addu $a0, $a0, $s2
    a0 = *(uint8_t*)(a0);                                       // 0x0065f654: lbu $a0, 0($a0)
    if (a0 == v1) goto label_0x65f680;                          // 0x0065f658: beq $a0, $v1, 0x65f680
    at = 0x49 << 16;                                            // 0x0065f65c: lui $at, 0x49
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x0065f660: lbu $v1, 0x12bd($at)
    if (a0 == v1) goto label_0x65f680;                          // 0x0065f664: beq $a0, $v1, 0x65f680
    v1 = 0x49 << 16;                                            // 0x0065f668: lui $v1, 0x49
    a0 = s2 << 1;                                               // 0x0065f66c: sll $a0, $s2, 1
    v1 = 0x00490090;  // v1 + 0x90                              // 0x0065f670: addiu $v1, $v1, 0x90
    v1 = v1 + a0;                                               // 0x0065f674: addu $v1, $v1, $a0
    goto label_0x65f790;                                        // 0x0065f678: b 0x65f790
    *(uint16_t*)(v1) = 0;                                       // 0x0065f67c: sh $zero, 0($v1)
label_0x65f680:
    v0 = 0x49 << 16;                                            // 0x0065f680: lui $v0, 0x49
    a0 = s2 << 1;                                               // 0x0065f684: sll $a0, $s2, 1
    v0 = 0x00490090;  // v0 + 0x90                              // 0x0065f688: addiu $v0, $v0, 0x90
    v1 = v0 + a0;                                               // 0x0065f68c: addu $v1, $v0, $a0
    v0 = 0x49 << 16;                                            // 0x0065f690: lui $v0, 0x49
    *(uint16_t*)(v1) = s0;                                      // 0x0065f694: sh $s0, 0($v1)
    v0 = 0x004900d0;  // v0 + 0xd0                              // 0x0065f698: addiu $v0, $v0, 0xd0
    v1 = v0 + a0;                                               // 0x0065f69c: addu $v1, $v0, $a0
    v0 = *(int16_t*)(v1);                                       // 0x0065f6a0: lh $v0, 0($v1)
    v0 = v0 + 1;                                                // 0x0065f6a4: addiu $v0, $v0, 1
    goto label_0x65f6c4;                                        // 0x0065f6a8: b 0x65f6c4
    *(uint16_t*)(v1) = v0;                                      // 0x0065f6ac: sh $v0, 0($v1)
label_0x65f6b0:
    v0 = 0x49 << 16;                                            // 0x0065f6b0: lui $v0, 0x49
    a0 = s2 << 1;                                               // 0x0065f6b4: sll $a0, $s2, 1
    v0 = 0x00490090;  // v0 + 0x90                              // 0x0065f6b8: addiu $v0, $v0, 0x90
    v0 = v0 + a0;                                               // 0x0065f6bc: addu $v0, $v0, $a0
    *(uint16_t*)(v0) = s0;                                      // 0x0065f6c0: sh $s0, 0($v0)
label_0x65f6c4:
    v0 = 2;                                                     // 0x0065f6c4: addiu $v0, $zero, 2
    *(uint8_t*)((sp) + 0x44) = s2;                              // 0x0065f6c8: sb $s2, 0x44($sp)
    *(uint8_t*)((sp) + 0x40) = v0;                              // 0x0065f6cc: sb $v0, 0x40($sp)
    a1 = sp + 0x40;                                             // 0x0065f6d0: addiu $a1, $sp, 0x40
    v0 = 8;                                                     // 0x0065f6d4: addiu $v0, $zero, 8
    *(uint8_t*)((sp) + 0x45) = s1;                              // 0x0065f6d8: sb $s1, 0x45($sp)
    *(uint8_t*)((sp) + 0x41) = v0;                              // 0x0065f6dc: sb $v0, 0x41($sp)
    a2 = 1;                                                     // 0x0065f6e0: addiu $a2, $zero, 1
    v0 = 3;                                                     // 0x0065f6e4: addiu $v0, $zero, 3
    a3 = 4;                                                     // 0x0065f6e8: addiu $a3, $zero, 4
    *(uint8_t*)((sp) + 0x43) = v0;                              // 0x0065f6ec: sb $v0, 0x43($sp)
    v0 = 0x49 << 16;                                            // 0x0065f6f0: lui $v0, 0x49
    v0 = 0x004900d0;  // v0 + 0xd0                              // 0x0065f6f4: addiu $v0, $v0, 0xd0
    v0 = v0 + a0;                                               // 0x0065f6f8: addu $v0, $v0, $a0
    v0 = *(int16_t*)(v0);                                       // 0x0065f6fc: lh $v0, 0($v0)
    a0 = 5;                                                     // 0x0065f700: addiu $a0, $zero, 5
    func_001af640();  // 1af640                                 // 0x0065f704: jal 0x1af640
    *(uint16_t*)((sp) + 0x46) = v0;                             // 0x0065f708: sh $v0, 0x46($sp)
    goto label_0x65f794;                                        // 0x0065f70c: b 0x65f794
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0065f710: ld $ra, 0x30($sp)
label_0x65f714:
    if (s1 == 0) goto label_0x65f770;                           // 0x0065f714: beqz $s1, 0x65f770
    a0 = 0x49 << 16;                                            // 0x0065f718: lui $a0, 0x49
    a0 = 0x49 << 16;                                            // 0x0065f71c: lui $a0, 0x49
    v1 = 0xff;                                                  // 0x0065f720: addiu $v1, $zero, 0xff
    a0 = 0x00490080;  // a0 + 0x80                              // 0x0065f724: addiu $a0, $a0, 0x80
    a1 = a0 + s2;                                               // 0x0065f728: addu $a1, $a0, $s2
    a0 = *(uint8_t*)(a1);                                       // 0x0065f72c: lbu $a0, 0($a1)
    if (a0 == v1) goto label_0x65f760;                          // 0x0065f730: beq $a0, $v1, 0x65f760
    /* nop */                                                   // 0x0065f734: nop 
    at = 0x49 << 16;                                            // 0x0065f738: lui $at, 0x49
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x0065f73c: lbu $v1, 0x12bd($at)
    if (a0 == v1) goto label_0x65f760;                          // 0x0065f740: beq $a0, $v1, 0x65f760
    /* nop */                                                   // 0x0065f744: nop 
    v1 = 0x49 << 16;                                            // 0x0065f748: lui $v1, 0x49
    a0 = s2 << 1;                                               // 0x0065f74c: sll $a0, $s2, 1
    v1 = 0x00490090;  // v1 + 0x90                              // 0x0065f750: addiu $v1, $v1, 0x90
    v1 = v1 + a0;                                               // 0x0065f754: addu $v1, $v1, $a0
    goto label_0x65f790;                                        // 0x0065f758: b 0x65f790
    *(uint16_t*)(v1) = 0;                                       // 0x0065f75c: sh $zero, 0($v1)
label_0x65f760:
    at = 0x49 << 16;                                            // 0x0065f760: lui $at, 0x49
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x0065f764: lbu $v1, 0x12bd($at)
    goto label_0x65f790;                                        // 0x0065f768: b 0x65f790
    *(uint8_t*)(a1) = v1;                                       // 0x0065f76c: sb $v1, 0($a1)
label_0x65f770:
    at = 0x49 << 16;                                            // 0x0065f770: lui $at, 0x49
    a0 = 0x00490080;  // a0 + 0x80                              // 0x0065f774: addiu $a0, $a0, 0x80
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x0065f778: lbu $v1, 0x12bd($at)
    a1 = a0 + s2;                                               // 0x0065f77c: addu $a1, $a0, $s2
    a0 = *(uint8_t*)(a1);                                       // 0x0065f780: lbu $a0, 0($a1)
    if (a0 != v1) goto label_0x65f790;                          // 0x0065f784: bne $a0, $v1, 0x65f790
    v1 = 0xff;                                                  // 0x0065f788: addiu $v1, $zero, 0xff
    *(uint8_t*)(a1) = v1;                                       // 0x0065f78c: sb $v1, 0($a1)
label_0x65f790:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0065f790: ld $ra, 0x30($sp)
label_0x65f794:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0065f794: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0065f798: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0065f79c: lq $s0, 0($sp)
    return;                                                     // 0x0065f7a0: jr $ra
    sp = sp + 0x70;                                             // 0x0065f7a4: addiu $sp, $sp, 0x70
}