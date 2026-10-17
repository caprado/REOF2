void func_006c29e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006c29e8: addiu $sp, $sp, -0x20
    a2 = 8;                                                     // 0x006c29ec: addiu $a2, $zero, 8
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006c29f0: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x006c29f4: move $s0, $a0
    a1 = s0;                                                    // 0x006c29f8: move $a1, $s0
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x006c29fc: sd $ra, 0x18($sp)
    func_006c8d48();  // 6c8d48                                 // 0x006c2a00: jal 0x6c8d48
    a0 = sp;                                                    // 0x006c2a04: move $a0, $sp
    func_006c2978();  // 6c2978                                 // 0x006c2a08: jal 0x6c2978
    a0 = sp;                                                    // 0x006c2a0c: move $a0, $sp
    a1 = s0;                                                    // 0x006c2a10: move $a1, $s0
    a0 = sp;                                                    // 0x006c2a14: move $a0, $sp
    func_006c8d98();  // 6c8d98                                 // 0x006c2a18: jal 0x6c8d98
    a2 = 8;                                                     // 0x006c2a1c: addiu $a2, $zero, 8
    a1 = 0;                                                     // 0x006c2a20: move $a1, $zero
    a0 = sp;                                                    // 0x006c2a24: move $a0, $sp
    a2 = 8;                                                     // 0x006c2a28: addiu $a2, $zero, 8
    s0 = 0x21e;                                                 // 0x006c2a2c: addiu $s0, $zero, 0x21e
    func_006c8d20();  // 6c8d20                                 // 0x006c2a30: jal 0x6c8d20
    if (v0 == 0) s0 = 0;                                        // 0x006c2a34: movz $s0, $zero, $v0
    ra = *(int64_t*)((sp) + 0x18);                              // 0x006c2a38: ld $ra, 0x18($sp)
    v0 = s0;                                                    // 0x006c2a3c: move $v0, $s0
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006c2a40: ld $s0, 0x10($sp)
    return;                                                     // 0x006c2a44: jr $ra
    sp = sp + 0x20;                                             // 0x006c2a48: addiu $sp, $sp, 0x20
}