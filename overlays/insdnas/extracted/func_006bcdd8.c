void func_006bcdd8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006bcdd8: addiu $sp, $sp, -0x20
    a3 = 0;                                                     // 0x006bcddc: move $a3, $zero
    *(uint64_t*)(sp) = s0;                                      // 0x006bcde0: sd $s0, 0($sp)
    s0 = a2;                                                    // 0x006bcde4: move $s0, $a2
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006bcde8: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006bcdec: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006bcdf0: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x006bcdf4: sd $ra, 0x18($sp)
    func_006bce40();  // 6bce40                                 // 0x006bcdf8: jal 0x6bce40
    a1 = *(int32_t*)(s1);                                       // 0x006bcdfc: lw $a1, 0($s1)
    a1 = 0;                                                     // 0x006bce00: move $a1, $zero
    s2 = v0;                                                    // 0x006bce04: move $s2, $v0
    if (s2 == 0) goto label_0x6bce28;                           // 0x006bce08: beqz $s2, 0x6bce28
    a2 = s0;                                                    // 0x006bce0c: move $a2, $s0
    func_006c8d20();  // 6c8d20                                 // 0x006bce10: jal 0x6c8d20
    a0 = *(int32_t*)(s1);                                       // 0x006bce14: lw $a0, 0($s1)
    func_006c8e58();  // 6c8e58                                 // 0x006bce18: jal 0x6c8e58
    a0 = *(int32_t*)(s1);                                       // 0x006bce1c: lw $a0, 0($s1)
    *(uint32_t*)(s1) = 0;                                       // 0x006bce20: sw $zero, 0($s1)
    v0 = s2;                                                    // 0x006bce24: move $v0, $s2
label_0x6bce28:
    s0 = *(int64_t*)(sp);                                       // 0x006bce28: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006bce2c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006bce30: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x006bce34: ld $ra, 0x18($sp)
    return;                                                     // 0x006bce38: jr $ra
    sp = sp + 0x20;                                             // 0x006bce3c: addiu $sp, $sp, 0x20
}