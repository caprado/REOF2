void func_006bccd8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006bccd8: addiu $sp, $sp, -0x50
    a2 = 1;                                                     // 0x006bccdc: addiu $a2, $zero, 1
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006bcce0: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006bcce4: sd $s0, 0x10($sp)
    s2 = a0;                                                    // 0x006bcce8: move $s2, $a0
    s0 = a1;                                                    // 0x006bccec: move $s0, $a1
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006bccf0: sd $s1, 0x20($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006bccf4: sd $ra, 0x40($sp)
    a0 = 0;                                                     // 0x006bccf8: move $a0, $zero
    func_006bf1f8();  // 6bf1f8                                 // 0x006bccfc: jal 0x6bf1f8
    a1 = 1;                                                     // 0x006bcd00: addiu $a1, $zero, 1
    if (s0 == 0) goto label_0x6bcd44;                           // 0x006bcd04: beqz $s0, 0x6bcd44
    s1 = v0;                                                    // 0x006bcd08: move $s1, $v0
    v0 = *(int32_t*)(s0);                                       // 0x006bcd0c: lw $v0, 0($s0)
    a0 = sp;                                                    // 0x006bcd10: move $a0, $sp
    a1 = 0;                                                     // 0x006bcd14: move $a1, $zero
    a2 = 1;                                                     // 0x006bcd18: addiu $a2, $zero, 1
    *(uint32_t*)(sp) = v0;                                      // 0x006bcd1c: sw $v0, 0($sp)
    a3 = 1;                                                     // 0x006bcd20: addiu $a3, $zero, 1
    func_006bf050();  // 6bf050                                 // 0x006bcd24: jal 0x6bf050
    t0 = 0;                                                     // 0x006bcd28: move $t0, $zero
    v1 = *(int32_t*)(sp);                                       // 0x006bcd2c: lw $v1, 0($sp)
    v0 = s1;                                                    // 0x006bcd30: move $v0, $s1
    *(uint8_t*)(v1) = s2;                                       // 0x006bcd34: sb $s2, 0($v1)
    v1 = v1 + 1;                                                // 0x006bcd38: addiu $v1, $v1, 1
    *(uint32_t*)(s0) = v1;                                      // 0x006bcd3c: sw $v1, 0($s0)
    *(uint32_t*)(sp) = v1;                                      // 0x006bcd40: sw $v1, 0($sp)
label_0x6bcd44:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006bcd44: ld $ra, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006bcd48: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006bcd4c: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006bcd50: ld $s0, 0x10($sp)
    return;                                                     // 0x006bcd54: jr $ra
    sp = sp + 0x50;                                             // 0x006bcd58: addiu $sp, $sp, 0x50
}