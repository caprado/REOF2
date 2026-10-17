void func_006f7990() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006f7990: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f7994: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006f7998: sd $ra, 0x20($sp)
    s1 = a0;                                                    // 0x006f799c: move $s1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006f79a0: sd $s0, 0($sp)
    v0 = *(int32_t*)((s1) + 0xb0);                              // 0x006f79a4: lw $v0, 0xb0($s1)
    if (v0 == 0) goto label_0x6f7a24;                           // 0x006f79a8: beqz $v0, 0x6f7a24
    v0 = 0;                                                     // 0x006f79ac: move $v0, $zero
    v0 = *(int32_t*)((s1) + 0x2c);                              // 0x006f79b0: lw $v0, 0x2c($s1)
    v0 = v0 & 1;                                                // 0x006f79b4: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x6f7a24;                           // 0x006f79b8: bnez $v0, 0x6f7a24
    v0 = 0;                                                     // 0x006f79bc: move $v0, $zero
    func_006ed790();  // 6ed790                                 // 0x006f79c0: jal 0x6ed790
    /* nop */                                                   // 0x006f79c4: nop 
    s0 = v0 & 0x3000;                                           // 0x006f79c8: andi $s0, $v0, 0x3000
    func_006ed790();  // 6ed790                                 // 0x006f79cc: jal 0x6ed790
    a0 = s1;                                                    // 0x006f79d0: move $a0, $s1
    if (s0 == v0) goto label_0x6f7a24;                          // 0x006f79d4: beq $s0, $v0, 0x6f7a24
    v0 = 0;                                                     // 0x006f79d8: move $v0, $zero
    func_006ed790();  // 6ed790                                 // 0x006f79dc: jal 0x6ed790
    a0 = s1;                                                    // 0x006f79e0: move $a0, $s1
    v0 = v0 & 0x4000;                                           // 0x006f79e4: andi $v0, $v0, 0x4000
    if (v0 != 0) goto label_0x6f7a24;                           // 0x006f79e8: bnez $v0, 0x6f7a24
    v0 = 0;                                                     // 0x006f79ec: move $v0, $zero
    func_006ed790();  // 6ed790                                 // 0x006f79f0: jal 0x6ed790
    a0 = s1;                                                    // 0x006f79f4: move $a0, $s1
    v1 = 3;                                                     // 0x006f79f8: addiu $v1, $zero, 3
    if (v0 == v1) goto label_0x6f7a20;                          // 0x006f79fc: beq $v0, $v1, 0x6f7a20
    v0 = 1;                                                     // 0x006f7a00: addiu $v0, $zero, 1
    v1 = *(int32_t*)((s1) + 0xb0);                              // 0x006f7a04: lw $v1, 0xb0($s1)
    *(uint32_t*)((v1) + 0x8c) = v0;                             // 0x006f7a08: sw $v0, 0x8c($v1)
    a1 = *(int32_t*)((s1) + 0xb0);                              // 0x006f7a0c: lw $a1, 0xb0($s1)
    func_006f7378();  // 6f7378                                 // 0x006f7a10: jal 0x6f7378
    a0 = *(int32_t*)((s1) + 0xdc);                              // 0x006f7a14: lw $a0, 0xdc($s1)
    goto label_0x6f7a24;                                        // 0x006f7a18: b 0x6f7a24
    v0 = 1;                                                     // 0x006f7a1c: addiu $v0, $zero, 1
label_0x6f7a20:
    v0 = 0;                                                     // 0x006f7a20: move $v0, $zero
label_0x6f7a24:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006f7a24: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f7a28: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f7a2c: ld $s0, 0($sp)
    return;                                                     // 0x006f7a30: jr $ra
    sp = sp + 0x30;                                             // 0x006f7a34: addiu $sp, $sp, 0x30
}