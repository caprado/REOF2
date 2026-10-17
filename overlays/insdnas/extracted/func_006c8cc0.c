void func_006c8cc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006c8cc0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x006c8cc4: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006c8cc8: move $s0, $a0
    *(uint64_t*)((sp) + 8) = ra;                                // 0x006c8ccc: sd $ra, 8($sp)
    func_006bed80();  // 6bed80                                 // 0x006c8cd0: jal 0x6bed80
    a0 = s0 + 0xc;                                              // 0x006c8cd4: addiu $a0, $s0, 0xc
    func_006bed80();  // 6bed80                                 // 0x006c8cd8: jal 0x6bed80
    a0 = s0 + 0x18;                                             // 0x006c8cdc: addiu $a0, $s0, 0x18
    a1 = 0;                                                     // 0x006c8ce0: move $a1, $zero
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006c8ce4: lw $v0, 4($s0)
    if (v0 == 0) goto label_0x6c8d10;                           // 0x006c8ce8: beqz $v0, 0x6c8d10
    a0 = v0;                                                    // 0x006c8cec: move $a0, $v0
    func_006c8d20();  // 6c8d20                                 // 0x006c8cf0: jal 0x6c8d20
    a2 = *(int32_t*)(s0);                                       // 0x006c8cf4: lw $a2, 0($s0)
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006c8cf8: lw $a0, 4($s0)
    ra = *(int64_t*)((sp) + 8);                                 // 0x006c8cfc: ld $ra, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c8d00: ld $s0, 0($sp)
    return func_006c8e58();  // Tail call                       // 0x006c8d04: j 0x6c8e58
    sp = sp + 0x10;                                             // 0x006c8d08: addiu $sp, $sp, 0x10
    /* nop */                                                   // 0x006c8d0c: nop 
label_0x6c8d10:
    s0 = *(int64_t*)(sp);                                       // 0x006c8d10: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x006c8d14: ld $ra, 8($sp)
    return;                                                     // 0x006c8d18: jr $ra
    sp = sp + 0x10;                                             // 0x006c8d1c: addiu $sp, $sp, 0x10
}