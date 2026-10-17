void func_0066c560() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0066c560: addiu $sp, $sp, -0x10
    v0 = 2;                                                     // 0x0066c564: addiu $v0, $zero, 2
    *(uint64_t*)(sp) = ra;                                      // 0x0066c568: sd $ra, 0($sp)
    v1 = *(int32_t*)(a0);                                       // 0x0066c56c: lw $v1, 0($a0)
    a1 = *(uint8_t*)((a0) + 8);                                 // 0x0066c570: lbu $a1, 8($a0)
    if (v1 == v0) goto label_0x66c608;                          // 0x0066c574: beq $v1, $v0, 0x66c608
    a2 = *(int32_t*)((a0) + 4);                                 // 0x0066c578: lw $a2, 4($a0)
    a0 = 1;                                                     // 0x0066c57c: addiu $a0, $zero, 1
    if (v1 == a0) goto label_0x66c5a8;                          // 0x0066c580: beq $v1, $a0, 0x66c5a8
    v0 = a1 & 0xff;                                             // 0x0066c584: andi $v0, $a1, 0xff
    if (v1 == 0) goto label_0x66c598;                           // 0x0066c588: beqz $v1, 0x66c598
    a0 = a2;                                                    // 0x0066c58c: move $a0, $a2
    goto label_0x66c614;                                        // 0x0066c590: b 0x66c614
    ra = *(int64_t*)(sp);                                       // 0x0066c594: ld $ra, 0($sp)
label_0x66c598:
    func_005433f0();  // 5433f0                                 // 0x0066c598: jal 0x5433f0
    /* nop */                                                   // 0x0066c59c: nop 
    goto label_0x66c610;                                        // 0x0066c5a0: b 0x66c610
    /* nop */                                                   // 0x0066c5a4: nop 
label_0x66c5a8:
    if (v0 != 0) goto label_0x66c5e0;                           // 0x0066c5a8: bnez $v0, 0x66c5e0
    v1 = a2 & 0x1f;                                             // 0x0066c5ac: andi $v1, $a2, 0x1f
    v1 = a2 & 0x1f;                                             // 0x0066c5b0: andi $v1, $a2, 0x1f
    v0 = (unsigned)a2 >> 5;                                     // 0x0066c5b4: srl $v0, $a2, 5
    a0 = a0 << v1;                                              // 0x0066c5b8: sllv $a0, $a0, $v1
    v1 = v0 << 2;                                               // 0x0066c5bc: sll $v1, $v0, 2
    a0 = ~(a0 | 0);                                             // 0x0066c5c0: nor $a0, $a0, $zero
    v0 = 0x49 << 16;                                            // 0x0066c5c4: lui $v0, 0x49
    v0 = 0x0048fe70;  // v0 + -0x190                            // 0x0066c5c8: addiu $v0, $v0, -0x190
    v1 = v0 + v1;                                               // 0x0066c5cc: addu $v1, $v0, $v1
    v0 = *(int32_t*)(v1);                                       // 0x0066c5d0: lw $v0, 0($v1)
    v0 = v0 & a0;                                               // 0x0066c5d4: and $v0, $v0, $a0
    goto label_0x66c610;                                        // 0x0066c5d8: b 0x66c610
    *(uint32_t*)(v1) = v0;                                      // 0x0066c5dc: sw $v0, 0($v1)
label_0x66c5e0:
    v0 = (unsigned)a2 >> 5;                                     // 0x0066c5e0: srl $v0, $a2, 5
    a0 = a0 << v1;                                              // 0x0066c5e4: sllv $a0, $a0, $v1
    v1 = v0 << 2;                                               // 0x0066c5e8: sll $v1, $v0, 2
    v0 = 0x49 << 16;                                            // 0x0066c5ec: lui $v0, 0x49
    v0 = 0x0048fe70;  // v0 + -0x190                            // 0x0066c5f0: addiu $v0, $v0, -0x190
    v1 = v0 + v1;                                               // 0x0066c5f4: addu $v1, $v0, $v1
    v0 = *(int32_t*)(v1);                                       // 0x0066c5f8: lw $v0, 0($v1)
    v0 = v0 | a0;                                               // 0x0066c5fc: or $v0, $v0, $a0
    goto label_0x66c610;                                        // 0x0066c600: b 0x66c610
    *(uint32_t*)(v1) = v0;                                      // 0x0066c604: sw $v0, 0($v1)
label_0x66c608:
    func_00543460();  // 543460                                 // 0x0066c608: jal 0x543460
    a0 = a2;                                                    // 0x0066c60c: move $a0, $a2
label_0x66c610:
    ra = *(int64_t*)(sp);                                       // 0x0066c610: ld $ra, 0($sp)
label_0x66c614:
    v0 = 0;                                                     // 0x0066c614: move $v0, $zero
    return;                                                     // 0x0066c618: jr $ra
    sp = sp + 0x10;                                             // 0x0066c61c: addiu $sp, $sp, 0x10
}