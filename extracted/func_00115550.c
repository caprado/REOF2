void func_00115550() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00115550: addiu $sp, $sp, -0x20
    v0 = a1;                                                    // 0x00115554: move $v0, $a1
    a2 = a2 & 0xffff;                                           // 0x00115558: andi $a2, $a2, 0xffff
    *(uint32_t*)(sp) = a0;                                      // 0x0011555c: sw $a0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00115560: sd $ra, 0x10($sp)
    a1 = sp;                                                    // 0x00115564: move $a1, $sp
    *(uint32_t*)((sp) + 4) = v0;                                // 0x00115568: sw $v0, 4($sp)
    a0 = -5;                                                    // 0x0011556c: addiu $a0, $zero, -5
    func_00114710();  // 114710                                 // 0x00115570: jal 0x114710
    *(uint32_t*)((sp) + 8) = a2;                                // 0x00115574: sw $a2, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00115578: ld $ra, 0x10($sp)
    return;                                                     // 0x0011557c: jr $ra
    sp = sp + 0x20;                                             // 0x00115580: addiu $sp, $sp, 0x20
}