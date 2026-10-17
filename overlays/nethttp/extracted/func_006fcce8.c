void func_006fcce8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006fcce8: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006fccec: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006fccf0: sd $s2, 0x20($sp)
    s3 = a1;                                                    // 0x006fccf4: move $s3, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x006fccf8: sd $s0, 0($sp)
    s2 = a0;                                                    // 0x006fccfc: move $s2, $a0
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006fcd00: sd $ra, 0x40($sp)
    s0 = a2;                                                    // 0x006fcd04: move $s0, $a2
    if (s2 != 0) goto label_0x6fcd18;                           // 0x006fcd08: bnez $s2, 0x6fcd18
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006fcd0c: sd $s1, 0x10($sp)
    goto label_0x6fcd74;                                        // 0x006fcd10: b 0x6fcd74
    v0 = -1;                                                    // 0x006fcd14: addiu $v0, $zero, -1
label_0x6fcd18:
    s0 = s0 + 1;                                                // 0x006fcd18: addiu $s0, $s0, 1
    v0 = -1;                                                    // 0x006fcd1c: addiu $v0, $zero, -1
    v0 = (v0 < s0) ? 1 : 0;                                     // 0x006fcd20: slt $v0, $v0, $s0
    s1 = *(int32_t*)(s2);                                       // 0x006fcd24: lw $s1, 0($s2)
    if (v0 == 0) s0 = 0;                                        // 0x006fcd28: movz $s0, $zero, $v0
    v1 = (s0 < s1) ? 1 : 0;                                     // 0x006fcd2c: slt $v1, $s0, $s1
    if (v1 == 0) goto label_0x6fcd74;                           // 0x006fcd30: beqz $v1, 0x6fcd74
    v0 = -1;                                                    // 0x006fcd34: addiu $v0, $zero, -1
    v0 = *(int32_t*)((s2) + 4);                                 // 0x006fcd38: lw $v0, 4($s2)
    /* nop */                                                   // 0x006fcd3c: nop 
label_0x6fcd40:
    v1 = s0 << 2;                                               // 0x006fcd40: sll $v1, $s0, 2
    a1 = s3;                                                    // 0x006fcd44: move $a1, $s3
    v1 = v1 + v0;                                               // 0x006fcd48: addu $v1, $v1, $v0
    a2 = *(int32_t*)(v1);                                       // 0x006fcd4c: lw $a2, 0($v1)
    func_006d8a00();  // 6d8a00                                 // 0x006fcd50: jal 0x6d8a00
    a0 = *(int32_t*)(a2);                                       // 0x006fcd54: lw $a0, 0($a2)
    if (v0 == 0) goto label_0x6fcd74;                           // 0x006fcd58: beqz $v0, 0x6fcd74
    v0 = s0;                                                    // 0x006fcd5c: move $v0, $s0
    s0 = s0 + 1;                                                // 0x006fcd60: addiu $s0, $s0, 1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006fcd64: slt $v0, $s0, $s1
    if (v0 != 0) { v0 = *(int32_t*)((s2) + 4); goto label_0x6fcd40; }  // 0x006fcd68: bnezl $v0, 0x6fcd40
    /* (delay slot executed only when the branch above is taken) */  // 0x006fcd6c: lw $v0, 4($s2)
    v0 = -1;                                                    // 0x006fcd70: addiu $v0, $zero, -1
label_0x6fcd74:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006fcd74: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006fcd78: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006fcd7c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006fcd80: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fcd84: ld $s0, 0($sp)
    return;                                                     // 0x006fcd88: jr $ra
    sp = sp + 0x50;                                             // 0x006fcd8c: addiu $sp, $sp, 0x50
}