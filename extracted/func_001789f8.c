void func_001789f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001789f8: addiu $sp, $sp, -0x20
    a1 = 5;                                                     // 0x001789fc: addiu $a1, $zero, 5
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00178a00: sd $s1, 8($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x00178a04: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00178a08: sd $ra, 0x10($sp)
    func_001752e8();  // 1752e8                                 // 0x00178a0c: jal 0x1752e8
    s1 = a0;                                                    // 0x00178a10: move $s1, $a0
    if (v0 == 0) goto label_0x178a3c;                           // 0x00178a14: beqz $v0, 0x178a3c
    a0 = s1;                                                    // 0x00178a18: move $a0, $s1
    func_00178a50();  // 178a50                                 // 0x00178a1c: jal 0x178a50
    /* nop */                                                   // 0x00178a20: nop 
    func_00178ba0();  // 178ba0                                 // 0x00178a24: jal 0x178ba0
    a0 = s1;                                                    // 0x00178a28: move $a0, $s1
    a0 = s1;                                                    // 0x00178a2c: move $a0, $s1
    func_00178b18();  // 178b18                                 // 0x00178a30: jal 0x178b18
    s0 = v0;                                                    // 0x00178a34: move $s0, $v0
    v0 = s0;                                                    // 0x00178a38: move $v0, $s0
label_0x178a3c:
    s0 = *(int64_t*)(sp);                                       // 0x00178a3c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00178a40: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00178a44: ld $ra, 0x10($sp)
    return;                                                     // 0x00178a48: jr $ra
    sp = sp + 0x20;                                             // 0x00178a4c: addiu $sp, $sp, 0x20
}