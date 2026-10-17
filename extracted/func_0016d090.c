void func_0016d090() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0016d090: addiu $sp, $sp, -0x40
    a1 = a0;                                                    // 0x0016d094: move $a1, $a0
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x0016d098: sd $s0, 0x30($sp)
    s0 = a1 + 0xcdc;                                            // 0x0016d09c: addiu $s0, $a1, 0xcdc
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x0016d0a0: sd $ra, 0x38($sp)
    a0 = sp;                                                    // 0x0016d0a4: move $a0, $sp
    v1 = *(int32_t*)((a1) + 0xd04);                             // 0x0016d0a8: lw $v1, 0xd04($a1)
    if (v1 == 0) goto label_0x16d110;                           // 0x0016d0ac: beqz $v1, 0x16d110
    v0 = 0;                                                     // 0x0016d0b0: move $v0, $zero
    /* ldl $v0, 0xd0f($a1) */                                   // 0x0016d0b4: ldl $v0, 0xd0f($a1)
    /* ldr $v0, 0xd08($a1) */                                   // 0x0016d0b8: ldr $v0, 0xd08($a1)
    /* ldl $v1, 0xd17($a1) */                                   // 0x0016d0bc: ldl $v1, 0xd17($a1)
    /* ldr $v1, 0xd10($a1) */                                   // 0x0016d0c0: ldr $v1, 0xd10($a1)
    /* ldl $a2, 0xd1f($a1) */                                   // 0x0016d0c4: ldl $a2, 0xd1f($a1)
    /* ldr $a2, 0xd18($a1) */                                   // 0x0016d0c8: ldr $a2, 0xd18($a1)
    a3 = *(int32_t*)((a1) + 0xd20);                             // 0x0016d0cc: lw $a3, 0xd20($a1)
    /* sdl $v0, 7($sp) */                                       // 0x0016d0d0: sdl $v0, 7($sp)
    /* sdr $v0, 0($sp) */                                       // 0x0016d0d4: sdr $v0, 0($sp)
    /* sdl $v1, 0xf($sp) */                                     // 0x0016d0d8: sdl $v1, 0xf($sp)
    /* sdr $v1, 8($sp) */                                       // 0x0016d0dc: sdr $v1, 8($sp)
    /* sdl $a2, 0x17($sp) */                                    // 0x0016d0e0: sdl $a2, 0x17($sp)
    /* sdr $a2, 0x10($sp) */                                    // 0x0016d0e4: sdr $a2, 0x10($sp)
    *(uint32_t*)((sp) + 0x18) = a3;                             // 0x0016d0e8: sw $a3, 0x18($sp)
    a1 = sp + 0x20;                                             // 0x0016d0ec: addiu $a1, $sp, 0x20
    a2 = sp + 0x24;                                             // 0x0016d0f0: addiu $a2, $sp, 0x24
    v0 = *(int32_t*)((sp) + 0x18);                              // 0x0016d0f4: lw $v0, 0x18($sp)
    v0 = v0 + 1;                                                // 0x0016d0f8: addiu $v0, $v0, 1
    func_00176680();  // 176680                                 // 0x0016d0fc: jal 0x176680
    *(uint32_t*)((sp) + 0x18) = v0;                             // 0x0016d100: sw $v0, 0x18($sp)
    v0 = *(int32_t*)((sp) + 0x20);                              // 0x0016d104: lw $v0, 0x20($sp)
    v1 = *(int32_t*)((s0) + 0x20);                              // 0x0016d108: lw $v1, 0x20($s0)
    v0 = v0 - v1;                                               // 0x0016d10c: subu $v0, $v0, $v1
label_0x16d110:
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x0016d110: ld $s0, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x0016d114: ld $ra, 0x38($sp)
    return;                                                     // 0x0016d118: jr $ra
    sp = sp + 0x40;                                             // 0x0016d11c: addiu $sp, $sp, 0x40
}