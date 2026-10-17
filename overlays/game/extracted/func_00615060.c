void func_00615060() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00615060: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00615064: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00615068: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0061506c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00615070: move $s2, $a0
    s1 = a1;                                                    // 0x00615074: move $s1, $a1
    func_00614680();  // 614680                                 // 0x00615078: jal 0x614680
    *(vec128_t*)(sp) = s0;                                      // 0x0061507c: sq $s0, 0($sp)
    s0 = v0;                                                    // 0x00615080: move $s0, $v0
    a1 = s1 & 0xff;                                             // 0x00615084: andi $a1, $s1, 0xff
    *(uint32_t*)((s2) + 0x11c) = s0;                            // 0x00615088: sw $s0, 0x11c($s2)
    v0 = 0x73 << 16;                                            // 0x0061508c: lui $v0, 0x73
    v1 = *(uint8_t*)((s2) + 0x141);                             // 0x00615090: lbu $v1, 0x141($s2)
    v0 = 0x007374f0;  // v0 + 0x74f0                            // 0x00615094: addiu $v0, $v0, 0x74f0
    v1 = v1 << 2;                                               // 0x00615098: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0061509c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006150a0: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x006150a4: jalr $v0
    a0 = s2;                                                    // 0x006150a8: move $a0, $s2
    func_0063aa90();  // 63aa90                                 // 0x006150ac: jal 0x63aa90
    a0 = s0;                                                    // 0x006150b0: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006150b4: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006150b8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006150bc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006150c0: lq $s0, 0($sp)
    return;                                                     // 0x006150c4: jr $ra
    sp = sp + 0x40;                                             // 0x006150c8: addiu $sp, $sp, 0x40
}