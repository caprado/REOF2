void func_006c57f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = -1;                                                    // 0x006c57f0: addiu $v0, $zero, -1
    sp = sp + -0x60;                                            // 0x006c57f4: addiu $sp, $sp, -0x60
    v0 = (v0 < a2) ? 1 : 0;                                     // 0x006c57f8: slt $v0, $v0, $a2
    v1 = a2 + 0x3f;                                             // 0x006c57fc: addiu $v1, $a2, 0x3f
    if (v0 != 0) v1 = a2;                                       // 0x006c5800: movn $v1, $a2, $v0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c5804: sd $s1, 0x10($sp)
    s1 = v1 >> 6;                                               // 0x006c5808: sra $s1, $v1, 6
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006c580c: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c5810: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c5814: sd $s2, 0x20($sp)
    s3 = a1;                                                    // 0x006c5818: move $s3, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x006c581c: sd $s0, 0($sp)
    s2 = s1;                                                    // 0x006c5820: move $s2, $s1
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006c5824: sd $ra, 0x50($sp)
    v0 = s2 << 6;                                               // 0x006c5828: sll $v0, $s2, 6
    a1 = 0x40;                                                  // 0x006c582c: addiu $a1, $zero, 0x40
    s1 = a2 - v0;                                               // 0x006c5830: subu $s1, $a2, $v0
    a3 = *(int32_t*)((s3) + 4);                                 // 0x006c5834: lw $a3, 4($s3)
    s0 = a0;                                                    // 0x006c5838: move $s0, $a0
    v1 = (a3 < s2) ? 1 : 0;                                     // 0x006c583c: slt $v1, $a3, $s2
    if (v1 == 0) goto label_0x6c5858;                           // 0x006c5840: beqz $v1, 0x6c5858
    s4 = a1 - s1;                                               // 0x006c5844: subu $s4, $a1, $s1
    func_006c46b8();  // 6c46b8                                 // 0x006c5848: jal 0x6c46b8
    a1 = 0;                                                     // 0x006c584c: move $a1, $zero
    goto label_0x6c594c;                                        // 0x006c5850: b 0x6c594c
    v0 = 1;                                                     // 0x006c5854: addiu $v0, $zero, 1
label_0x6c5858:
    if (s0 == s3) goto label_0x6c58a4;                          // 0x006c5858: beq $s0, $s3, 0x6c58a4
    v1 = a3 - s2;                                               // 0x006c585c: subu $v1, $a3, $s2
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006c5860: lw $v0, 8($s0)
    a1 = v1 + 2;                                                // 0x006c5864: addiu $a1, $v1, 2
    v0 = (v0 < a1) ? 1 : 0;                                     // 0x006c5868: slt $v0, $v0, $a1
    if (v0 == 0) goto label_0x6c588c;                           // 0x006c586c: beqz $v0, 0x6c588c
    /* nop */                                                   // 0x006c5870: nop 
    func_006c4478();  // 6c4478                                 // 0x006c5874: jal 0x6c4478
    a0 = s0;                                                    // 0x006c5878: move $a0, $s0
    if (v0 != 0) { v0 = *(int32_t*)((s3) + 0xc); goto label_0x6c589c; }  // 0x006c587c: bnezl $v0, 0x6c589c
    /* (delay slot executed only when the branch above is taken) */  // 0x006c5880: lw $v0, 0xc($s3)
    goto label_0x6c594c;                                        // 0x006c5884: b 0x6c594c
    v0 = 0;                                                     // 0x006c5888: move $v0, $zero
label_0x6c588c:
    if (s0 != 0) { v0 = *(int32_t*)((s3) + 0xc); goto label_0x6c589c; }  // 0x006c588c: bnezl $s0, 0x6c589c
    /* (delay slot executed only when the branch above is taken) */  // 0x006c5890: lw $v0, 0xc($s3)
    goto label_0x6c594c;                                        // 0x006c5894: b 0x6c594c
    v0 = 0;                                                     // 0x006c5898: move $v0, $zero
label_0x6c589c:
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x006c589c: sw $v0, 0xc($s0)
    a3 = *(int32_t*)((s3) + 4);                                 // 0x006c58a0: lw $a3, 4($s3)
label_0x6c58a4:
    v1 = *(int32_t*)(s3);                                       // 0x006c58a4: lw $v1, 0($s3)
    t0 = a3 - s2;                                               // 0x006c58a8: subu $t0, $a3, $s2
    v0 = s2 << 3;                                               // 0x006c58ac: sll $v0, $s2, 3
    a3 = *(int32_t*)(s0);                                       // 0x006c58b0: lw $a3, 0($s0)
    a1 = v1 + v0;                                               // 0x006c58b4: addu $a1, $v1, $v0
    if (s1 != 0) goto label_0x6c58f4;                           // 0x006c58b8: bnez $s1, 0x6c58f4
    *(uint32_t*)((s0) + 4) = t0;                                // 0x006c58bc: sw $t0, 4($s0)
    a0 = t0 + 1;                                                // 0x006c58c0: addiu $a0, $t0, 1
    if (a0 <= 0) goto label_0x6c5940;                           // 0x006c58c4: blez $a0, 0x6c5940
    /* nop */                                                   // 0x006c58c8: nop 
    /* nop */                                                   // 0x006c58cc: nop 
label_0x6c58d0:
    v0 = *(int64_t*)(a1);                                       // 0x006c58d0: ld $v0, 0($a1)
    a0 = a0 + -1;                                               // 0x006c58d4: addiu $a0, $a0, -1
    a1 = a1 + 8;                                                // 0x006c58d8: addiu $a1, $a1, 8
    *(uint64_t*)(a3) = v0;                                      // 0x006c58dc: sd $v0, 0($a3)
    a3 = a3 + 8;                                                // 0x006c58e0: addiu $a3, $a3, 8
    if (a0 > 0) goto label_0x6c58d0;                            // 0x006c58e4: bgtz $a0, 0x6c58d0
    /* nop */                                                   // 0x006c58e8: nop 
    goto label_0x6c5940;                                        // 0x006c58ec: b 0x6c5940
    /* nop */                                                   // 0x006c58f0: nop 
label_0x6c58f4:
    a2 = *(int64_t*)(a1);                                       // 0x006c58f4: ld $a2, 0($a1)
    a0 = 1;                                                     // 0x006c58f8: addiu $a0, $zero, 1
    v0 = (a0 < t0) ? 1 : 0;                                     // 0x006c58fc: slt $v0, $a0, $t0
    if (v0 == 0) goto label_0x6c5934;                           // 0x006c5900: beqz $v0, 0x6c5934
    a1 = a1 + 8;                                                // 0x006c5904: addiu $a1, $a1, 8
    a0 = t0 + -1;                                               // 0x006c5908: addiu $a0, $t0, -1
    /* nop */                                                   // 0x006c590c: nop 
label_0x6c5910:
    v1 = (unsigned)a2 >> s1;                                    // 0x006c5910: dsrlv $v1, $a2, $s1
    a0 = a0 + -1;                                               // 0x006c5914: addiu $a0, $a0, -1
    a2 = *(int64_t*)(a1);                                       // 0x006c5918: ld $a2, 0($a1)
    a1 = a1 + 8;                                                // 0x006c591c: addiu $a1, $a1, 8
    v0 = a2 << s4;                                              // 0x006c5920: dsllv $v0, $a2, $s4
    v1 = v1 | v0;                                               // 0x006c5924: or $v1, $v1, $v0
    *(uint64_t*)(a3) = v1;                                      // 0x006c5928: sd $v1, 0($a3)
    if (a0 != 0) goto label_0x6c5910;                           // 0x006c592c: bnez $a0, 0x6c5910
    a3 = a3 + 8;                                                // 0x006c5930: addiu $a3, $a3, 8
label_0x6c5934:
    v0 = (unsigned)a2 >> s1;                                    // 0x006c5934: dsrlv $v0, $a2, $s1
    *(uint64_t*)((a3) + 8) = 0;                                 // 0x006c5938: sd $zero, 8($a3)
    *(uint64_t*)(a3) = v0;                                      // 0x006c593c: sd $v0, 0($a3)
label_0x6c5940:
    func_006c42d8();  // 6c42d8                                 // 0x006c5940: jal 0x6c42d8
    a0 = s0;                                                    // 0x006c5944: move $a0, $s0
    v0 = 1;                                                     // 0x006c5948: addiu $v0, $zero, 1
label_0x6c594c:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006c594c: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006c5950: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c5954: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c5958: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c595c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c5960: ld $s0, 0($sp)
    return;                                                     // 0x006c5964: jr $ra
    sp = sp + 0x60;                                             // 0x006c5968: addiu $sp, $sp, 0x60
}