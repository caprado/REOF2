void func_006bb0e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006bb0e0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006bb0e4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006bb0e8: sd $ra, 0x10($sp)
    s0 = a0;                                                    // 0x006bb0ec: move $s0, $a0
    a0 = *(int32_t*)((s0) + 0x170);                             // 0x006bb0f0: lw $a0, 0x170($s0)
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0x16c); goto label_0x6bb114; }  // 0x006bb0f4: beqzl $a0, 0x6bb114
    /* (delay slot executed only when the branch above is taken) */  // 0x006bb0f8: lw $a0, 0x16c($s0)
    func_006ec2c0();  // 6ec2c0                                 // 0x006bb0fc: jal 0x6ec2c0
    /* nop */                                                   // 0x006bb100: nop 
    func_006ebe68();  // 6ebe68                                 // 0x006bb104: jal 0x6ebe68
    a0 = *(int32_t*)((s0) + 0x170);                             // 0x006bb108: lw $a0, 0x170($s0)
    *(uint32_t*)((s0) + 0x170) = 0;                             // 0x006bb10c: sw $zero, 0x170($s0)
    a0 = *(int32_t*)((s0) + 0x16c);                             // 0x006bb110: lw $a0, 0x16c($s0)
label_0x6bb114:
    if (a0 == 0) goto label_0x6bb12c;                           // 0x006bb114: beqz $a0, 0x6bb12c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006bb118: ld $ra, 0x10($sp)
    func_006ecc40();  // 6ecc40                                 // 0x006bb11c: jal 0x6ecc40
    /* nop */                                                   // 0x006bb120: nop 
    *(uint32_t*)((s0) + 0x16c) = 0;                             // 0x006bb124: sw $zero, 0x16c($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006bb128: ld $ra, 0x10($sp)
label_0x6bb12c:
    v0 = 0;                                                     // 0x006bb12c: move $v0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x006bb130: ld $s0, 0($sp)
    return;                                                     // 0x006bb134: jr $ra
    sp = sp + 0x20;                                             // 0x006bb138: addiu $sp, $sp, 0x20
}