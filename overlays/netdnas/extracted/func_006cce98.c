void func_006cce98() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006cce98: addiu $sp, $sp, -0x20
    v0 = 3;                                                     // 0x006cce9c: addiu $v0, $zero, 3
    *(uint64_t*)(sp) = s0;                                      // 0x006ccea0: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006ccea4: sd $ra, 0x10($sp)
    v1 = *(int32_t*)((a0) + 0x14);                              // 0x006ccea8: lw $v1, 0x14($a0)
    if (v1 != v0) goto label_0x6ccec8;                          // 0x006cceac: bne $v1, $v0, 0x6ccec8
    s0 = 0;                                                     // 0x006cceb0: move $s0, $zero
    func_006d5160();  // 6d5160                                 // 0x006cceb4: jal 0x6d5160
    a0 = *(int32_t*)((a0) + 0x1c);                              // 0x006cceb8: lw $a0, 0x1c($a0)
    v1 = 0x2711;                                                // 0x006ccebc: addiu $v1, $zero, 0x2711
    goto label_0x6cced4;                                        // 0x006ccec0: b 0x6cced4
    if (v0 == 0) s0 = v1;                                       // 0x006ccec4: movz $s0, $v1, $v0
label_0x6ccec8:
    v0 = *(int32_t*)((a0) + 0x1c);                              // 0x006ccec8: lw $v0, 0x1c($a0)
    func_006d1b80();  // 6d1b80                                 // 0x006ccecc: jal 0x6d1b80
    a0 = *(int32_t*)((v0) + 4);                                 // 0x006cced0: lw $a0, 4($v0)
label_0x6cced4:
    v0 = s0;                                                    // 0x006cced4: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006cced8: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ccedc: ld $s0, 0($sp)
    return;                                                     // 0x006ccee0: jr $ra
    sp = sp + 0x20;                                             // 0x006ccee4: addiu $sp, $sp, 0x20
}