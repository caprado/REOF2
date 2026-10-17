void func_00111998() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x00111998: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x60) = a0;                             // 0x0011199c: sd $a0, 0x60($sp)
    a0 = sp + 0x60;                                             // 0x001119a0: addiu $a0, $sp, 0x60
    *(uint64_t*)((sp) + 0x68) = a1;                             // 0x001119a4: sd $a1, 0x68($sp)
    *(uint64_t*)((sp) + 0x70) = s0;                             // 0x001119a8: sd $s0, 0x70($sp)
    *(uint64_t*)((sp) + 0x78) = ra;                             // 0x001119ac: sd $ra, 0x78($sp)
    func_00111678();  // 111678                                 // 0x001119b0: jal 0x111678
    a1 = sp;                                                    // 0x001119b4: move $a1, $sp
    s0 = sp + 0x20;                                             // 0x001119b8: addiu $s0, $sp, 0x20
    a0 = sp + 0x68;                                             // 0x001119bc: addiu $a0, $sp, 0x68
    func_00111678();  // 111678                                 // 0x001119c0: jal 0x111678
    a1 = s0;                                                    // 0x001119c4: move $a1, $s0
    a1 = s0;                                                    // 0x001119c8: move $a1, $s0
    a0 = sp;                                                    // 0x001119cc: move $a0, $sp
    func_00111738();  // 111738                                 // 0x001119d0: jal 0x111738
    a2 = sp + 0x40;                                             // 0x001119d4: addiu $a2, $sp, 0x40
    func_001115a0();  // 1115a0                                 // 0x001119d8: jal 0x1115a0
    a0 = v0;                                                    // 0x001119dc: move $a0, $v0
    s0 = *(int64_t*)((sp) + 0x70);                              // 0x001119e0: ld $s0, 0x70($sp)
    ra = *(int64_t*)((sp) + 0x78);                              // 0x001119e4: ld $ra, 0x78($sp)
    return;                                                     // 0x001119e8: jr $ra
    sp = sp + 0x80;                                             // 0x001119ec: addiu $sp, $sp, 0x80
}