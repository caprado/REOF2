void func_005bf650() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005bf650: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005bf654: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005bf658: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005bf65c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005bf660: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x005bf664: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x005bf668: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x005bf66c: move $s1, $a1
    goto label_0x5bf6d0;                                        // 0x005bf670: b 0x5bf6d0
    s0 = 0;                                                     // 0x005bf674: move $s0, $zero
label_0x5bf678:
    v1 = 0x33 << 16;                                            // 0x005bf678: lui $v1, 0x33
    a0 = v0 - s0;                                               // 0x005bf67c: subu $a0, $v0, $s0
    v1 = 0x0032d4b0;  // v1 + -0x2b50                           // 0x005bf680: addiu $v1, $v1, -0x2b50
    a0 = a0 << 2;                                               // 0x005bf684: sll $a0, $a0, 2
    v0 = -1;                                                    // 0x005bf688: addiu $v0, $zero, -1
    s3 = v1 + a0;                                               // 0x005bf68c: addu $s3, $v1, $a0
    v1 = *(int32_t*)(s3);                                       // 0x005bf690: lw $v1, 0($s3)
    if (v1 == v0) goto label_0x5bf6cc;                          // 0x005bf694: beq $v1, $v0, 0x5bf6cc
    /* nop */                                                   // 0x005bf698: nop 
    a0 = *(int32_t*)((s3) + 0x14);                              // 0x005bf69c: lw $a0, 0x14($s3)
    func_0010ab20();  // 10ab20                                 // 0x005bf6a0: jal 0x10ab20
    a1 = s2;                                                    // 0x005bf6a4: move $a1, $s2
    if (v0 != 0) goto label_0x5bf6cc;                           // 0x005bf6a8: bnez $v0, 0x5bf6cc
    /* nop */                                                   // 0x005bf6ac: nop 
    a0 = *(int32_t*)((s3) + 0x18);                              // 0x005bf6b0: lw $a0, 0x18($s3)
    func_0010ab20();  // 10ab20                                 // 0x005bf6b4: jal 0x10ab20
    a1 = s1;                                                    // 0x005bf6b8: move $a1, $s1
    if (v0 != 0) goto label_0x5bf6cc;                           // 0x005bf6bc: bnez $v0, 0x5bf6cc
    /* nop */                                                   // 0x005bf6c0: nop 
    goto label_0x5bf6e0;                                        // 0x005bf6c4: b 0x5bf6e0
    v0 = s0;                                                    // 0x005bf6c8: move $v0, $s0
label_0x5bf6cc:
    s0 = s0 + 1;                                                // 0x005bf6cc: addiu $s0, $s0, 1
label_0x5bf6d0:
    v0 = (s0 < 0x23) ? 1 : 0;                                   // 0x005bf6d0: slti $v0, $s0, 0x23
    if (v0 != 0) goto label_0x5bf678;                           // 0x005bf6d4: bnez $v0, 0x5bf678
    v0 = s0 << 3;                                               // 0x005bf6d8: sll $v0, $s0, 3
    v0 = -1;                                                    // 0x005bf6dc: addiu $v0, $zero, -1
label_0x5bf6e0:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005bf6e0: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005bf6e4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005bf6e8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005bf6ec: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005bf6f0: lq $s0, 0($sp)
    return;                                                     // 0x005bf6f4: jr $ra
    sp = sp + 0x50;                                             // 0x005bf6f8: addiu $sp, $sp, 0x50
}