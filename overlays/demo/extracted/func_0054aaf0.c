void func_0054aaf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0054aaf0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0054aaf4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054aaf8: sq $s0, 0($sp)
    v1 = *(int32_t*)((a0) + 0x38);                              // 0x0054aafc: lw $v1, 0x38($a0)
    v0 = *(int32_t*)((a0) + 0x24);                              // 0x0054ab00: lw $v0, 0x24($a0)
    v0 = v0 - v1;                                               // 0x0054ab04: subu $v0, $v0, $v1
    *(uint32_t*)((a0) + 0x24) = v0;                             // 0x0054ab08: sw $v0, 0x24($a0)
    v1 = *(int32_t*)((a0) + 0x24);                              // 0x0054ab0c: lw $v1, 0x24($a0)
    v0 = *(int32_t*)((a0) + 0x34);                              // 0x0054ab10: lw $v0, 0x34($a0)
    at = (v0 < v1) ? 1 : 0;                                     // 0x0054ab14: slt $at, $v0, $v1
    if (at == 0) goto label_0x54ab30;                           // 0x0054ab18: beqz $at, 0x54ab30
    s0 = a0;                                                    // 0x0054ab1c: move $s0, $a0
    v0 = a1 & 0xffff;                                           // 0x0054ab20: andi $v0, $a1, 0xffff
    v0 = v0 & 0x20;                                             // 0x0054ab24: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x54ab70;                           // 0x0054ab28: beqz $v0, 0x54ab70
    a0 = 3;                                                     // 0x0054ab2c: addiu $a0, $zero, 3
label_0x54ab30:
    v1 = 6;                                                     // 0x0054ab30: addiu $v1, $zero, 6
    v0 = 0xa;                                                   // 0x0054ab34: addiu $v0, $zero, 0xa
    *(uint32_t*)((s0) + 8) = v1;                                // 0x0054ab38: sw $v1, 8($s0)
    at = 0x31 << 16;                                            // 0x0054ab3c: lui $at, 0x31
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x0054ab40: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x0054ab44: lw $v0, 0x34($s0)
    g_00311d34 = v0;  // Global at 0x00311d34                   // 0x0054ab48: sw $v0, 0x1d34($at)
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x0054ab4c: lw $v0, 0x34($s0)
    *(uint32_t*)((s0) + 0x24) = v0;                             // 0x0054ab50: sw $v0, 0x24($s0)
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x0054ab54: lw $a0, 0x10($s0)
    a1 = *(int32_t*)((s0) + 0x2b4);                             // 0x0054ab58: lw $a1, 0x2b4($s0)
    func_00549b70();  // 549b70                                 // 0x0054ab5c: jal 0x549b70
    a2 = 1;                                                     // 0x0054ab60: addiu $a2, $zero, 1
    v0 = 1;                                                     // 0x0054ab64: addiu $v0, $zero, 1
    *(uint32_t*)((s0) + 0x94) = v0;                             // 0x0054ab68: sw $v0, 0x94($s0)
    a0 = 3;                                                     // 0x0054ab6c: addiu $a0, $zero, 3
label_0x54ab70:
    func_001b8000();  // 1b8000                                 // 0x0054ab70: jal 0x1b8000
    /* nop */                                                   // 0x0054ab74: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054ab78: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054ab7c: lq $s0, 0($sp)
    return;                                                     // 0x0054ab80: jr $ra
    sp = sp + 0x20;                                             // 0x0054ab84: addiu $sp, $sp, 0x20
}