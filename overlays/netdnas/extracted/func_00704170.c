void func_00704170() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00704170: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00704174: sd $s1, 0x18($sp)
    s1 = a1;                                                    // 0x00704178: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0070417c: sd $s0, 0x10($sp)
    s0 = a2;                                                    // 0x00704180: move $s0, $a2
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00704184: sd $s2, 0x20($sp)
    s2 = a0;                                                    // 0x00704188: move $s2, $a0
    a1 = sp;                                                    // 0x0070418c: move $a1, $sp
    a2 = 4;                                                     // 0x00704190: addiu $a2, $zero, 4
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x00704194: sd $ra, 0x28($sp)
    func_0070b838();  // 70b838                                 // 0x00704198: jal 0x70b838
    a0 = s1;                                                    // 0x0070419c: move $a0, $s1
    a1 = s0;                                                    // 0x007041a0: move $a1, $s0
    if (v0 != 0) goto label_0x7041c4;                           // 0x007041a4: bnez $v0, 0x7041c4
    a2 = 4;                                                     // 0x007041a8: addiu $a2, $zero, 4
    func_007142b0();  // 7142b0                                 // 0x007041ac: jal 0x7142b0
    a0 = *(int32_t*)(sp);                                       // 0x007041b0: lw $a0, 0($sp)
    a0 = s1;                                                    // 0x007041b4: move $a0, $s1
    a2 = *(int32_t*)(sp);                                       // 0x007041b8: lw $a2, 0($sp)
    func_0070b470();  // 70b470                                 // 0x007041bc: jal 0x70b470
    a1 = s2;                                                    // 0x007041c0: move $a1, $s2
label_0x7041c4:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x007041c4: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x007041c8: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x007041cc: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x007041d0: ld $ra, 0x28($sp)
    return;                                                     // 0x007041d4: jr $ra
    sp = sp + 0x30;                                             // 0x007041d8: addiu $sp, $sp, 0x30
}