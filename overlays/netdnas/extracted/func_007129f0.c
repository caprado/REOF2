void func_007129f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x007129f0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x007129f4: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x007129f8: move $s0, $a0
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x007129fc: sd $s1, 0x18($sp)
    s1 = a1;                                                    // 0x00712a00: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00712a04: sd $ra, 0x20($sp)
    a1 = sp;                                                    // 0x00712a08: move $a1, $sp
    a2 = *(int32_t*)(s1);                                       // 0x00712a0c: lw $a2, 0($s1)
    func_0070b8b0();  // 70b8b0                                 // 0x00712a10: jal 0x70b8b0
    a3 = *(int32_t*)((s1) + 4);                                 // 0x00712a14: lw $a3, 4($s1)
    if (v0 != 0) goto label_0x712a2c;                           // 0x00712a18: bnez $v0, 0x712a2c
    a0 = s0;                                                    // 0x00712a1c: move $a0, $s0
    a2 = *(int32_t*)((s1) + 4);                                 // 0x00712a20: lw $a2, 4($s1)
    func_0070b650();  // 70b650                                 // 0x00712a24: jal 0x70b650
    a1 = *(int32_t*)(sp);                                       // 0x00712a28: lw $a1, 0($sp)
label_0x712a2c:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00712a2c: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00712a30: ld $s1, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00712a34: ld $ra, 0x20($sp)
    return;                                                     // 0x00712a38: jr $ra
    sp = sp + 0x30;                                             // 0x00712a3c: addiu $sp, $sp, 0x30
}