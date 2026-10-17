void func_005c57a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005c57a0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005c57a4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c57a8: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005c57ac: move $s0, $a0
    a0 = *(int32_t*)((a0) + 0xbb8);                             // 0x005c57b0: lw $a0, 0xbb8($a0)
    v0 = a0 & 0x1c0;                                            // 0x005c57b4: andi $v0, $a0, 0x1c0
    if (v0 == 0) goto label_0x5c57c8;                           // 0x005c57b8: beqz $v0, 0x5c57c8
    v0 = 1;                                                     // 0x005c57bc: addiu $v0, $zero, 1
    goto label_0x5c58e0;                                        // 0x005c57c0: b 0x5c58e0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c57c4: ld $ra, 0x10($sp)
label_0x5c57c8:
    a3 = *(uint8_t*)((s0) + 8);                                 // 0x005c57c8: lbu $a3, 8($s0)
    v0 = 1;                                                     // 0x005c57cc: addiu $v0, $zero, 1
    if (a3 == v0) goto label_0x5c57e0;                          // 0x005c57d0: beq $a3, $v0, 0x5c57e0
    /* nop */                                                   // 0x005c57d4: nop 
    goto label_0x5c58dc;                                        // 0x005c57d8: b 0x5c58dc
    /* nop */                                                   // 0x005c57dc: nop 
label_0x5c57e0:
    v1 = *(uint8_t*)((s0) + 0xbe8);                             // 0x005c57e0: lbu $v1, 0xbe8($s0)
    if (v1 == 0) goto label_0x5c57f4;                           // 0x005c57e4: beqz $v1, 0x5c57f4
    v1 = a0 & 0x20;                                             // 0x005c57e8: andi $v1, $a0, 0x20
    goto label_0x5c58dc;                                        // 0x005c57ec: b 0x5c58dc
    /* nop */                                                   // 0x005c57f0: nop 
label_0x5c57f4:
    if (v1 == 0) goto label_0x5c5804;                           // 0x005c57f4: beqz $v1, 0x5c5804
    /* nop */                                                   // 0x005c57f8: nop 
    goto label_0x5c58dc;                                        // 0x005c57fc: b 0x5c58dc
    /* nop */                                                   // 0x005c5800: nop 
label_0x5c5804:
    v1 = a0 & 8;                                                // 0x005c5804: andi $v1, $a0, 8
    if (v1 == 0) goto label_0x5c5828;                           // 0x005c5808: beqz $v1, 0x5c5828
    /* nop */                                                   // 0x005c580c: nop 
    a0 = a1 & 0xff;                                             // 0x005c5810: andi $a0, $a1, 0xff
    v1 = 2;                                                     // 0x005c5814: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5c5828;                          // 0x005c5818: beq $a0, $v1, 0x5c5828
    /* nop */                                                   // 0x005c581c: nop 
    goto label_0x5c58dc;                                        // 0x005c5820: b 0x5c58dc
    /* nop */                                                   // 0x005c5824: nop 
label_0x5c5828:
    a2 = *(uint8_t*)((s0) + 9);                                 // 0x005c5828: lbu $a2, 9($s0)
    v0 = 0xba;                                                  // 0x005c582c: addiu $v0, $zero, 0xba
    if (a2 != v0) goto label_0x5c5840;                          // 0x005c5830: bne $a2, $v0, 0x5c5840
    a0 = a1 & 0xff;                                             // 0x005c5834: andi $a0, $a1, 0xff
    goto label_0x5c58dc;                                        // 0x005c5838: b 0x5c58dc
    v0 = 1;                                                     // 0x005c583c: addiu $v0, $zero, 1
label_0x5c5840:
    v0 = 7;                                                     // 0x005c5840: addiu $v0, $zero, 7
    if (a0 == v0) goto label_0x5c58a8;                          // 0x005c5844: beq $a0, $v0, 0x5c58a8
    v0 = 6;                                                     // 0x005c5848: addiu $v0, $zero, 6
    if (a0 == v0) goto label_0x5c588c;                          // 0x005c584c: beq $a0, $v0, 0x5c588c
    /* nop */                                                   // 0x005c5850: nop 
    v0 = 3;                                                     // 0x005c5854: addiu $v0, $zero, 3
    if (a0 == v0) goto label_0x5c588c;                          // 0x005c5858: beq $a0, $v0, 0x5c588c
    v1 = 1;                                                     // 0x005c585c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5c588c;                          // 0x005c5860: beq $a0, $v1, 0x5c588c
    v0 = 9;                                                     // 0x005c5864: addiu $v0, $zero, 9
    if (a0 == v0) goto label_0x5c5878;                          // 0x005c5868: beq $a0, $v0, 0x5c5878
    /* nop */                                                   // 0x005c586c: nop 
    goto label_0x5c58dc;                                        // 0x005c5870: b 0x5c58dc
    v0 = 0;                                                     // 0x005c5874: move $v0, $zero
label_0x5c5878:
    if (a3 != v1) goto label_0x5c5890;                          // 0x005c5878: bne $a3, $v1, 0x5c5890
    a0 = s0;                                                    // 0x005c587c: move $a0, $s0
    v0 = 0x98;                                                  // 0x005c5880: addiu $v0, $zero, 0x98
    if (a2 == v0) goto label_0x5c58d8;                          // 0x005c5884: beq $a2, $v0, 0x5c58d8
    /* nop */                                                   // 0x005c5888: nop 
label_0x5c588c:
    a0 = s0;                                                    // 0x005c588c: move $a0, $s0
label_0x5c5890:
    func_005c5680();  // 5c5680                                 // 0x005c5890: jal 0x5c5680
    /* nop */                                                   // 0x005c5894: nop 
    if (v0 == 0) goto label_0x5c58d8;                           // 0x005c5898: beqz $v0, 0x5c58d8
    /* nop */                                                   // 0x005c589c: nop 
    goto label_0x5c58dc;                                        // 0x005c58a0: b 0x5c58dc
    v0 = 1;                                                     // 0x005c58a4: addiu $v0, $zero, 1
label_0x5c58a8:
    func_005c5680();  // 5c5680                                 // 0x005c58a8: jal 0x5c5680
    a0 = s0;                                                    // 0x005c58ac: move $a0, $s0
    if (v0 == 0) goto label_0x5c58c0;                           // 0x005c58b0: beqz $v0, 0x5c58c0
    /* nop */                                                   // 0x005c58b4: nop 
    goto label_0x5c58dc;                                        // 0x005c58b8: b 0x5c58dc
    v0 = 1;                                                     // 0x005c58bc: addiu $v0, $zero, 1
label_0x5c58c0:
    v1 = *(uint8_t*)((s0) + 0x174);                             // 0x005c58c0: lbu $v1, 0x174($s0)
    v0 = 1;                                                     // 0x005c58c4: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5c58d8;                          // 0x005c58c8: bne $v1, $v0, 0x5c58d8
    /* nop */                                                   // 0x005c58cc: nop 
    goto label_0x5c58dc;                                        // 0x005c58d0: b 0x5c58dc
    /* nop */                                                   // 0x005c58d4: nop 
label_0x5c58d8:
    v0 = 0;                                                     // 0x005c58d8: move $v0, $zero
label_0x5c58dc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c58dc: ld $ra, 0x10($sp)
label_0x5c58e0:
    s0 = *(vec128_t*)(sp);                                      // 0x005c58e0: lq $s0, 0($sp)
    return;                                                     // 0x005c58e4: jr $ra
    sp = sp + 0x20;                                             // 0x005c58e8: addiu $sp, $sp, 0x20
}