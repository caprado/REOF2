void func_006eb958() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006eb958: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006eb95c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006eb960: sd $ra, 0x10($sp)
    s0 = a0;                                                    // 0x006eb964: move $s0, $a0
    a0 = *(int32_t*)((s0) + 0x54);                              // 0x006eb968: lw $a0, 0x54($s0)
    v0 = *(int32_t*)((a0) + 0xf8);                              // 0x006eb96c: lw $v0, 0xf8($a0)
    if (v0 == 0) { v0 = *(int32_t*)((a0) + 0xfc); goto label_0x6eb988; }  // 0x006eb970: beqzl $v0, 0x6eb988
    /* (delay slot executed only when the branch above is taken) */  // 0x006eb974: lw $v0, 0xfc($a0)
    func_006d44d0();  // 6d44d0                                 // 0x006eb978: jal 0x6d44d0
    a0 = v0;                                                    // 0x006eb97c: move $a0, $v0
    a0 = *(int32_t*)((s0) + 0x54);                              // 0x006eb980: lw $a0, 0x54($s0)
    v0 = *(int32_t*)((a0) + 0xfc);                              // 0x006eb984: lw $v0, 0xfc($a0)
label_0x6eb988:
    if (v0 == 0) { v0 = *(int32_t*)((a0) + 0x94); goto label_0x6eb9a0; }  // 0x006eb988: beqzl $v0, 0x6eb9a0
    /* (delay slot executed only when the branch above is taken) */  // 0x006eb98c: lw $v0, 0x94($a0)
    func_006d44d0();  // 6d44d0                                 // 0x006eb990: jal 0x6d44d0
    a0 = v0;                                                    // 0x006eb994: move $a0, $v0
    a0 = *(int32_t*)((s0) + 0x54);                              // 0x006eb998: lw $a0, 0x54($s0)
    v0 = *(int32_t*)((a0) + 0x94);                              // 0x006eb99c: lw $v0, 0x94($a0)
label_0x6eb9a0:
    if (v0 == 0) { v0 = *(int32_t*)((a0) + 0xac); goto label_0x6eb9b8; }  // 0x006eb9a0: beqzl $v0, 0x6eb9b8
    /* (delay slot executed only when the branch above is taken) */  // 0x006eb9a4: lw $v0, 0xac($a0)
    func_006e0178();  // 6e0178                                 // 0x006eb9a8: jal 0x6e0178
    a0 = v0;                                                    // 0x006eb9ac: move $a0, $v0
    a0 = *(int32_t*)((s0) + 0x54);                              // 0x006eb9b0: lw $a0, 0x54($s0)
    v0 = *(int32_t*)((a0) + 0xac);                              // 0x006eb9b4: lw $v0, 0xac($a0)
label_0x6eb9b8:
    if (v0 == 0) { a0 = *(int32_t*)((a0) + 0xc8); goto label_0x6eb9d0; }  // 0x006eb9b8: beqzl $v0, 0x6eb9d0
    /* (delay slot executed only when the branch above is taken) */  // 0x006eb9bc: lw $a0, 0xc8($a0)
    func_006e0178();  // 6e0178                                 // 0x006eb9c0: jal 0x6e0178
    a0 = v0;                                                    // 0x006eb9c4: move $a0, $v0
    a0 = *(int32_t*)((s0) + 0x54);                              // 0x006eb9c8: lw $a0, 0x54($s0)
    a0 = *(int32_t*)((a0) + 0xc8);                              // 0x006eb9cc: lw $a0, 0xc8($a0)
label_0x6eb9d0:
    if (a0 == 0) goto label_0x6eb9e0;                           // 0x006eb9d0: beqz $a0, 0x6eb9e0
    /* nop */                                                   // 0x006eb9d4: nop 
    func_006e0178();  // 6e0178                                 // 0x006eb9d8: jal 0x6e0178
    /* nop */                                                   // 0x006eb9dc: nop 
label_0x6eb9e0:
    func_006ebb48();  // 6ebb48                                 // 0x006eb9e0: jal 0x6ebb48
    a0 = s0;                                                    // 0x006eb9e4: move $a0, $s0
    a0 = *(int32_t*)((s0) + 0x54);                              // 0x006eb9e8: lw $a0, 0x54($s0)
    a1 = 0;                                                     // 0x006eb9ec: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006eb9f0: jal 0x107c70
    a2 = 0x198;                                                 // 0x006eb9f4: addiu $a2, $zero, 0x198
    func_006e0178();  // 6e0178                                 // 0x006eb9f8: jal 0x6e0178
    a0 = *(int32_t*)((s0) + 0x54);                              // 0x006eb9fc: lw $a0, 0x54($s0)
    *(uint32_t*)((s0) + 0x54) = 0;                              // 0x006eba00: sw $zero, 0x54($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006eba04: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006eba08: ld $s0, 0($sp)
    return;                                                     // 0x006eba0c: jr $ra
    sp = sp + 0x20;                                             // 0x006eba10: addiu $sp, $sp, 0x20
}