void func_00111530() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00111530: addiu $sp, $sp, -0x20
    *(uint32_t*)(sp) = a0;                                      // 0x00111534: sw $a0, 0($sp)
    a0 = sp;                                                    // 0x00111538: move $a0, $sp
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0011153c: sd $ra, 0x10($sp)
    *(uint32_t*)((sp) + 4) = a1;                                // 0x00111540: sw $a1, 4($sp)
    *(uint32_t*)((sp) + 8) = a2;                                // 0x00111544: sw $a2, 8($sp)
    func_00111418();  // 111418                                 // 0x00111548: jal 0x111418
    *(uint32_t*)((sp) + 0xc) = a3;                              // 0x0011154c: sw $a3, 0xc($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00111550: ld $ra, 0x10($sp)
    return;                                                     // 0x00111554: jr $ra
    sp = sp + 0x20;                                             // 0x00111558: addiu $sp, $sp, 0x20
}