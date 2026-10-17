void func_001bd370() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001bd370: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x001bd374: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x001bd378: sq $s0, 0($sp)
    func_001bdd00();  // 1bdd00                                 // 0x001bd37c: jal 0x1bdd00
    s0 = a0;                                                    // 0x001bd380: move $s0, $a0
    v1 = -2;                                                    // 0x001bd384: addiu $v1, $zero, -2
    if (v0 == v1) goto label_0x1bd3a8;                          // 0x001bd388: beq $v0, $v1, 0x1bd3a8
    a1 = v0;                                                    // 0x001bd38c: move $a1, $v0
    if (v0 == 0) goto label_0x1bd3a8;                           // 0x001bd390: beqz $v0, 0x1bd3a8
    /* nop */                                                   // 0x001bd394: nop 
    func_001bd340();  // 1bd340                                 // 0x001bd398: jal 0x1bd340
    a0 = s0;                                                    // 0x001bd39c: move $a0, $s0
    goto label_0x1bd3b8;                                        // 0x001bd3a0: b 0x1bd3b8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001bd3a4: ld $ra, 0x10($sp)
label_0x1bd3a8:
    v1 = *(int32_t*)(s0);                                       // 0x001bd3a8: lw $v1, 0($s0)
    v1 = v1 + 1;                                                // 0x001bd3ac: addiu $v1, $v1, 1
    *(uint32_t*)(s0) = v1;                                      // 0x001bd3b0: sw $v1, 0($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001bd3b4: ld $ra, 0x10($sp)
label_0x1bd3b8:
    s0 = *(vec128_t*)(sp);                                      // 0x001bd3b8: lq $s0, 0($sp)
    return;                                                     // 0x001bd3bc: jr $ra
    sp = sp + 0x20;                                             // 0x001bd3c0: addiu $sp, $sp, 0x20
}