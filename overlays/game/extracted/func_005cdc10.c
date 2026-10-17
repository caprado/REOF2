void func_005cdc10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005cdc10: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005cdc14: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005cdc18: sq $s0, 0($sp)
    func_006bbd10();  // 6bbd10                                 // 0x005cdc1c: jal 0x6bbd10
    s0 = a0;                                                    // 0x005cdc20: move $s0, $a0
    v1 = -1;                                                    // 0x005cdc24: addiu $v1, $zero, -1
    if (v0 == v1) goto label_0x5cdc6c;                          // 0x005cdc28: beq $v0, $v1, 0x5cdc6c
    /* nop */                                                   // 0x005cdc2c: nop 
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x005cdc30: lbu $v1, 1($s0)
    if (v1 != 0) goto label_0x5cdc54;                           // 0x005cdc34: bnez $v1, 0x5cdc54
    /* nop */                                                   // 0x005cdc38: nop 
    v1 = *(int32_t*)((s0) + 4);                                 // 0x005cdc3c: lw $v1, 4($s0)
    v0 = (unsigned)v0 >> 0x10;                                  // 0x005cdc40: srl $v0, $v0, 0x10
    v0 = v0 & 0xffff;                                           // 0x005cdc44: andi $v0, $v0, 0xffff
    v0 = v0 ^ v1;                                               // 0x005cdc48: xor $v0, $v0, $v1
    goto label_0x5cdc70;                                        // 0x005cdc4c: b 0x5cdc70
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x005cdc50: sltiu $v0, $v0, 1
label_0x5cdc54:
    v1 = *(int32_t*)((s0) + 4);                                 // 0x005cdc54: lw $v1, 4($s0)
    v0 = (unsigned)v0 >> 0x10;                                  // 0x005cdc58: srl $v0, $v0, 0x10
    v0 = v0 & 0xffff;                                           // 0x005cdc5c: andi $v0, $v0, 0xffff
    v0 = v0 ^ v1;                                               // 0x005cdc60: xor $v0, $v0, $v1
    goto label_0x5cdc70;                                        // 0x005cdc64: b 0x5cdc70
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005cdc68: sltu $v0, $zero, $v0
label_0x5cdc6c:
    v0 = 0;                                                     // 0x005cdc6c: move $v0, $zero
label_0x5cdc70:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005cdc70: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005cdc74: lq $s0, 0($sp)
    return;                                                     // 0x005cdc78: jr $ra
    sp = sp + 0x20;                                             // 0x005cdc7c: addiu $sp, $sp, 0x20
}