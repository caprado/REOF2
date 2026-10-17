void func_0063cf00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0063cf00: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0063cf04: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0063cf08: sq $s0, 0($sp)
    func_001afb10();  // 1afb10                                 // 0x0063cf0c: jal 0x1afb10
    s0 = a0;                                                    // 0x0063cf10: move $s0, $a0
    if (v0 == 0) goto label_0x63cfb8;                           // 0x0063cf14: beqz $v0, 0x63cfb8
    /* nop */                                                   // 0x0063cf18: nop 
    v1 = *(uint8_t*)((s0) + 0xaba);                             // 0x0063cf1c: lbu $v1, 0xaba($s0)
    if (v1 == 0) goto label_0x63cfb8;                           // 0x0063cf20: beqz $v1, 0x63cfb8
    /* nop */                                                   // 0x0063cf24: nop 
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x0063cf28: lbu $v1, 2($s0)
    if (v1 != 0) goto label_0x63cfb8;                           // 0x0063cf2c: bnez $v1, 0x63cfb8
    /* nop */                                                   // 0x0063cf30: nop 
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x0063cf34: lbu $v1, 3($s0)
    if (v1 == 0) goto label_0x63cfb8;                           // 0x0063cf38: beqz $v1, 0x63cfb8
    a0 = s0;                                                    // 0x0063cf3c: move $a0, $s0
    a1 = 1;                                                     // 0x0063cf40: addiu $a1, $zero, 1
    func_007d97d0();  // 7d97d0                                 // 0x0063cf44: jal 0x7d97d0
    *(uint8_t*)((s0) + 0xbe8) = 0;                              // 0x0063cf48: sb $zero, 0xbe8($s0)
    at = 0x31 << 16;                                            // 0x0063cf4c: lui $at, 0x31
    v1 = *(uint16_t*)((s0) + 0x1e2);                            // 0x0063cf50: lhu $v1, 0x1e2($s0)
    v0 = g_003137bc;  // Global at 0x003137bc                   // 0x0063cf54: lhu $v0, 0x37bc($at)
    if (v1 == v0) goto label_0x63cf88;                          // 0x0063cf58: beq $v1, $v0, 0x63cf88
    /* nop */                                                   // 0x0063cf5c: nop 
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0063cf60: sb $zero, 1($s0)
    v0 = 0xffff << 16;                                          // 0x0063cf64: lui $v0, 0xffff
    a0 = *(int32_t*)((s0) + 0xbbc);                             // 0x0063cf68: lw $a0, 0xbbc($s0)
    v1 = 0xffff3fff;  // v0 | 0x3fff                            // 0x0063cf6c: ori $v1, $v0, 0x3fff
    v0 = -1;                                                    // 0x0063cf70: addiu $v0, $zero, -1
    v1 = a0 & v1;                                               // 0x0063cf74: and $v1, $a0, $v1
    *(uint32_t*)((s0) + 0xbbc) = v1;                            // 0x0063cf78: sw $v1, 0xbbc($s0)
    *(uint32_t*)((s0) + 0xcf4) = 0;                             // 0x0063cf7c: sw $zero, 0xcf4($s0)
    *(uint32_t*)((s0) + 0xcf8) = 0;                             // 0x0063cf80: sw $zero, 0xcf8($s0)
    *(uint32_t*)((s0) + 0xcf0) = v0;                            // 0x0063cf84: sw $v0, 0xcf0($s0)
label_0x63cf88:
    a1 = *(int32_t*)((s0) + 0xbb8);                             // 0x0063cf88: lw $a1, 0xbb8($s0)
    v0 = 0xfdff << 16;                                          // 0x0063cf8c: lui $v0, 0xfdff
    v1 = 0xfdffffff;  // v0 | 0xffff                            // 0x0063cf90: ori $v1, $v0, 0xffff
    a0 = s0;                                                    // 0x0063cf94: move $a0, $s0
    v0 = 1;                                                     // 0x0063cf98: addiu $v0, $zero, 1
    v1 = a1 & v1;                                               // 0x0063cf9c: and $v1, $a1, $v1
    *(uint32_t*)((s0) + 0xbb8) = v1;                            // 0x0063cfa0: sw $v1, 0xbb8($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0063cfa4: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0063cfa8: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0063cfac: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0063cfb0: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0063cfb4: sb $zero, 0xb($s0)
label_0x63cfb8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0063cfb8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0063cfbc: lq $s0, 0($sp)
    return;                                                     // 0x0063cfc0: jr $ra
    sp = sp + 0x20;                                             // 0x0063cfc4: addiu $sp, $sp, 0x20
}