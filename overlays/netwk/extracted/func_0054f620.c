void func_0054f620() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0054f620: addiu $sp, $sp, -0x10
    v1 = 2;                                                     // 0x0054f624: addiu $v1, $zero, 2
    *(uint64_t*)(sp) = ra;                                      // 0x0054f628: sd $ra, 0($sp)
    a1 = *(int8_t*)((a0) + 4);                                  // 0x0054f62c: lb $a1, 4($a0)
    if (a1 == v1) goto label_0x54f72c;                          // 0x0054f630: beq $a1, $v1, 0x54f72c
    a3 = *(int32_t*)((a0) + 0x10);                              // 0x0054f634: lw $a3, 0x10($a0)
    v1 = 1;                                                     // 0x0054f638: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x54f6a4;                          // 0x0054f63c: beq $a1, $v1, 0x54f6a4
    /* nop */                                                   // 0x0054f640: nop 
    if (a1 == 0) goto label_0x54f654;                           // 0x0054f644: beqz $a1, 0x54f654
    /* nop */                                                   // 0x0054f648: nop 
    goto label_0x54f738;                                        // 0x0054f64c: b 0x54f738
    ra = *(int64_t*)(sp);                                       // 0x0054f650: ld $ra, 0($sp)
label_0x54f654:
    a1 = a1 + 1;                                                // 0x0054f654: addiu $a1, $a1, 1
    v1 = 0x19;                                                  // 0x0054f658: addiu $v1, $zero, 0x19
    *(uint8_t*)((a0) + 4) = a1;                                 // 0x0054f65c: sb $a1, 4($a0)
    a1 = *(uint8_t*)((a0) + 2);                                 // 0x0054f660: lbu $a1, 2($a0)
    if (a1 == v1) goto label_0x54f6a0;                          // 0x0054f664: beq $a1, $v1, 0x54f6a0
    v1 = -0x1a;                                                 // 0x0054f668: addiu $v1, $zero, -0x1a
    v1 = 0x16;                                                  // 0x0054f66c: addiu $v1, $zero, 0x16
    if (a1 == v1) goto label_0x54f69c;                          // 0x0054f670: beq $a1, $v1, 0x54f69c
    v1 = 0x17;                                                  // 0x0054f674: addiu $v1, $zero, 0x17
    if (a1 == v1) goto label_0x54f69c;                          // 0x0054f678: beq $a1, $v1, 0x54f69c
    /* nop */                                                   // 0x0054f67c: nop 
    v1 = 0xb;                                                   // 0x0054f680: addiu $v1, $zero, 0xb
    if (a1 == v1) goto label_0x54f69c;                          // 0x0054f684: beq $a1, $v1, 0x54f69c
    /* nop */                                                   // 0x0054f688: nop 
    if (a1 == 0) goto label_0x54f69c;                           // 0x0054f68c: beqz $a1, 0x54f69c
    /* nop */                                                   // 0x0054f690: nop 
    goto label_0x54f6a4;                                        // 0x0054f694: b 0x54f6a4
    /* nop */                                                   // 0x0054f698: nop 
label_0x54f69c:
    v1 = -0x1a;                                                 // 0x0054f69c: addiu $v1, $zero, -0x1a
label_0x54f6a0:
    *(uint32_t*)((a0) + 0x34) = v1;                             // 0x0054f6a0: sw $v1, 0x34($a0)
label_0x54f6a4:
    at = 0x63 << 16;                                            // 0x0054f6a4: lui $at, 0x63
    v1 = 2;                                                     // 0x0054f6a8: addiu $v1, $zero, 2
    a1 = g_0062e233;  // Global at 0x0062e233                   // 0x0054f6ac: lb $a1, -0x1dcd($at)
    if (a1 != v1) goto label_0x54f6c4;                          // 0x0054f6b0: bne $a1, $v1, 0x54f6c4
    a2 = 1;                                                     // 0x0054f6b4: addiu $a2, $zero, 1
    *(uint8_t*)((a0) + 4) = v1;                                 // 0x0054f6b8: sb $v1, 4($a0)
    goto label_0x54f734;                                        // 0x0054f6bc: b 0x54f734
    *(uint8_t*)((a0) + 5) = 0;                                  // 0x0054f6c0: sb $zero, 5($a0)
label_0x54f6c4:
    if (a1 != a2) goto label_0x54f6dc;                          // 0x0054f6c4: bne $a1, $a2, 0x54f6dc
    /* nop */                                                   // 0x0054f6c8: nop 
    func_00549300();  // 549300                                 // 0x0054f6cc: jal 0x549300
    /* nop */                                                   // 0x0054f6d0: nop 
    goto label_0x54f734;                                        // 0x0054f6d4: b 0x54f734
    /* nop */                                                   // 0x0054f6d8: nop 
label_0x54f6dc:
    a1 = *(int8_t*)(a3);                                        // 0x0054f6dc: lb $a1, 0($a3)
    v1 = *(int8_t*)((a0) + 3);                                  // 0x0054f6e0: lb $v1, 3($a0)
    if (a1 != v1) goto label_0x54f6f4;                          // 0x0054f6e4: bne $a1, $v1, 0x54f6f4
    /* nop */                                                   // 0x0054f6e8: nop 
    goto label_0x54f6f8;                                        // 0x0054f6ec: b 0x54f6f8
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x0054f6f0: sb $zero, 1($a0)
label_0x54f6f4:
    *(uint8_t*)((a0) + 1) = a2;                                 // 0x0054f6f4: sb $a2, 1($a0)
label_0x54f6f8:
    a1 = *(uint8_t*)((a0) + 2);                                 // 0x0054f6f8: lbu $a1, 2($a0)
    v1 = 6;                                                     // 0x0054f6fc: addiu $v1, $zero, 6
    if (a1 == v1) goto label_0x54f710;                          // 0x0054f700: beq $a1, $v1, 0x54f710
    at = 0x63 << 16;                                            // 0x0054f704: lui $at, 0x63
    goto label_0x54f734;                                        // 0x0054f708: b 0x54f734
    /* nop */                                                   // 0x0054f70c: nop 
label_0x54f710:
    a1 = *(int8_t*)((a0) + 3);                                  // 0x0054f710: lb $a1, 3($a0)
    v1 = g_0062d87e;  // Global at 0x0062d87e                   // 0x0054f714: lhu $v1, -0x2782($at)
    v1 = (a1 < v1) ? 1 : 0;                                     // 0x0054f718: slt $v1, $a1, $v1
    if (v1 != 0) goto label_0x54f734;                           // 0x0054f71c: bnez $v1, 0x54f734
    /* nop */                                                   // 0x0054f720: nop 
    goto label_0x54f734;                                        // 0x0054f724: b 0x54f734
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x0054f728: sb $zero, 1($a0)
label_0x54f72c:
    func_00549300();  // 549300                                 // 0x0054f72c: jal 0x549300
    /* nop */                                                   // 0x0054f730: nop 
label_0x54f734:
    ra = *(int64_t*)(sp);                                       // 0x0054f734: ld $ra, 0($sp)
label_0x54f738:
    return;                                                     // 0x0054f738: jr $ra
    sp = sp + 0x10;                                             // 0x0054f73c: addiu $sp, $sp, 0x10
}