void func_006b5848() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b5848: addiu $sp, $sp, -0x10
    a0 = 0;                                                     // 0x006b584c: move $a0, $zero
    *(uint64_t*)(sp) = ra;                                      // 0x006b5850: sd $ra, 0($sp)
    func_006b4aa8();  // 6b4aa8                                 // 0x006b5854: jal 0x6b4aa8
    a1 = a1 + 0x14;                                             // 0x006b5858: addiu $a1, $a1, 0x14
    a0 = v0;                                                    // 0x006b585c: move $a0, $v0
    if (a0 == 0) goto label_0x6b586c;                           // 0x006b5860: beqz $a0, 0x6b586c
    v1 = 0xf1;                                                  // 0x006b5864: addiu $v1, $zero, 0xf1
    *(uint32_t*)((a0) + 0x2c) = v1;                             // 0x006b5868: sw $v1, 0x2c($a0)
label_0x6b586c:
    ra = *(int64_t*)(sp);                                       // 0x006b586c: ld $ra, 0($sp)
    return;                                                     // 0x006b5870: jr $ra
    sp = sp + 0x10;                                             // 0x006b5874: addiu $sp, $sp, 0x10
}