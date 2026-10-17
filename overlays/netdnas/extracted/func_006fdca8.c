void func_006fdca8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006fdca8: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x006fdcac: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006fdcb0: move $s0, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006fdcb4: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006fdcb8: sd $s1, 0x10($sp)
    s2 = a3;                                                    // 0x006fdcbc: move $s2, $a3
    s1 = a2;                                                    // 0x006fdcc0: move $s1, $a2
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006fdcc4: sd $ra, 0x30($sp)
    func_006d7890();  // 6d7890                                 // 0x006fdcc8: jal 0x6d7890
    a0 = a1;                                                    // 0x006fdccc: move $a0, $a1
    if (v0 != 0) goto label_0x6fdce0;                           // 0x006fdcd0: bnez $v0, 0x6fdce0
    a0 = s0;                                                    // 0x006fdcd4: move $a0, $s0
    goto label_0x6fdcf0;                                        // 0x006fdcd8: b 0x6fdcf0
    v0 = -1;                                                    // 0x006fdcdc: addiu $v0, $zero, -1
label_0x6fdce0:
    a1 = v0;                                                    // 0x006fdce0: move $a1, $v0
    a2 = s1;                                                    // 0x006fdce4: move $a2, $s1
    func_006fdd08();  // 6fdd08                                 // 0x006fdce8: jal 0x6fdd08
    a3 = s2;                                                    // 0x006fdcec: move $a3, $s2
label_0x6fdcf0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006fdcf0: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006fdcf4: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006fdcf8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fdcfc: ld $s0, 0($sp)
    return;                                                     // 0x006fdd00: jr $ra
    sp = sp + 0x40;                                             // 0x006fdd04: addiu $sp, $sp, 0x40
}