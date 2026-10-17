void func_00552680() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00552680: addiu $sp, $sp, -0x20
    v1 = a0 & 0xff;                                             // 0x00552684: andi $v1, $a0, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00552688: sd $ra, 0x10($sp)
    v0 = 3;                                                     // 0x0055268c: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x5526d4;                          // 0x00552690: beq $v1, $v0, 0x5526d4
    *(vec128_t*)(sp) = s0;                                      // 0x00552694: sq $s0, 0($sp)
    v0 = 2;                                                     // 0x00552698: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5526cc;                          // 0x0055269c: beq $v1, $v0, 0x5526cc
    v0 = 1;                                                     // 0x005526a0: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5526c4;                          // 0x005526a4: beq $v1, $v0, 0x5526c4
    /* nop */                                                   // 0x005526a8: nop 
    if (v1 == 0) goto label_0x5526bc;                           // 0x005526ac: beqz $v1, 0x5526bc
    /* nop */                                                   // 0x005526b0: nop 
    goto label_0x5526dc;                                        // 0x005526b4: b 0x5526dc
    a0 = 1;                                                     // 0x005526b8: addiu $a0, $zero, 1
label_0x5526bc:
    goto label_0x5526d8;                                        // 0x005526bc: b 0x5526d8
    s0 = -0x22;                                                 // 0x005526c0: addiu $s0, $zero, -0x22
label_0x5526c4:
    goto label_0x5526d8;                                        // 0x005526c4: b 0x5526d8
    s0 = -0x12;                                                 // 0x005526c8: addiu $s0, $zero, -0x12
label_0x5526cc:
    goto label_0x5526d8;                                        // 0x005526cc: b 0x5526d8
    s0 = -2;                                                    // 0x005526d0: addiu $s0, $zero, -2
label_0x5526d4:
    s0 = -0x1e;                                                 // 0x005526d4: addiu $s0, $zero, -0x1e
label_0x5526d8:
    a0 = 1;                                                     // 0x005526d8: addiu $a0, $zero, 1
label_0x5526dc:
    func_001b5020();  // 1b5020                                 // 0x005526dc: jal 0x1b5020
    /* nop */                                                   // 0x005526e0: nop 
    func_001b7100();  // 1b7100                                 // 0x005526e4: jal 0x1b7100
    a0 = s0;                                                    // 0x005526e8: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005526ec: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005526f0: lq $s0, 0($sp)
    return;                                                     // 0x005526f4: jr $ra
    sp = sp + 0x20;                                             // 0x005526f8: addiu $sp, $sp, 0x20
}