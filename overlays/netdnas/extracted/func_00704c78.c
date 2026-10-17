void func_00704c78() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00704c78: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00704c7c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00704c80: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00704c84: sd $s2, 0x10($sp)
    s2 = a2;                                                    // 0x00704c88: move $s2, $a2
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00704c8c: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00704c90: sd $ra, 0x18($sp)
    s1 = *(int32_t*)((s2) + 4);                                 // 0x00704c94: lw $s1, 4($s2)
    *(uint32_t*)((s0) + 0xc) = s1;                              // 0x00704c98: sw $s1, 0xc($s0)
    func_00714330();  // 714330                                 // 0x00704c9c: jal 0x714330
    a0 = s1;                                                    // 0x00704ca0: move $a0, $s1
    a0 = s1;                                                    // 0x00704ca4: move $a0, $s1
    v1 = v0;                                                    // 0x00704ca8: move $v1, $v0
    v0 = 0x10;                                                  // 0x00704cac: addiu $v0, $zero, 0x10
    if (v1 == 0) goto label_0x704d10;                           // 0x00704cb0: beqz $v1, 0x704d10
    *(uint32_t*)(s0) = v1;                                      // 0x00704cb4: sw $v1, 0($s0)
    func_00714330();  // 714330                                 // 0x00704cb8: jal 0x714330
    /* nop */                                                   // 0x00704cbc: nop 
    a0 = s1;                                                    // 0x00704cc0: move $a0, $s1
    v1 = v0;                                                    // 0x00704cc4: move $v1, $v0
    v0 = 0x10;                                                  // 0x00704cc8: addiu $v0, $zero, 0x10
    if (v1 == 0) goto label_0x704d10;                           // 0x00704ccc: beqz $v1, 0x704d10
    *(uint32_t*)((s0) + 4) = v1;                                // 0x00704cd0: sw $v1, 4($s0)
    func_00714330();  // 714330                                 // 0x00704cd4: jal 0x714330
    /* nop */                                                   // 0x00704cd8: nop 
    a2 = s1;                                                    // 0x00704cdc: move $a2, $s1
    v1 = v0;                                                    // 0x00704ce0: move $v1, $v0
    v0 = 0x10;                                                  // 0x00704ce4: addiu $v0, $zero, 0x10
    if (v1 == 0) goto label_0x704d10;                           // 0x00704ce8: beqz $v1, 0x704d10
    *(uint32_t*)((s0) + 8) = v1;                                // 0x00704cec: sw $v1, 8($s0)
    a0 = *(int32_t*)(s0);                                       // 0x00704cf0: lw $a0, 0($s0)
    func_007142b0();  // 7142b0                                 // 0x00704cf4: jal 0x7142b0
    a1 = *(int32_t*)(s2);                                       // 0x00704cf8: lw $a1, 0($s2)
    a0 = *(int32_t*)((s0) + 4);                                 // 0x00704cfc: lw $a0, 4($s0)
    a1 = *(int32_t*)(s2);                                       // 0x00704d00: lw $a1, 0($s2)
    func_007142b0();  // 7142b0                                 // 0x00704d04: jal 0x7142b0
    a2 = s1;                                                    // 0x00704d08: move $a2, $s1
    v0 = 0;                                                     // 0x00704d0c: move $v0, $zero
label_0x704d10:
    s0 = *(int64_t*)(sp);                                       // 0x00704d10: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00704d14: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00704d18: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00704d1c: ld $ra, 0x18($sp)
    return;                                                     // 0x00704d20: jr $ra
    sp = sp + 0x20;                                             // 0x00704d24: addiu $sp, $sp, 0x20
}