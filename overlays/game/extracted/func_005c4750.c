void func_005c4750() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005c4750: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005c4754: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c4758: sq $s0, 0($sp)
    s0 = 0;                                                     // 0x005c475c: move $s0, $zero
    v1 = s0 << 4;                                               // 0x005c4760: sll $v1, $s0, 4
label_0x5c4764:
    v0 = 0x48 << 16;                                            // 0x005c4764: lui $v0, 0x48
    v1 = v1 + s0;                                               // 0x005c4768: addu $v1, $v1, $s0
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x005c476c: addiu $v0, $v0, -0x42d0
    v1 = v1 << 8;                                               // 0x005c4770: sll $v1, $v1, 8
    a0 = s0;                                                    // 0x005c4774: move $a0, $s0
    func_005bfdb0();  // 5bfdb0                                 // 0x005c4778: jal 0x5bfdb0
    a1 = v0 + v1;                                               // 0x005c477c: addu $a1, $v0, $v1
    s0 = s0 + 1;                                                // 0x005c4780: addiu $s0, $s0, 1
    v0 = (s0 < 4) ? 1 : 0;                                      // 0x005c4784: slti $v0, $s0, 4
    if (v0 != 0) goto label_0x5c4764;                           // 0x005c4788: bnez $v0, 0x5c4764
    v1 = s0 << 4;                                               // 0x005c478c: sll $v1, $s0, 4
    func_001b1ae0();  // 1b1ae0                                 // 0x005c4790: jal 0x1b1ae0
    /* nop */                                                   // 0x005c4794: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c4798: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c479c: lq $s0, 0($sp)
    return;                                                     // 0x005c47a0: jr $ra
    sp = sp + 0x20;                                             // 0x005c47a4: addiu $sp, $sp, 0x20
}