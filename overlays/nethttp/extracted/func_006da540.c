void func_006da540() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006da540: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006da544: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006da548: sd $ra, 0x20($sp)
    s0 = a0;                                                    // 0x006da54c: move $s0, $a0
    func_006da590();  // 6da590                                 // 0x006da550: jal 0x6da590
    a0 = *(int32_t*)(s0);                                       // 0x006da554: lw $a0, 0($s0)
    v1 = 6;                                                     // 0x006da558: addiu $v1, $zero, 6
    if (v0 != v1) goto label_0x6da57c;                          // 0x006da55c: bne $v0, $v1, 0x6da57c
    v0 = 0;                                                     // 0x006da560: move $v0, $zero
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006da564: lw $a0, 0xc($s0)
    a1 = 1;                                                     // 0x006da568: addiu $a1, $zero, 1
    a2 = 0;                                                     // 0x006da56c: move $a2, $zero
    func_006e4d28();  // 6e4d28                                 // 0x006da570: jal 0x6e4d28
    a3 = sp;                                                    // 0x006da574: move $a3, $sp
    v0 = *(int32_t*)(sp);                                       // 0x006da578: lw $v0, 0($sp)
label_0x6da57c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006da57c: ld $ra, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006da580: ld $s0, 0x10($sp)
    return;                                                     // 0x006da584: jr $ra
    sp = sp + 0x30;                                             // 0x006da588: addiu $sp, $sp, 0x30
}