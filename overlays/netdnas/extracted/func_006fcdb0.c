void func_006fcdb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006fcdb0: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x006fcdb4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006fcdb8: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006fcdbc: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006fcdc0: sd $ra, 0x30($sp)
    func_006e0918();  // 6e0918                                 // 0x006fcdc4: jal 0x6e0918
    s0 = a0;                                                    // 0x006fcdc8: move $s0, $a0
    func_006e0918();  // 6e0918                                 // 0x006fcdcc: jal 0x6e0918
    s2 = v0;                                                    // 0x006fcdd0: move $s2, $v0
    s1 = v0;                                                    // 0x006fcdd4: move $s1, $v0
    func_006dfa48();  // 6dfa48                                 // 0x006fcdd8: jal 0x6dfa48
    a0 = s2;                                                    // 0x006fcddc: move $a0, $s2
    v1 = *(int32_t*)((s0) + 4);                                 // 0x006fcde0: lw $v1, 4($s0)
    v0 = 0x17;                                                  // 0x006fcde4: addiu $v0, $zero, 0x17
    if (v1 != v0) { a0 = s1; goto label_0x6fce08; }             // 0x006fcde8: bnel $v1, $v0, 0x6fce08
    /* (delay slot executed only when the branch above is taken) */  // 0x006fcdec: move $a0, $s1
    a1 = *(int32_t*)(s0);                                       // 0x006fcdf0: lw $a1, 0($s0)
    a2 = 1;                                                     // 0x006fcdf4: addiu $a2, $zero, 1
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006fcdf8: lw $a0, 8($s0)
    func_006e0ae0();  // 6e0ae0                                 // 0x006fcdfc: jal 0x6e0ae0
    a3 = s1;                                                    // 0x006fce00: move $a3, $s1
    a0 = s1;                                                    // 0x006fce04: move $a0, $s1
label_0x6fce08:
    func_006e0a88();  // 6e0a88                                 // 0x006fce08: jal 0x6e0a88
    a1 = s2;                                                    // 0x006fce0c: move $a1, $s2
    s0 = v0;                                                    // 0x006fce10: move $s0, $v0
    func_006e0978();  // 6e0978                                 // 0x006fce14: jal 0x6e0978
    a0 = s1;                                                    // 0x006fce18: move $a0, $s1
    func_006e0978();  // 6e0978                                 // 0x006fce1c: jal 0x6e0978
    a0 = s2;                                                    // 0x006fce20: move $a0, $s2
    v0 = s0;                                                    // 0x006fce24: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006fce28: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006fce2c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006fce30: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fce34: ld $s0, 0($sp)
    return;                                                     // 0x006fce38: jr $ra
    sp = sp + 0x40;                                             // 0x006fce3c: addiu $sp, $sp, 0x40
}