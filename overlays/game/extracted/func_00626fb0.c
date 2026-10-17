void func_00626fb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00626fb0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00626fb4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00626fb8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00626fbc: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00626fc0: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00626fc4: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x00626fc8: move $s1, $a1
    s0 = a2;                                                    // 0x00626fcc: move $s0, $a2
    a1 = a3;                                                    // 0x00626fd0: move $a1, $a3
    a0 = 0;                                                     // 0x00626fd4: move $a0, $zero
    func_006266c0();  // 6266c0                                 // 0x00626fd8: jal 0x6266c0
    a2 = 1;                                                     // 0x00626fdc: addiu $a2, $zero, 1
    if (v0 == 0) goto label_0x627004;                           // 0x00626fe0: beqz $v0, 0x627004
    a0 = 1;                                                     // 0x00626fe4: addiu $a0, $zero, 1
    v1 = 0x34 << 16;                                            // 0x00626fe8: lui $v1, 0x34
    *(uint8_t*)(v0) = a0;                                       // 0x00626fec: sb $a0, 0($v0)
    v1 = 0x00345030;  // v1 + 0x5030                            // 0x00626ff0: addiu $v1, $v1, 0x5030
    *(uint32_t*)((v0) + 0x14) = s1;                             // 0x00626ff4: sw $s1, 0x14($v0)
    *(uint8_t*)((v0) + 4) = s0;                                 // 0x00626ff8: sb $s0, 4($v0)
    *(uint32_t*)((v0) + 0x18) = v1;                             // 0x00626ffc: sw $v1, 0x18($v0)
    *(uint32_t*)((v0) + 0x28) = s2;                             // 0x00627000: sw $s2, 0x28($v0)
label_0x627004:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00627004: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00627008: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0062700c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00627010: lq $s0, 0($sp)
    return;                                                     // 0x00627014: jr $ra
    sp = sp + 0x40;                                             // 0x00627018: addiu $sp, $sp, 0x40
}