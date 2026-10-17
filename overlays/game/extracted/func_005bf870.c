void func_005bf870() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005bf870: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x005bf874: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005bf878: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005bf87c: sq $s0, 0($sp)
    if (a0 != v0) goto label_0x5bf8c4;                          // 0x005bf880: bne $a0, $v0, 0x5bf8c4
    s0 = g_0024afac;  // Global at 0x0024afac (gp-0x6144)       // 0x005bf884: lw $s0, -0x6144($gp)
    if (a1 == v0) goto label_0x5bf8bc;                          // 0x005bf888: beq $a1, $v0, 0x5bf8bc
    /* nop */                                                   // 0x005bf88c: nop 
    v0 = -1;                                                    // 0x005bf890: addiu $v0, $zero, -1
    if (a1 != v0) goto label_0x5bf8c4;                          // 0x005bf894: bne $a1, $v0, 0x5bf8c4
    /* nop */                                                   // 0x005bf898: nop 
    goto label_0x5bf8bc;                                        // 0x005bf89c: b 0x5bf8bc
    /* nop */                                                   // 0x005bf8a0: nop 
label_0x5bf8a4:
    a0 = *(int32_t*)((s0) + 0x34);                              // 0x005bf8a4: lw $a0, 0x34($s0)
    if (a0 == 0) goto label_0x5bf8b8;                           // 0x005bf8a8: beqz $a0, 0x5bf8b8
    /* nop */                                                   // 0x005bf8ac: nop 
    func_001b13c0();  // 1b13c0                                 // 0x005bf8b0: jal 0x1b13c0
    /* nop */                                                   // 0x005bf8b4: nop 
label_0x5bf8b8:
    s0 = *(int32_t*)((s0) + 0x1c);                              // 0x005bf8b8: lw $s0, 0x1c($s0)
label_0x5bf8bc:
    if (s0 != 0) goto label_0x5bf8a4;                           // 0x005bf8bc: bnez $s0, 0x5bf8a4
    /* nop */                                                   // 0x005bf8c0: nop 
label_0x5bf8c4:
    func_00695820();  // 695820                                 // 0x005bf8c4: jal 0x695820
    /* nop */                                                   // 0x005bf8c8: nop 
    func_001b1c20();  // 1b1c20                                 // 0x005bf8cc: jal 0x1b1c20
    /* nop */                                                   // 0x005bf8d0: nop 
    func_00695820();  // 695820                                 // 0x005bf8d4: jal 0x695820
    /* nop */                                                   // 0x005bf8d8: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005bf8dc: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005bf8e0: lq $s0, 0($sp)
    return;                                                     // 0x005bf8e4: jr $ra
    sp = sp + 0x20;                                             // 0x005bf8e8: addiu $sp, $sp, 0x20
}