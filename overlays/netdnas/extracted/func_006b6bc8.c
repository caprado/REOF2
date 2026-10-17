void func_006b6bc8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b6bc8: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x006b6bcc: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x006b6bd0: move $s0, $a1
    *(uint64_t*)((sp) + 8) = ra;                                // 0x006b6bd4: sd $ra, 8($sp)
    func_006b3880();  // 6b3880                                 // 0x006b6bd8: jal 0x6b3880
    a1 = a2;                                                    // 0x006b6bdc: move $a1, $a2
    v1 = v0;                                                    // 0x006b6be0: move $v1, $v0
    if (v1 < 0) goto label_0x6b6bf8;                            // 0x006b6be4: bltz $v1, 0x6b6bf8
    a0 = v1;                                                    // 0x006b6be8: move $a0, $v1
    v1 = s0 ^ a0;                                               // 0x006b6bec: xor $v1, $s0, $a0
    v0 = -0x6a;                                                 // 0x006b6bf0: addiu $v0, $zero, -0x6a
    if (v1 == 0) v0 = a0;                                       // 0x006b6bf4: movz $v0, $a0, $v1
label_0x6b6bf8:
    s0 = *(int64_t*)(sp);                                       // 0x006b6bf8: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x006b6bfc: ld $ra, 8($sp)
    return;                                                     // 0x006b6c00: jr $ra
    sp = sp + 0x10;                                             // 0x006b6c04: addiu $sp, $sp, 0x10
}