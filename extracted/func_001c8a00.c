void func_001c8a00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x001c8a00: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x001c8a04: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001c8a08: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x001c8a0c: move $s1, $a0
    func_001c7770();  // 1c7770                                 // 0x001c8a10: jal 0x1c7770
    *(vec128_t*)(sp) = s0;                                      // 0x001c8a14: sq $s0, 0($sp)
    a1 = 0x20;                                                  // 0x001c8a18: addiu $a1, $zero, 0x20
    a0 = 0x46;                                                  // 0x001c8a1c: addiu $a0, $zero, 0x46
    func_001c75b0();  // 1c75b0                                 // 0x001c8a20: jal 0x1c75b0
    a2 = a1;                                                    // 0x001c8a24: move $a2, $a1
    s0 = (int64_t)v0 << 0x30;                                   // 0x001c8a28: dsll32 $s0, $v0, 0x10
    s0 = (int64_t)s0 >> 0x30;                                   // 0x001c8a2c: dsra32 $s0, $s0, 0x10
    at = (s0 < 0) ? 1 : 0;                                      // 0x001c8a30: slt $at, $s0, $zero
    if (at != 0) goto label_0x1c8a48;                           // 0x001c8a34: bnez $at, 0x1c8a48
    at = 0x31 << 16;                                            // 0x001c8a38: lui $at, 0x31
    v0 = g_00316680;  // Global at 0x00316680                   // 0x001c8a3c: lw $v0, 0x6680($at)
    *(uint32_t*)(s1) = v0;                                      // 0x001c8a40: sw $v0, 0($s1)
    /* nop */                                                   // 0x001c8a44: nop 
label_0x1c8a48:
    func_001c7780();  // 1c7780                                 // 0x001c8a48: jal 0x1c7780
    /* nop */                                                   // 0x001c8a4c: nop 
    v0 = s0;                                                    // 0x001c8a50: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x001c8a54: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001c8a58: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001c8a5c: lq $s0, 0($sp)
    return;                                                     // 0x001c8a60: jr $ra
    sp = sp + 0x30;                                             // 0x001c8a64: addiu $sp, $sp, 0x30
}