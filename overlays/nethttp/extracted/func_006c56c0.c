void func_006c56c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006c56c0: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006c56c4: sd $s4, 0x40($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006c56c8: sd $s0, 0($sp)
    s4 = a2;                                                    // 0x006c56cc: move $s4, $a2
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006c56d0: sd $s5, 0x50($sp)
    s0 = t0;                                                    // 0x006c56d4: move $s0, $t0
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c56d8: sd $s3, 0x30($sp)
    s5 = a1;                                                    // 0x006c56dc: move $s5, $a1
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c56e0: sd $s1, 0x10($sp)
    s3 = a0;                                                    // 0x006c56e4: move $s3, $a0
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006c56e8: sd $ra, 0x60($sp)
    s1 = a3;                                                    // 0x006c56ec: move $s1, $a3
    v0 = (s4 < s0) ? 1 : 0;                                     // 0x006c56f0: slt $v0, $s4, $s0
    if (v0 == 0) goto label_0x6c5714;                           // 0x006c56f4: beqz $v0, 0x6c5714
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c56f8: sd $s2, 0x20($sp)
    v0 = s4;                                                    // 0x006c56fc: move $v0, $s4
    v1 = s5;                                                    // 0x006c5700: move $v1, $s5
    s4 = s0;                                                    // 0x006c5704: move $s4, $s0
    s5 = s1;                                                    // 0x006c5708: move $s5, $s1
    s0 = v0;                                                    // 0x006c570c: move $s0, $v0
    s1 = v1;                                                    // 0x006c5710: move $s1, $v1
label_0x6c5714:
    v0 = s4 << 3;                                               // 0x006c5714: sll $v0, $s4, 3
    a3 = *(int64_t*)(s1);                                       // 0x006c5718: ld $a3, 0($s1)
    s2 = s3 + v0;                                               // 0x006c571c: addu $s2, $s3, $v0
    a0 = s3;                                                    // 0x006c5720: move $a0, $s3
    a1 = s5;                                                    // 0x006c5724: move $a1, $s5
    func_006c6490();  // 6c6490                                 // 0x006c5728: jal 0x6c6490
    a2 = s4;                                                    // 0x006c572c: move $a2, $s4
    *(uint64_t*)(s2) = v0;                                      // 0x006c5730: sd $v0, 0($s2)
    /* nop */                                                   // 0x006c5734: nop 
label_0x6c5738:
    s0 = s0 + -1;                                               // 0x006c5738: addiu $s0, $s0, -1
    if (s0 <= 0) goto label_0x6c57cc;                           // 0x006c573c: blez $s0, 0x6c57cc
    a0 = s3 + 8;                                                // 0x006c5740: addiu $a0, $s3, 8
    a3 = *(int64_t*)((s1) + 8);                                 // 0x006c5744: ld $a3, 8($s1)
    a1 = s5;                                                    // 0x006c5748: move $a1, $s5
    func_006c6118();  // 6c6118                                 // 0x006c574c: jal 0x6c6118
    a2 = s4;                                                    // 0x006c5750: move $a2, $s4
    s0 = s0 + -1;                                               // 0x006c5754: addiu $s0, $s0, -1
    if (s0 <= 0) goto label_0x6c57cc;                           // 0x006c5758: blez $s0, 0x6c57cc
    *(uint64_t*)((s2) + 8) = v0;                                // 0x006c575c: sd $v0, 8($s2)
    a3 = *(int64_t*)((s1) + 0x10);                              // 0x006c5760: ld $a3, 0x10($s1)
    a0 = s3 + 0x10;                                             // 0x006c5764: addiu $a0, $s3, 0x10
    a1 = s5;                                                    // 0x006c5768: move $a1, $s5
    func_006c6118();  // 6c6118                                 // 0x006c576c: jal 0x6c6118
    a2 = s4;                                                    // 0x006c5770: move $a2, $s4
    s0 = s0 + -1;                                               // 0x006c5774: addiu $s0, $s0, -1
    if (s0 <= 0) goto label_0x6c57cc;                           // 0x006c5778: blez $s0, 0x6c57cc
    *(uint64_t*)((s2) + 0x10) = v0;                             // 0x006c577c: sd $v0, 0x10($s2)
    a3 = *(int64_t*)((s1) + 0x18);                              // 0x006c5780: ld $a3, 0x18($s1)
    a0 = s3 + 0x18;                                             // 0x006c5784: addiu $a0, $s3, 0x18
    a1 = s5;                                                    // 0x006c5788: move $a1, $s5
    func_006c6118();  // 6c6118                                 // 0x006c578c: jal 0x6c6118
    a2 = s4;                                                    // 0x006c5790: move $a2, $s4
    s0 = s0 + -1;                                               // 0x006c5794: addiu $s0, $s0, -1
    if (s0 <= 0) goto label_0x6c57cc;                           // 0x006c5798: blez $s0, 0x6c57cc
    *(uint64_t*)((s2) + 0x18) = v0;                             // 0x006c579c: sd $v0, 0x18($s2)
    v0 = s3 + 0x20;                                             // 0x006c57a0: addiu $v0, $s3, 0x20
    a3 = *(int64_t*)((s1) + 0x20);                              // 0x006c57a4: ld $a3, 0x20($s1)
    a0 = v0;                                                    // 0x006c57a8: move $a0, $v0
    a1 = s5;                                                    // 0x006c57ac: move $a1, $s5
    a2 = s4;                                                    // 0x006c57b0: move $a2, $s4
    func_006c6118();  // 6c6118                                 // 0x006c57b4: jal 0x6c6118
    s3 = v0;                                                    // 0x006c57b8: move $s3, $v0
    s1 = s1 + 0x20;                                             // 0x006c57bc: addiu $s1, $s1, 0x20
    *(uint64_t*)((s2) + 0x20) = v0;                             // 0x006c57c0: sd $v0, 0x20($s2)
    goto label_0x6c5738;                                        // 0x006c57c4: b 0x6c5738
    s2 = s2 + 0x20;                                             // 0x006c57c8: addiu $s2, $s2, 0x20
label_0x6c57cc:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006c57cc: ld $ra, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006c57d0: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006c57d4: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c57d8: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c57dc: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c57e0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c57e4: ld $s0, 0($sp)
    return;                                                     // 0x006c57e8: jr $ra
    sp = sp + 0x70;                                             // 0x006c57ec: addiu $sp, $sp, 0x70
}