void func_006fc2e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006fc2e0: addiu $sp, $sp, -0x10
    v0 = a0;                                                    // 0x006fc2e4: move $v0, $a0
    *(uint64_t*)(sp) = ra;                                      // 0x006fc2e8: sd $ra, 0($sp)
    t0 = a1;                                                    // 0x006fc2ec: move $t0, $a1
    a0 = 0x70 << 16;                                            // 0x006fc2f0: lui $a0, 0x70
    a3 = *(int32_t*)((v0) + 4);                                 // 0x006fc2f4: lw $a3, 4($v0)
    a0 = 0x006fe7e8;  // a0 + -0x1818                           // 0x006fc2f8: addiu $a0, $a0, -0x1818
    a1 = *(int32_t*)((v0) + 8);                                 // 0x006fc2fc: lw $a1, 8($v0)
    func_006c0ab8();  // 6c0ab8                                 // 0x006fc300: jal 0x6c0ab8
    a2 = *(int32_t*)((v0) + 0xc);                               // 0x006fc304: lw $a2, 0xc($v0)
    ra = *(int64_t*)(sp);                                       // 0x006fc308: ld $ra, 0($sp)
    return;                                                     // 0x006fc30c: jr $ra
    sp = sp + 0x10;                                             // 0x006fc310: addiu $sp, $sp, 0x10
}