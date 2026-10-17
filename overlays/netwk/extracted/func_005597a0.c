void func_005597a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005597a0: addiu $sp, $sp, -0x30
    a2 = a1;                                                    // 0x005597a4: move $a2, $a1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005597a8: sd $ra, 0x20($sp)
    a1 = 0;                                                     // 0x005597ac: move $a1, $zero
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005597b0: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x005597b4: move $s1, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x005597b8: sq $s0, 0($sp)
    func_005579b0();  // 5579b0                                 // 0x005597bc: jal 0x5579b0
    a0 = 1;                                                     // 0x005597c0: addiu $a0, $zero, 1
    s0 = v0;                                                    // 0x005597c4: move $s0, $v0
    v0 = -1;                                                    // 0x005597c8: addiu $v0, $zero, -1
    if (s0 == v0) goto label_0x5597fc;                          // 0x005597cc: beq $s0, $v0, 0x5597fc
    a1 = s1;                                                    // 0x005597d0: move $a1, $s1
    func_0055dc50();  // 55dc50                                 // 0x005597d4: jal 0x55dc50
    a0 = 0;                                                     // 0x005597d8: move $a0, $zero
    a0 = s0 << 3;                                               // 0x005597dc: sll $a0, $s0, 3
    v1 = 0x63 << 16;                                            // 0x005597e0: lui $v1, 0x63
    a0 = a0 - s0;                                               // 0x005597e4: subu $a0, $a0, $s0
    v1 = 0x00637cee;  // v1 + 0x7cee                            // 0x005597e8: addiu $v1, $v1, 0x7cee
    a0 = a0 << 2;                                               // 0x005597ec: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x005597f0: addu $v1, $v1, $a0
    *(uint16_t*)(v1) = v0;                                      // 0x005597f4: sh $v0, 0($v1)
    v0 = s0;                                                    // 0x005597f8: move $v0, $s0
label_0x5597fc:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005597fc: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00559800: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00559804: lq $s0, 0($sp)
    return;                                                     // 0x00559808: jr $ra
    sp = sp + 0x30;                                             // 0x0055980c: addiu $sp, $sp, 0x30
}