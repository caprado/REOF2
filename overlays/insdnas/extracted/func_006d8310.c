void func_006d8310() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a0;                                                    // 0x006d8310: move $v0, $a0
    a0 = a2;                                                    // 0x006d8314: move $a0, $a2
    t2 = (unsigned)a1 >> 3;                                     // 0x006d8318: srl $t2, $a1, 3
    a1 = v0;                                                    // 0x006d831c: move $a1, $v0
    sp = sp + -0x10;                                            // 0x006d8320: addiu $sp, $sp, -0x10
    t0 = a3;                                                    // 0x006d8324: move $t0, $a3
    a2 = a1 + 8;                                                // 0x006d8328: addiu $a2, $a1, 8
    t1 = a1 + 0x18;                                             // 0x006d832c: addiu $t1, $a1, 0x18
    *(uint64_t*)(sp) = ra;                                      // 0x006d8330: sd $ra, 0($sp)
    func_006d4c18();  // 6d4c18                                 // 0x006d8334: jal 0x6d4c18
    a3 = a1 + 0x10;                                             // 0x006d8338: addiu $a3, $a1, 0x10
    v0 = 0;                                                     // 0x006d833c: move $v0, $zero
    ra = *(int64_t*)(sp);                                       // 0x006d8340: ld $ra, 0($sp)
    return;                                                     // 0x006d8344: jr $ra
    sp = sp + 0x10;                                             // 0x006d8348: addiu $sp, $sp, 0x10
}