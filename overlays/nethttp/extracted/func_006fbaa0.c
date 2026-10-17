void func_006fbaa0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006fbaa0: addiu $sp, $sp, -0x30
    a2 = 0;                                                     // 0x006fbaa4: move $a2, $zero
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006fbaa8: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006fbaac: sd $ra, 0x20($sp)
    s1 = a0;                                                    // 0x006fbab0: move $s1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006fbab4: sd $s0, 0($sp)
    v0 = *(int32_t*)((s1) + 8);                                 // 0x006fbab8: lw $v0, 8($s1)
    t0 = *(int32_t*)(v0);                                       // 0x006fbabc: lw $t0, 0($v0)
    if (t0 <= 0) goto label_0x6fbaf0;                           // 0x006fbac0: blez $t0, 0x6fbaf0
    a0 = a1;                                                    // 0x006fbac4: move $a0, $a1
    a3 = *(int32_t*)((v0) + 4);                                 // 0x006fbac8: lw $a3, 4($v0)
    v0 = a2 << 2;                                               // 0x006fbacc: sll $v0, $a2, 2
label_0x6fbad0:
    v0 = v0 + a3;                                               // 0x006fbad0: addu $v0, $v0, $a3
    s0 = *(int32_t*)(v0);                                       // 0x006fbad4: lw $s0, 0($v0)
    v1 = *(int32_t*)((s0) + 8);                                 // 0x006fbad8: lw $v1, 8($s0)
    if (a0 == v1) goto label_0x6fbb18;                          // 0x006fbadc: beq $a0, $v1, 0x6fbb18
    a2 = a2 + 1;                                                // 0x006fbae0: addiu $a2, $a2, 1
    v0 = (a2 < t0) ? 1 : 0;                                     // 0x006fbae4: slt $v0, $a2, $t0
    if (v0 != 0) goto label_0x6fbad0;                           // 0x006fbae8: bnez $v0, 0x6fbad0
    v0 = a2 << 2;                                               // 0x006fbaec: sll $v0, $a2, 2
label_0x6fbaf0:
    func_006fb6b0();  // 6fb6b0                                 // 0x006fbaf0: jal 0x6fb6b0
    /* nop */                                                   // 0x006fbaf4: nop 
    s0 = v0;                                                    // 0x006fbaf8: move $s0, $v0
    if (s0 == 0) goto label_0x6fbb28;                           // 0x006fbafc: beqz $s0, 0x6fbb28
    a1 = s0;                                                    // 0x006fbb00: move $a1, $s0
    *(uint32_t*)((s0) + 0x10) = s1;                             // 0x006fbb04: sw $s1, 0x10($s0)
    func_006f83b8();  // 6f83b8                                 // 0x006fbb08: jal 0x6f83b8
    a0 = *(int32_t*)((s1) + 8);                                 // 0x006fbb0c: lw $a0, 8($s1)
    if (v0 == 0) goto label_0x6fbb20;                           // 0x006fbb10: beqz $v0, 0x6fbb20
    /* nop */                                                   // 0x006fbb14: nop 
label_0x6fbb18:
    goto label_0x6fbb2c;                                        // 0x006fbb18: b 0x6fbb2c
    v0 = s0;                                                    // 0x006fbb1c: move $v0, $s0
label_0x6fbb20:
    func_006fb730();  // 6fb730                                 // 0x006fbb20: jal 0x6fb730
    a0 = s0;                                                    // 0x006fbb24: move $a0, $s0
label_0x6fbb28:
    v0 = 0;                                                     // 0x006fbb28: move $v0, $zero
label_0x6fbb2c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006fbb2c: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006fbb30: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fbb34: ld $s0, 0($sp)
    return;                                                     // 0x006fbb38: jr $ra
    sp = sp + 0x30;                                             // 0x006fbb3c: addiu $sp, $sp, 0x30
}