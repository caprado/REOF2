void func_006dfcc8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006dfcc8: addiu $sp, $sp, -0x30
    v0 = 0x75 << 16;                                            // 0x006dfccc: lui $v0, 0x75
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006dfcd0: sd $s1, 0x10($sp)
    a0 = 9;                                                     // 0x006dfcd4: addiu $a0, $zero, 9
    s1 = 0x0074d708;  // v0 + -0x28f8                           // 0x006dfcd8: addiu $s1, $v0, -0x28f8
    *(uint64_t*)(sp) = s0;                                      // 0x006dfcdc: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006dfce0: sd $ra, 0x20($sp)
    a1 = 0x18;                                                  // 0x006dfce4: addiu $a1, $zero, 0x18
    a2 = s1;                                                    // 0x006dfce8: move $a2, $s1
    func_006dfe38();  // 6dfe38                                 // 0x006dfcec: jal 0x6dfe38
    a3 = 0xc4;                                                  // 0x006dfcf0: addiu $a3, $zero, 0xc4
    v0 = 0x74 << 16;                                            // 0x006dfcf4: lui $v0, 0x74
    v0 = *(int32_t*)((v0) + 0x3b8c);                            // 0x006dfcf8: lw $v0, 0x3b8c($v0)
    if (v0 == 0) goto label_0x6dfd0c;                           // 0x006dfcfc: beqz $v0, 0x6dfd0c
    s0 = 0x1b;                                                  // 0x006dfd00: addiu $s0, $zero, 0x1b
    v0 = *(int32_t*)(v0);                                       // 0x006dfd04: lw $v0, 0($v0)
    s0 = v0 + 0x1b;                                             // 0x006dfd08: addiu $s0, $v0, 0x1b
label_0x6dfd0c:
    a2 = s1;                                                    // 0x006dfd0c: move $a2, $s1
    a0 = 0xa;                                                   // 0x006dfd10: addiu $a0, $zero, 0xa
    a1 = 0x18;                                                  // 0x006dfd14: addiu $a1, $zero, 0x18
    func_006dfe38();  // 6dfe38                                 // 0x006dfd18: jal 0x6dfe38
    a3 = 0xca;                                                  // 0x006dfd1c: addiu $a3, $zero, 0xca
    v0 = s0;                                                    // 0x006dfd20: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006dfd24: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006dfd28: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006dfd2c: ld $s0, 0($sp)
    return;                                                     // 0x006dfd30: jr $ra
    sp = sp + 0x30;                                             // 0x006dfd34: addiu $sp, $sp, 0x30
}