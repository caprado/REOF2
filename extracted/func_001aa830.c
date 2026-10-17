void func_001aa830() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x1b0;                                           // 0x001aa830: addiu $sp, $sp, -0x1b0
    v1 = -1;                                                    // 0x001aa834: addiu $v1, $zero, -1
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x001aa838: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x001aa83c: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x001aa840: sq $s5, 0x50($sp)
    s6 = t0;                                                    // 0x001aa844: move $s6, $t0
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x001aa848: sq $s4, 0x40($sp)
    s5 = a1;                                                    // 0x001aa84c: move $s5, $a1
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x001aa850: sq $s3, 0x30($sp)
    s4 = a2;                                                    // 0x001aa854: move $s4, $a2
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x001aa858: sq $s2, 0x20($sp)
    s3 = a3;                                                    // 0x001aa85c: move $s3, $a3
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001aa860: sq $s1, 0x10($sp)
    s2 = t1;                                                    // 0x001aa864: move $s2, $t1
    *(vec128_t*)(sp) = s0;                                      // 0x001aa868: sq $s0, 0($sp)
    if (s3 == v1) goto label_0x1aa930;                          // 0x001aa86c: beq $s3, $v1, 0x1aa930
    s1 = t2;                                                    // 0x001aa870: move $s1, $t2
    at = 0x31 << 16;                                            // 0x001aa874: lui $at, 0x31
    a3 = a0;                                                    // 0x001aa878: move $a3, $a0
    s0 = g_003137fc;  // Global at 0x003137fc                   // 0x001aa87c: lw $s0, 0x37fc($at)
    a1 = 0x23 << 16;                                            // 0x001aa880: lui $a1, 0x23
    a2 = 0x23 << 16;                                            // 0x001aa884: lui $a2, 0x23
    a0 = sp + 0x80;                                             // 0x001aa888: addiu $a0, $sp, 0x80
    a1 = 0x002358f8;  // a1 + 0x58f8                            // 0x001aa88c: addiu $a1, $a1, 0x58f8
    func_0010a4d8();  // 10a4d8                                 // 0x001aa890: jal 0x10a4d8
    a2 = 0x00235880;  // a2 + 0x5880                            // 0x001aa894: addiu $a2, $a2, 0x5880
    a0 = sp + 0x80;                                             // 0x001aa898: addiu $a0, $sp, 0x80
    func_001a9bd0();  // 1a9bd0                                 // 0x001aa89c: jal 0x1a9bd0
    a1 = s0;                                                    // 0x001aa8a0: move $a1, $s0
    if (v0 <= 0) goto label_0x1aa930;                           // 0x001aa8a4: blez $v0, 0x1aa930
    a0 = sp + 0x180;                                            // 0x001aa8a8: addiu $a0, $sp, 0x180
    a1 = s0;                                                    // 0x001aa8ac: move $a1, $s0
    func_00107ab8();  // 107ab8                                 // 0x001aa8b0: jal 0x107ab8
    a2 = 0x30;                                                  // 0x001aa8b4: addiu $a2, $zero, 0x30
    func_001d3c20();  // 1d3c20                                 // 0x001aa8b8: jal 0x1d3c20
    a0 = s3;                                                    // 0x001aa8bc: move $a0, $s3
    v1 = s2 & 0x7f;                                             // 0x001aa8c0: andi $v1, $s2, 0x7f
    at = (v1 < 2) ? 1 : 0;                                      // 0x001aa8c4: slti $at, $v1, 2
    if (at == 0) goto label_0x1aa8e0;                           // 0x001aa8c8: beqz $at, 0x1aa8e0
    /* nop */                                                   // 0x001aa8cc: nop 
    if (s1 != 0) goto label_0x1aa908;                           // 0x001aa8d0: bnez $s1, 0x1aa908
    /* nop */                                                   // 0x001aa8d4: nop 
    goto label_0x1aa934;                                        // 0x001aa8d8: b 0x1aa934
    ra = *(int64_t*)((sp) + 0x70);                              // 0x001aa8dc: ld $ra, 0x70($sp)
label_0x1aa8e0:
    v1 = *(int32_t*)((sp) + 0x194);                             // 0x001aa8e0: lw $v1, 0x194($sp)
    if (v1 == 0) goto label_0x1aa930;                           // 0x001aa8e4: beqz $v1, 0x1aa930
    a2 = s0 + v1;                                               // 0x001aa8e8: addu $a2, $s0, $v1
    a1 = s6;                                                    // 0x001aa8ec: move $a1, $s6
    t0 = s4;                                                    // 0x001aa8f0: move $t0, $s4
    a0 = s5;                                                    // 0x001aa8f4: move $a0, $s5
    func_001d61c0();  // 1d61c0                                 // 0x001aa8f8: jal 0x1d61c0
    a3 = 0;                                                     // 0x001aa8fc: move $a3, $zero
    func_0018db10();  // 18db10                                 // 0x001aa900: jal 0x18db10
    /* nop */                                                   // 0x001aa904: nop 
label_0x1aa908:
    if (s1 == 0) goto label_0x1aa930;                           // 0x001aa908: beqz $s1, 0x1aa930
    v1 = s2 & 0x80;                                             // 0x001aa90c: andi $v1, $s2, 0x80
    if (v1 != 0) goto label_0x1aa930;                           // 0x001aa910: bnez $v1, 0x1aa930
    /* nop */                                                   // 0x001aa914: nop 
    v1 = *(int32_t*)((sp) + 0x1a4);                             // 0x001aa918: lw $v1, 0x1a4($sp)
    if (v1 == 0) goto label_0x1aa930;                           // 0x001aa91c: beqz $v1, 0x1aa930
    a2 = s0 + v1;                                               // 0x001aa920: addu $a2, $s0, $v1
    a0 = s3;                                                    // 0x001aa924: move $a0, $s3
    func_001d4c80();  // 1d4c80                                 // 0x001aa928: jal 0x1d4c80
    a1 = s5;                                                    // 0x001aa92c: move $a1, $s5
label_0x1aa930:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x001aa930: ld $ra, 0x70($sp)
label_0x1aa934:
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x001aa934: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x001aa938: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x001aa93c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x001aa940: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x001aa944: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001aa948: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001aa94c: lq $s0, 0($sp)
    return;                                                     // 0x001aa950: jr $ra
    sp = sp + 0x1b0;                                            // 0x001aa954: addiu $sp, $sp, 0x1b0
}