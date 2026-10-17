void func_001b16a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x001b16a0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x001b16a4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001b16a8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x001b16ac: sq $s0, 0($sp)
    s1 = 0x54 << 16;                                            // 0x001b16b0: lui $s1, 0x54
    s1 = 0x0053fcb0;  // s1 + -0x350                            // 0x001b16b4: addiu $s1, $s1, -0x350
    s0 = 0;                                                     // 0x001b16b8: move $s0, $zero
label_0x1b16bc:
    a0 = *(int32_t*)(s1);                                       // 0x001b16bc: lw $a0, 0($s1)
    v1 = -1;                                                    // 0x001b16c0: addiu $v1, $zero, -1
    if (a0 == v1) goto label_0x1b16dc;                          // 0x001b16c4: beq $a0, $v1, 0x1b16dc
    /* nop */                                                   // 0x001b16c8: nop 
    func_00192330();  // 192330                                 // 0x001b16cc: jal 0x192330
    /* nop */                                                   // 0x001b16d0: nop 
    v1 = -1;                                                    // 0x001b16d4: addiu $v1, $zero, -1
    *(uint32_t*)(s1) = v1;                                      // 0x001b16d8: sw $v1, 0($s1)
label_0x1b16dc:
    s0 = s0 + 1;                                                // 0x001b16dc: addiu $s0, $s0, 1
    v1 = (s0 < 0x40) ? 1 : 0;                                   // 0x001b16e0: slti $v1, $s0, 0x40
    if (v1 != 0) goto label_0x1b16bc;                           // 0x001b16e4: bnez $v1, 0x1b16bc
    s1 = s1 + 4;                                                // 0x001b16e8: addiu $s1, $s1, 4
    ra = *(int64_t*)((sp) + 0x20);                              // 0x001b16ec: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001b16f0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001b16f4: lq $s0, 0($sp)
    return;                                                     // 0x001b16f8: jr $ra
    sp = sp + 0x30;                                             // 0x001b16fc: addiu $sp, $sp, 0x30
}