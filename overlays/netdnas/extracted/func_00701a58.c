void func_00701a58() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00701a58: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00701a5c: sd $s1, 0x18($sp)
    s1 = a0;                                                    // 0x00701a60: move $s1, $a0
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00701a64: sd $s0, 0x10($sp)
    s0 = s1 + 0x3c;                                             // 0x00701a68: addiu $s0, $s1, 0x3c
    a0 = s0;                                                    // 0x00701a6c: move $a0, $s0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00701a70: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x00701a74: sd $s3, 0x28($sp)
    s3 = a2;                                                    // 0x00701a78: move $s3, $a2
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00701a7c: sd $ra, 0x30($sp)
    func_00702400();  // 702400                                 // 0x00701a80: jal 0x702400
    s2 = a3;                                                    // 0x00701a84: move $s2, $a3
    a0 = s0;                                                    // 0x00701a88: move $a0, $s0
    if (v0 != 0) goto label_0x701b34;                           // 0x00701a8c: bnez $v0, 0x701b34
    a1 = sp;                                                    // 0x00701a90: move $a1, $sp
    func_007023c0();  // 7023c0                                 // 0x00701a94: jal 0x7023c0
    /* nop */                                                   // 0x00701a98: nop 
    if (v0 != 0) goto label_0x701b38;                           // 0x00701a9c: bnez $v0, 0x701b38
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00701aa0: ld $s0, 0x10($sp)
    s0 = s1 + 0x10;                                             // 0x00701aa4: addiu $s0, $s1, 0x10
    a1 = s3;                                                    // 0x00701aa8: move $a1, $s3
    a0 = s0;                                                    // 0x00701aac: move $a0, $s0
    func_00702a20();  // 702a20                                 // 0x00701ab0: jal 0x702a20
    a2 = s2;                                                    // 0x00701ab4: move $a2, $s2
    a0 = s0;                                                    // 0x00701ab8: move $a0, $s0
    if (v0 != 0) goto label_0x701b34;                           // 0x00701abc: bnez $v0, 0x701b34
    a1 = sp + 4;                                                // 0x00701ac0: addiu $a1, $sp, 4
    func_007029e0();  // 7029e0                                 // 0x00701ac4: jal 0x7029e0
    /* nop */                                                   // 0x00701ac8: nop 
    s0 = v0;                                                    // 0x00701acc: move $s0, $v0
    if (s0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x701b38; }  // 0x00701ad0: bnezl $s0, 0x701b38
    /* (delay slot executed only when the branch above is taken) */  // 0x00701ad4: ld $s0, 0x10($sp)
    a1 = *(int32_t*)((sp) + 4);                                 // 0x00701ad8: lw $a1, 4($sp)
    v1 = *(int32_t*)(sp);                                       // 0x00701adc: lw $v1, 0($sp)
    if (a1 != v1) goto label_0x701b34;                          // 0x00701ae0: bne $a1, $v1, 0x701b34
    v0 = 0x20c;                                                 // 0x00701ae4: addiu $v0, $zero, 0x20c
    a0 = *(int32_t*)((s1) + 0x70);                              // 0x00701ae8: lw $a0, 0x70($s1)
    if (a0 == 0) { a0 = *(int32_t*)((sp) + 4); goto label_0x701b14; }  // 0x00701aec: beqzl $a0, 0x701b14
    /* (delay slot executed only when the branch above is taken) */  // 0x00701af0: lw $a0, 4($sp)
    a2 = *(int32_t*)((s1) + 0x74);                              // 0x00701af4: lw $a2, 0x74($s1)
    a1 = 0;                                                     // 0x00701af8: move $a1, $zero
    func_00714288();  // 714288                                 // 0x00701afc: jal 0x714288
    a2 = a2 << 1;                                               // 0x00701b00: sll $a2, $a2, 1
    func_007143c0();  // 7143c0                                 // 0x00701b04: jal 0x7143c0
    a0 = *(int32_t*)((s1) + 0x70);                              // 0x00701b08: lw $a0, 0x70($s1)
    a1 = *(int32_t*)((sp) + 4);                                 // 0x00701b0c: lw $a1, 4($sp)
    a0 = *(int32_t*)((sp) + 4);                                 // 0x00701b10: lw $a0, 4($sp)
label_0x701b14:
    *(uint32_t*)((s1) + 0x74) = a1;                             // 0x00701b14: sw $a1, 0x74($s1)
    func_00714330();  // 714330                                 // 0x00701b18: jal 0x714330
    a0 = a0 << 1;                                               // 0x00701b1c: sll $a0, $a0, 1
    *(uint32_t*)((s1) + 0x6c) = 0;                              // 0x00701b20: sw $zero, 0x6c($s1)
    v1 = v0;                                                    // 0x00701b24: move $v1, $v0
    v0 = 0x206;                                                 // 0x00701b28: addiu $v0, $zero, 0x206
    *(uint32_t*)((s1) + 0x70) = v1;                             // 0x00701b2c: sw $v1, 0x70($s1)
    if (v1 != 0) v0 = s0;                                       // 0x00701b30: movn $v0, $s0, $v1
label_0x701b34:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00701b34: ld $s0, 0x10($sp)
label_0x701b38:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00701b38: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00701b3c: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x00701b40: ld $s3, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00701b44: ld $ra, 0x30($sp)
    return;                                                     // 0x00701b48: jr $ra
    sp = sp + 0x40;                                             // 0x00701b4c: addiu $sp, $sp, 0x40
}