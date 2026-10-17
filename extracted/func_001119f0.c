void func_001119f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x001119f0: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x60) = a0;                             // 0x001119f4: sd $a0, 0x60($sp)
    a0 = sp + 0x60;                                             // 0x001119f8: addiu $a0, $sp, 0x60
    *(uint64_t*)((sp) + 0x68) = a1;                             // 0x001119fc: sd $a1, 0x68($sp)
    *(uint64_t*)((sp) + 0x70) = s0;                             // 0x00111a00: sd $s0, 0x70($sp)
    *(uint64_t*)((sp) + 0x78) = ra;                             // 0x00111a04: sd $ra, 0x78($sp)
    func_00111678();  // 111678                                 // 0x00111a08: jal 0x111678
    a1 = sp;                                                    // 0x00111a0c: move $a1, $sp
    s0 = sp + 0x20;                                             // 0x00111a10: addiu $s0, $sp, 0x20
    a0 = sp + 0x68;                                             // 0x00111a14: addiu $a0, $sp, 0x68
    func_00111678();  // 111678                                 // 0x00111a18: jal 0x111678
    a1 = s0;                                                    // 0x00111a1c: move $a1, $s0
    a1 = s0;                                                    // 0x00111a20: move $a1, $s0
    v0 = *(int32_t*)((sp) + 0x24);                              // 0x00111a24: lw $v0, 0x24($sp)
    a0 = sp;                                                    // 0x00111a28: move $a0, $sp
    a2 = sp + 0x40;                                             // 0x00111a2c: addiu $a2, $sp, 0x40
    v0 = v0 ^ 1;                                                // 0x00111a30: xori $v0, $v0, 1
    func_00111738();  // 111738                                 // 0x00111a34: jal 0x111738
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x00111a38: sw $v0, 0x24($sp)
    func_001115a0();  // 1115a0                                 // 0x00111a3c: jal 0x1115a0
    a0 = v0;                                                    // 0x00111a40: move $a0, $v0
    s0 = *(int64_t*)((sp) + 0x70);                              // 0x00111a44: ld $s0, 0x70($sp)
    ra = *(int64_t*)((sp) + 0x78);                              // 0x00111a48: ld $ra, 0x78($sp)
    return;                                                     // 0x00111a4c: jr $ra
    sp = sp + 0x80;                                             // 0x00111a50: addiu $sp, $sp, 0x80
}