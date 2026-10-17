void func_006cd2f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006cd2f0: addiu $sp, $sp, -0x10
    v0 = a1;                                                    // 0x006cd2f4: move $v0, $a1
    *(uint64_t*)(sp) = ra;                                      // 0x006cd2f8: sd $ra, 0($sp)
    v1 = a2;                                                    // 0x006cd2fc: move $v1, $a2
    a1 = a3;                                                    // 0x006cd300: move $a1, $a3
    a2 = t0;                                                    // 0x006cd304: move $a2, $t0
    a0 = *(int32_t*)((a0) + 0x1c);                              // 0x006cd308: lw $a0, 0x1c($a0)
    a3 = v0;                                                    // 0x006cd30c: move $a3, $v0
    func_006d3b00();  // 6d3b00                                 // 0x006cd310: jal 0x6d3b00
    t0 = v1;                                                    // 0x006cd314: move $t0, $v1
    ra = *(int64_t*)(sp);                                       // 0x006cd318: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x006cd31c: move $v0, $zero
    return;                                                     // 0x006cd320: jr $ra
    sp = sp + 0x10;                                             // 0x006cd324: addiu $sp, $sp, 0x10
}