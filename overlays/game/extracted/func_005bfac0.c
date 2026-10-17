void func_005bfac0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005bfac0: addiu $sp, $sp, -0x20
    v0 = a0 << 3;                                               // 0x005bfac4: sll $v0, $a0, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005bfac8: sd $ra, 0x10($sp)
    a0 = v0 + 0x1000;                                           // 0x005bfacc: addiu $a0, $v0, 0x1000
    *(vec128_t*)(sp) = s0;                                      // 0x005bfad0: sq $s0, 0($sp)
    func_001d3c20();  // 1d3c20                                 // 0x005bfad4: jal 0x1d3c20
    s0 = a1;                                                    // 0x005bfad8: move $s0, $a1
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005bfadc: lbu $a1, 0xbb0($s0)
    a2 = *(uint8_t*)((s0) + 0xbd0);                             // 0x005bfae0: lbu $a2, 0xbd0($s0)
    func_001d8cc0();  // 1d8cc0                                 // 0x005bfae4: jal 0x1d8cc0
    a0 = s0;                                                    // 0x005bfae8: move $a0, $s0
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005bfaec: lbu $a1, 0xbb0($s0)
    a2 = *(uint8_t*)((s0) + 0xbd0);                             // 0x005bfaf0: lbu $a2, 0xbd0($s0)
    func_001d71b0();  // 1d71b0                                 // 0x005bfaf4: jal 0x1d71b0
    a0 = s0;                                                    // 0x005bfaf8: move $a0, $s0
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005bfafc: lbu $a1, 0xbb0($s0)
    func_0063f420();  // 63f420                                 // 0x005bfb00: jal 0x63f420
    a0 = s0;                                                    // 0x005bfb04: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005bfb08: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005bfb0c: lq $s0, 0($sp)
    return;                                                     // 0x005bfb10: jr $ra
    sp = sp + 0x20;                                             // 0x005bfb14: addiu $sp, $sp, 0x20
}