void func_00175d00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00175d00: addiu $sp, $sp, -0x30
    a1 = 6;                                                     // 0x00175d04: addiu $a1, $zero, 6
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00175d08: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00175d0c: sd $s1, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00175d10: sd $ra, 0x20($sp)
    func_001752e8();  // 1752e8                                 // 0x00175d14: jal 0x1752e8
    s0 = a0;                                                    // 0x00175d18: move $s0, $a0
    a0 = s0;                                                    // 0x00175d1c: move $a0, $s0
    if (v0 == 0) goto label_0x175d6c;                           // 0x00175d20: beqz $v0, 0x175d6c
    a1 = 0x33;                                                  // 0x00175d24: addiu $a1, $zero, 0x33
    func_001752e8();  // 1752e8                                 // 0x00175d28: jal 0x1752e8
    /* nop */                                                   // 0x00175d2c: nop 
    a0 = s0;                                                    // 0x00175d30: move $a0, $s0
    s1 = v0;                                                    // 0x00175d34: move $s1, $v0
    a1 = a0 + 0xcc0;                                            // 0x00175d38: addiu $a1, $a0, 0xcc0
    a2 = sp;                                                    // 0x00175d3c: move $a2, $sp
    if (s1 == 0) goto label_0x175d6c;                           // 0x00175d40: beqz $s1, 0x175d6c
    a3 = sp + 4;                                                // 0x00175d44: addiu $a3, $sp, 4
    func_00175c28();  // 175c28                                 // 0x00175d48: jal 0x175c28
    /* nop */                                                   // 0x00175d4c: nop 
    v1 = *(int32_t*)((sp) + 4);                                 // 0x00175d50: lw $v1, 4($sp)
    v0 = *(int32_t*)(sp);                                       // 0x00175d54: lw $v0, 0($sp)
    if (v1 == 0) { /* break (trap) */ goto label_0x175d60; }    // 0x00175d58: beqzl $v1, 0x175d60
    /* (delay slot executed only when the branch above is taken) */  // 0x00175d5c: break 0, 7
label_0x175d60:
    lo = v0 / v1; hi = v0 % v1;                                 // 0x00175d60: div $zero, $v0, $v1
    v0 = lo;                                                    // 0x00175d64: mflo $v0
    v0 = (s1 < v0) ? 1 : 0;                                     // 0x00175d68: slt $v0, $s1, $v0
label_0x175d6c:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00175d6c: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00175d70: ld $s1, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00175d74: ld $ra, 0x20($sp)
    return;                                                     // 0x00175d78: jr $ra
    sp = sp + 0x30;                                             // 0x00175d7c: addiu $sp, $sp, 0x30
}