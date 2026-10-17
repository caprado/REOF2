void func_006b4cc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b4cc0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006b4cc4: sd $s0, 0x10($sp)
    s0 = a2;                                                    // 0x006b4cc8: move $s0, $a2
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006b4ccc: sd $s1, 0x18($sp)
    s1 = a1;                                                    // 0x006b4cd0: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006b4cd4: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x006b4cd8: sd $ra, 0x28($sp)
    v0 = *(int32_t*)(s0);                                       // 0x006b4cdc: lw $v0, 0($s0)
    v0 = ((unsigned)v0 < (unsigned)0x11) ? 1 : 0;               // 0x006b4ce0: sltiu $v0, $v0, 0x11
    if (v0 == 0) goto label_0x6b4d0c;                           // 0x006b4ce4: beqz $v0, 0x6b4d0c
    s2 = a0;                                                    // 0x006b4ce8: move $s2, $a0
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006b4cec: lw $v0, 4($s0)
    v0 = ((unsigned)v0 < (unsigned)0x100) ? 1 : 0;              // 0x006b4cf0: sltiu $v0, $v0, 0x100
    if (v0 == 0) goto label_0x6b4d5c;                           // 0x006b4cf4: beqz $v0, 0x6b4d5c
    v0 = 0x21d;                                                 // 0x006b4cf8: addiu $v0, $zero, 0x21d
    v1 = *(int32_t*)((s0) + 8);                                 // 0x006b4cfc: lw $v1, 8($s0)
    v0 = 0x40;                                                  // 0x006b4d00: addiu $v0, $zero, 0x40
    if (v1 == v0) { a0 = s1; goto label_0x6b4d18; }             // 0x006b4d04: beql $v1, $v0, 0x6b4d18
    /* (delay slot executed only when the branch above is taken) */  // 0x006b4d08: move $a0, $s1
label_0x6b4d0c:
    goto label_0x6b4d5c;                                        // 0x006b4d0c: b 0x6b4d5c
    v0 = 0x21d;                                                 // 0x006b4d10: addiu $v0, $zero, 0x21d
    /* nop */                                                   // 0x006b4d14: nop 
label_0x6b4d18:
    a1 = sp;                                                    // 0x006b4d18: move $a1, $sp
    func_006bcd08();  // 6bcd08                                 // 0x006b4d1c: jal 0x6bcd08
    a2 = 0x10;                                                  // 0x006b4d20: addiu $a2, $zero, 0x10
    a0 = s1;                                                    // 0x006b4d24: move $a0, $s1
    if (v0 != 0) goto label_0x6b4d5c;                           // 0x006b4d28: bnez $v0, 0x6b4d5c
    a1 = s2;                                                    // 0x006b4d2c: move $a1, $s2
    v1 = *(int32_t*)(sp);                                       // 0x006b4d30: lw $v1, 0($sp)
    v0 = *(int32_t*)(s0);                                       // 0x006b4d34: lw $v0, 0($s0)
    *(uint32_t*)(v1) = v0;                                      // 0x006b4d38: sw $v0, 0($v1)
    a2 = *(int32_t*)(sp);                                       // 0x006b4d3c: lw $a2, 0($sp)
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006b4d40: lw $v0, 4($s0)
    *(uint32_t*)((a2) + 4) = v0;                                // 0x006b4d44: sw $v0, 4($a2)
    v1 = *(int32_t*)((s0) + 8);                                 // 0x006b4d48: lw $v1, 8($s0)
    v0 = *(int32_t*)(sp);                                       // 0x006b4d4c: lw $v0, 0($sp)
    *(uint32_t*)((v0) + 8) = v1;                                // 0x006b4d50: sw $v1, 8($v0)
    func_006bc940();  // 6bc940                                 // 0x006b4d54: jal 0x6bc940
    a2 = *(int32_t*)(sp);                                       // 0x006b4d58: lw $a2, 0($sp)
label_0x6b4d5c:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b4d5c: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006b4d60: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006b4d64: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x006b4d68: ld $ra, 0x28($sp)
    return;                                                     // 0x006b4d6c: jr $ra
    sp = sp + 0x30;                                             // 0x006b4d70: addiu $sp, $sp, 0x30
}