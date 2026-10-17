void func_00173840() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00173840: addiu $sp, $sp, -0x20
    a1 = 1;                                                     // 0x00173844: addiu $a1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00173848: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x0017384c: move $s0, $a0
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00173850: sd $ra, 0x18($sp)
    v1 = *(int32_t*)((s0) + 0x48);                              // 0x00173854: lw $v1, 0x48($s0)
    if (v1 == a1) goto label_0x1738a0;                          // 0x00173858: beq $v1, $a1, 0x1738a0
    v0 = 0;                                                     // 0x0017385c: move $v0, $zero
    func_001738d0();  // 1738d0                                 // 0x00173860: jal 0x1738d0
    /* nop */                                                   // 0x00173864: nop 
    if (v0 != 0) goto label_0x1738a0;                           // 0x00173868: bnez $v0, 0x1738a0
    a0 = sp;                                                    // 0x0017386c: move $a0, $sp
    func_00169b88();  // 169b88                                 // 0x00173870: jal 0x169b88
    /* nop */                                                   // 0x00173874: nop 
    func_001738b0();  // 1738b0                                 // 0x00173878: jal 0x1738b0
    a0 = 1;                                                     // 0x0017387c: addiu $a0, $zero, 1
    func_00173930();  // 173930                                 // 0x00173880: jal 0x173930
    a0 = s0;                                                    // 0x00173884: move $a0, $s0
    a0 = 0;                                                     // 0x00173888: move $a0, $zero
    func_001738b0();  // 1738b0                                 // 0x0017388c: jal 0x1738b0
    s0 = v0;                                                    // 0x00173890: move $s0, $v0
    func_00169ba0();  // 169ba0                                 // 0x00173894: jal 0x169ba0
    a0 = sp;                                                    // 0x00173898: move $a0, $sp
    v0 = s0;                                                    // 0x0017389c: move $v0, $s0
label_0x1738a0:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x001738a0: ld $s0, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x001738a4: ld $ra, 0x18($sp)
    return;                                                     // 0x001738a8: jr $ra
    sp = sp + 0x20;                                             // 0x001738ac: addiu $sp, $sp, 0x20
}