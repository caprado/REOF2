void func_006c57b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006c57b8: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006c57bc: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c57c0: sd $s3, 0x30($sp)
    s4 = a1;                                                    // 0x006c57c4: move $s4, $a1
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c57c8: sd $s1, 0x10($sp)
    s3 = a2;                                                    // 0x006c57cc: move $s3, $a2
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x006c57d0: sd $ra, 0x80($sp)
    s1 = a0;                                                    // 0x006c57d4: move $s1, $a0
    *(uint64_t*)((sp) + 0x70) = s7;                             // 0x006c57d8: sd $s7, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006c57dc: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c57e0: sd $s2, 0x20($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006c57e4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006c57e8: sd $s5, 0x50($sp)
    s5 = *(int32_t*)((s4) + 4);                                 // 0x006c57ec: lw $s5, 4($s4)
    if (s5 == 0) goto label_0x6c5800;                           // 0x006c57f0: beqz $s5, 0x6c5800
    s6 = *(int32_t*)((s3) + 4);                                 // 0x006c57f4: lw $s6, 4($s3)
    if (s6 != 0) { v1 = *(int32_t*)((s4) + 0xc); goto label_0x6c5814; }  // 0x006c57f8: bnezl $s6, 0x6c5814
    /* (delay slot executed only when the branch above is taken) */  // 0x006c57fc: lw $v1, 0xc($s4)
label_0x6c5800:
    a0 = s1;                                                    // 0x006c5800: move $a0, $s1
    func_006c48d8();  // 6c48d8                                 // 0x006c5804: jal 0x6c48d8
    a1 = 0;                                                     // 0x006c5808: move $a1, $zero
    goto label_0x6c58b0;                                        // 0x006c580c: b 0x6c58b0
    v0 = 1;                                                     // 0x006c5810: addiu $v0, $zero, 1
label_0x6c5814:
    s2 = s5 + s6;                                               // 0x006c5814: addu $s2, $s5, $s6
    v0 = *(int32_t*)((s3) + 0xc);                               // 0x006c5818: lw $v0, 0xc($s3)
    if (s1 == s4) goto label_0x6c582c;                          // 0x006c581c: beq $s1, $s4, 0x6c582c
    s7 = v1 ^ v0;                                               // 0x006c5820: xor $s7, $v1, $v0
    if (s1 != s3) goto label_0x6c5840;                          // 0x006c5824: bne $s1, $s3, 0x6c5840
    s0 = s1;                                                    // 0x006c5828: move $s0, $s1
label_0x6c582c:
    v0 = *(int32_t*)(a3);                                       // 0x006c582c: lw $v0, 0($a3)
    v1 = 0x14;                                                  // 0x006c5830: addiu $v1, $zero, 0x14
    v0 = lo = (uint64_t)v0 * v1; hi = high32;                   // 0x006c5834: mult $v0, $v0, $v1
    v0 = v0 + 0x18;                                             // 0x006c5838: addiu $v0, $v0, 0x18
    s0 = a3 + v0;                                               // 0x006c583c: addu $s0, $a3, $v0
label_0x6c5840:
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006c5840: lw $v0, 8($s0)
    v0 = (v0 < s2) ? 1 : 0;                                     // 0x006c5844: slt $v0, $v0, $s2
    if (v0 == 0) goto label_0x6c5868;                           // 0x006c5848: beqz $v0, 0x6c5868
    a0 = s0;                                                    // 0x006c584c: move $a0, $s0
    func_006c4698();  // 6c4698                                 // 0x006c5850: jal 0x6c4698
    a1 = s2;                                                    // 0x006c5854: move $a1, $s2
    if (v0 != 0) { *(uint32_t*)((s0) + 4) = s2; goto label_0x6c5878; }  // 0x006c5858: bnezl $v0, 0x6c5878
    /* (delay slot executed only when the branch above is taken) */  // 0x006c585c: sw $s2, 4($s0)
    goto label_0x6c58b0;                                        // 0x006c5860: b 0x6c58b0
    v0 = 0;                                                     // 0x006c5864: move $v0, $zero
label_0x6c5868:
    if (s0 != 0) { *(uint32_t*)((s0) + 4) = s2; goto label_0x6c5878; }  // 0x006c5868: bnezl $s0, 0x6c5878
    /* (delay slot executed only when the branch above is taken) */  // 0x006c586c: sw $s2, 4($s0)
    goto label_0x6c58b0;                                        // 0x006c5870: b 0x6c58b0
    v0 = 0;                                                     // 0x006c5874: move $v0, $zero
label_0x6c5878:
    a2 = s5;                                                    // 0x006c5878: move $a2, $s5
    a0 = *(int32_t*)(s0);                                       // 0x006c587c: lw $a0, 0($s0)
    t0 = s6;                                                    // 0x006c5880: move $t0, $s6
    a3 = *(int32_t*)(s3);                                       // 0x006c5884: lw $a3, 0($s3)
    func_006c58e0();  // 6c58e0                                 // 0x006c5888: jal 0x6c58e0
    a1 = *(int32_t*)(s4);                                       // 0x006c588c: lw $a1, 0($s4)
    *(uint32_t*)((s1) + 0xc) = s7;                              // 0x006c5890: sw $s7, 0xc($s1)
    func_006c44f8();  // 6c44f8                                 // 0x006c5894: jal 0x6c44f8
    a0 = s0;                                                    // 0x006c5898: move $a0, $s0
    if (s1 == s0) goto label_0x6c58ac;                          // 0x006c589c: beq $s1, $s0, 0x6c58ac
    a0 = s1;                                                    // 0x006c58a0: move $a0, $s1
    func_006c47a0();  // 6c47a0                                 // 0x006c58a4: jal 0x6c47a0
    a1 = s0;                                                    // 0x006c58a8: move $a1, $s0
label_0x6c58ac:
    v0 = 1;                                                     // 0x006c58ac: addiu $v0, $zero, 1
label_0x6c58b0:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006c58b0: ld $ra, 0x80($sp)
    s7 = *(int64_t*)((sp) + 0x70);                              // 0x006c58b4: ld $s7, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006c58b8: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006c58bc: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006c58c0: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c58c4: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c58c8: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c58cc: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c58d0: ld $s0, 0($sp)
    return;                                                     // 0x006c58d4: jr $ra
    sp = sp + 0x90;                                             // 0x006c58d8: addiu $sp, $sp, 0x90
}