void func_006fc170() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006fc170: addiu $sp, $sp, -0x10
    v1 = 1;                                                     // 0x006fc174: addiu $v1, $zero, 1
    *(uint64_t*)(sp) = ra;                                      // 0x006fc178: sd $ra, 0($sp)
    v0 = *(int32_t*)(a0);                                       // 0x006fc17c: lw $v0, 0($a0)
    if (v0 != v1) goto label_0x6fc1a0;                          // 0x006fc180: bne $v0, $v1, 0x6fc1a0
    v0 = 0;                                                     // 0x006fc184: move $v0, $zero
    func_006fbc88();  // 6fbc88                                 // 0x006fc188: jal 0x6fbc88
    a0 = *(int32_t*)((a0) + 4);                                 // 0x006fc18c: lw $a0, 4($a0)
    func_006fbde8();  // 6fbde8                                 // 0x006fc190: jal 0x6fbde8
    a0 = v0;                                                    // 0x006fc194: move $a0, $v0
    goto label_0x6fc1a4;                                        // 0x006fc198: b 0x6fc1a4
    ra = *(int64_t*)(sp);                                       // 0x006fc19c: ld $ra, 0($sp)
label_0x6fc1a0:
    ra = *(int64_t*)(sp);                                       // 0x006fc1a0: ld $ra, 0($sp)
label_0x6fc1a4:
    return;                                                     // 0x006fc1a4: jr $ra
    sp = sp + 0x10;                                             // 0x006fc1a8: addiu $sp, $sp, 0x10
}