/** @category game/entity @status complete @author caprado */
void func_00631b00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00631b00: addiu $sp, $sp, -0x20
    at = 0x49 << 16;                                            // 0x00631b04: lui $at, 0x49
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00631b08: sd $ra, 0x10($sp)
    v1 = 1;                                                     // 0x00631b0c: addiu $v1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x00631b10: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x00631b14: move $s0, $a0
    a0 = g_004912c8;  // Global at 0x004912c8                   // 0x00631b18: lb $a0, 0x12c8($at)
    if (a0 == v1) goto label_0x631ba0;                          // 0x00631b1c: beq $a0, $v1, 0x631ba0
    /* nop */                                                   // 0x00631b20: nop 
    v1 = *(uint16_t*)((s0) + 0x546);                            // 0x00631b24: lhu $v1, 0x546($s0)
    v1 = v1 & 4;                                                // 0x00631b28: andi $v1, $v1, 4
    if (v1 != 0) goto label_0x631ba0;                           // 0x00631b2c: bnez $v1, 0x631ba0
    /* nop */                                                   // 0x00631b30: nop 
    func_001afb10();  // 1afb10                                 // 0x00631b34: jal 0x1afb10
    /* nop */                                                   // 0x00631b38: nop 
    if (v0 != 0) goto label_0x631b74;                           // 0x00631b3c: bnez $v0, 0x631b74
    /* nop */                                                   // 0x00631b40: nop 
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00631b44: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x631b74;                           // 0x00631b48: bnez $v0, 0x631b74
    at = 0x49 << 16;                                            // 0x00631b4c: lui $at, 0x49
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x00631b50: lbu $v1, 3($s0)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x00631b54: lbu $v0, 0x12bd($at)
    if (v1 == v0) goto label_0x631b74;                          // 0x00631b58: beq $v1, $v0, 0x631b74
    a0 = s0;                                                    // 0x00631b5c: move $a0, $s0
    a1 = 1;                                                     // 0x00631b60: addiu $a1, $zero, 1
    func_005ac100();  // 5ac100                                 // 0x00631b64: jal 0x5ac100
    a2 = 0;                                                     // 0x00631b68: move $a2, $zero
    goto label_0x631ba4;                                        // 0x00631b6c: b 0x631ba4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00631b70: ld $ra, 0x10($sp)
label_0x631b74:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00631b74: lbu $v0, 2($s0)
    a1 = 1;                                                     // 0x00631b78: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x631b98;                          // 0x00631b7c: bne $v0, $a1, 0x631b98
    a0 = s0;                                                    // 0x00631b80: move $a0, $s0
    a0 = s0;                                                    // 0x00631b84: move $a0, $s0
    func_005ac100();  // 5ac100                                 // 0x00631b88: jal 0x5ac100
    a2 = 0;                                                     // 0x00631b8c: move $a2, $zero
    goto label_0x631ba0;                                        // 0x00631b90: b 0x631ba0
    /* nop */                                                   // 0x00631b94: nop 
label_0x631b98:
    func_005ac100();  // 5ac100                                 // 0x00631b98: jal 0x5ac100
    a2 = 3;                                                     // 0x00631b9c: addiu $a2, $zero, 3
label_0x631ba0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00631ba0: ld $ra, 0x10($sp)
label_0x631ba4:
    s0 = *(vec128_t*)(sp);                                      // 0x00631ba4: lq $s0, 0($sp)
    return;                                                     // 0x00631ba8: jr $ra
    sp = sp + 0x20;                                             // 0x00631bac: addiu $sp, $sp, 0x20
}