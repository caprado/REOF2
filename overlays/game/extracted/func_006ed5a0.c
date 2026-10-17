void func_006ed5a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006ed5a0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006ed5a4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006ed5a8: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a1) + 1);                                 // 0x006ed5ac: lbu $v0, 1($a1)
    s0 = a1;                                                    // 0x006ed5b0: move $s0, $a1
    func_006efe00();  // 6efe00                                 // 0x006ed5b4: jal 0x6efe00
    *(uint8_t*)((a0) + 0x2a) = v0;                              // 0x006ed5b8: sb $v0, 0x2a($a0)
    if (v0 != 0) goto label_0x6ed5cc;                           // 0x006ed5bc: bnez $v0, 0x6ed5cc
    /* nop */                                                   // 0x006ed5c0: nop 
    goto label_0x6ed5d4;                                        // 0x006ed5c4: b 0x6ed5d4
    v0 = 0;                                                     // 0x006ed5c8: move $v0, $zero
label_0x6ed5cc:
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x006ed5cc: lbu $v1, 1($s0)
    *(uint8_t*)((v0) + 0xc48) = v1;                             // 0x006ed5d0: sb $v1, 0xc48($v0)
label_0x6ed5d4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ed5d4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006ed5d8: lq $s0, 0($sp)
    return;                                                     // 0x006ed5dc: jr $ra
    sp = sp + 0x20;                                             // 0x006ed5e0: addiu $sp, $sp, 0x20
}